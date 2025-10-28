const {
  withDangerousMod,
  withSettingsGradle,
} = require('@expo/config-plugins');
const fs = require('fs');
const path = require('path');
const AAR_FILE_NAME = 'oracle-cx-mobile-base-7.0.4.aar';

module.exports = function withPushIOManager(config) {
  config = withDangerousMod(config, [
    'android',
    async (config) => {
      const androidProjectRoot = config.modRequest.platformProjectRoot;
      const manifestPath = path.join(
        androidProjectRoot,
        'app',
        'src',
        'main',
        'AndroidManifest.xml'
      );

      createPushIOFolder(config);

      createBuildGradle(config);

      updateManifest(manifestPath);

      movePushio(config);

      moveOracleJson(config);

      return config;
    },
  ]);

  return withSettingsGradle(config, (config) => {
    const includePushIOManager = `
    include ':PushIOManager'
    project(':PushIOManager').projectDir = new File(rootProject.projectDir, './PushIOManager')
        `.trim();

    // Ensure modResults.contents is initialized
    if (!config.modResults || !config.modResults.contents) {
      config.modResults = { contents: '' };
    }

    // Avoid duplicating the entry
    if (!config.modResults.contents.includes("include ':PushIOManager'")) {
      config.modResults.contents += `\n${includePushIOManager}\n`;
      console.log('✅ Added PushIOManager module to settings.gradle.');
    } else {
      console.log('ℹ️ PushIOManager module already exists in settings.gradle.');
    }

    // Return the updated config
    return config;
  });
};

function updateManifest(filePath) {
  const customAppDelegatePath = path.join(
    'plugins/custom',
    'AndroidManifest.xml'
  );

  // Replace the AppDelegate.m file
  fs.copyFileSync(customAppDelegatePath, filePath);
}

function createPushIOFolder(config) {
  const androidPath = config.modRequest.platformProjectRoot;
  const pushIOFolder = path.join(androidPath, 'PushIOManager');

  const projectRoot = config.modRequest.projectRoot;

  if (!fs.existsSync(pushIOFolder)) {
    fs.mkdirSync(pushIOFolder, { recursive: true });
  }

  const libsFolder = path.join(androidPath, 'PushIOManager');

  const aarFileDestination = path.join(libsFolder, AAR_FILE_NAME);

  // Ensure the libs folder exists
  if (!fs.existsSync(libsFolder)) {
    fs.mkdirSync(libsFolder, { recursive: true });
  }

  const sourceAarPath = path.resolve(projectRoot, 'sdk', AAR_FILE_NAME);
  if (fs.existsSync(sourceAarPath)) {
    fs.copyFileSync(sourceAarPath, aarFileDestination);
    console.log(`✅ ${AAR_FILE_NAME} has been added to app/PushIoManager/`);
  } else {
    console.error(`❌ Source file ${AAR_FILE_NAME} not found.`);
  }

  // Modify build.gradle to include the libs directory
  const buildGradlePath = path.join(androidPath, 'app', 'build.gradle');
  if (fs.existsSync(buildGradlePath)) {
    let buildGradleContent = fs.readFileSync(buildGradlePath, 'utf8');
    if (
      !buildGradleContent.includes(
        "implementation 'com.google.firebase:firebase-messaging:18.0.0' "
      )
    ) {
      // Add implementation for the .aar file
      buildGradleContent = buildGradleContent.replace(
        /dependencies\s*{\s*/i,
        `dependencies {\n    implementation 'androidx.core:core:1.6.0'\n  implementation "androidx.work:work-runtime:2.9.0"\n
          implementation project(':PushIOManager')\n implementation 'com.google.firebase:firebase-messaging:18.0.0'\n  implementation 'com.facebook.fresco:fresco:3.4.0'\n implementation 'com.facebook.fresco:animated-gif:3.4.0'\n implementation 'com.facebook.fresco:animated-webp:3.4.0'\n implementation 'com.facebook.fresco:webpsupport:3.4.0'\n implementation 'com.google.android.gms:play-services-tagmanager:18.3.0'\n`
      );
      fs.writeFileSync(buildGradlePath, buildGradleContent);
      console.log(`✅ Updated build.gradle to include firebase-messaging.`);
    }
  } else {
    console.error('❌ build.gradle file not found.');
  }
}

function createBuildGradle(config) {
  const androidPath = config.modRequest.platformProjectRoot;
  const pushIOManagerPath = path.join(androidPath, 'PushIOManager');
  const buildGradlePath = path.join(pushIOManagerPath, 'build.gradle');

  // Ensure PushIOManager folder exists
  if (!fs.existsSync(pushIOManagerPath)) {
    fs.mkdirSync(pushIOManagerPath, { recursive: true });
    console.log('✅ Created android/PushIOManager folder.');
  }

  // Content for the build.gradle file
  const buildGradleContent = `
configurations.maybeCreate("default")
artifacts.add("default", file('oracle-cx-mobile-base-7.0.4.aar'))
      `.trim();

  // Write or overwrite the build.gradle file
  fs.writeFileSync(buildGradlePath, buildGradleContent);
  console.log('✅ Created android/PushIOManager/build.gradle.');
}

function movePushio(config) {
  const projectRoot = config.modRequest.projectRoot;
  const fileName =
    process.env.APP_VARIANT === 'production'
      ? 'pushio_config_android_prod.json'
      : 'pushio_config_android_debug.json';
  const sourceFilePath = path.join(projectRoot, 'sdk', fileName);

  const androidAssetsFolderPath = path.join(
    config.modRequest.platformProjectRoot,
    'app',
    'src',
    'main',
    'assets'
  );
  const destinationFilePath = path.join(
    androidAssetsFolderPath,
    'pushio_config.json'
  );

  // Check if the source file exists
  if (fs.existsSync(sourceFilePath)) {
    // Move and rename the file
    fs.cpSync(sourceFilePath, destinationFilePath, { recursive: true });
    console.log(
      `Moved and renamed ${sourceFilePath} to ${destinationFilePath}`
    );
  } else {
    console.warn(`File "${sourceFilePath}" not found at ${sourceFilePath}`);
    process.exit(1);
  }
}

function moveOracleJson(config) {
  const projectRoot = config.modRequest.projectRoot;
  const fileName =
    process.env.APP_VARIANT === 'production'
      ? 'oracle-prod.json'
      : 'oracle-debug.json';
  const sourceFilePath = path.join(projectRoot, 'sdk', fileName);

  const androidAssetsFolderPath = path.join(
    config.modRequest.platformProjectRoot,
    'app',
    'src',
    'main',
    'assets'
  );
  const destinationFilePath = path.join(androidAssetsFolderPath, 'oracle.json');

  // Check if the source file exists
  if (fs.existsSync(sourceFilePath)) {
    // Move and rename the file
    fs.cpSync(sourceFilePath, destinationFilePath, { recursive: true });
    console.log(
      `Moved and renamed ${sourceFilePath} to ${destinationFilePath}`
    );
  } else {
    console.warn(`File "${sourceFilePath}" not found at ${sourceFilePath}`);
    process.exit(1);
  }
}
