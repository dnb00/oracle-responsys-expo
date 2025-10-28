const {
  withDangerousMod,
  withXcodeProject,
  withInfoPlist,
  IOSConfig,
} = require('@expo/config-plugins');
const fs = require('fs');
const path = require('path');

function getApiKey(config) {
  const projectRoot = config.modRequest.projectRoot;
  const fileName =
    process.env.APP_VARIANT === 'production'
      ? 'pushio_config_ios_prod.json'
      : 'pushio_config_ios_debug.json';
  const filePath = path.resolve(projectRoot, `sdk/${fileName}`);
  const fileContent = fs.readFileSync(filePath, 'utf8');
  const jsonContent = JSON.parse(fileContent);
  return jsonContent.pushio.apiKey;
}

module.exports = function withPushIOManager(config) {
  config = withDangerousMod(config, [
    'ios',
    (config) => {
      const iosProjectRoot = config.modRequest.platformProjectRoot;

      const appDelegateMPath = path.join(
        iosProjectRoot,
        config.name.split(' ').join(''),
        'AppDelegate.swift'
      );

      //updateAppDelegateH(appDelegateHPath);
      updateAppDelegateM(appDelegateMPath);
      movePushio(config);
      moveOracleJson(config);

      return config;
    },
  ]);

  config = withXcodeProject(config, (config) => {
    const xcodeProject = config.modResults;
    const fileName = path.join(
      config.modRequest.projectName,
      'pushio_config.json'
    );

    const oracleFileName = path.join(
      config.modRequest.projectName,
      'oracle.json'
    );

    if (
      !xcodeProject ||
      !xcodeProject.pbxGroupByName ||
      !xcodeProject.getFirstTarget
    ) {
      console.error('❌ Xcode project não está corretamente configurado.');
      return config;
    }

    if (!xcodeProject.hasFile(fileName)) {
      IOSConfig.XcodeUtils.addResourceFileToGroup({
        filepath: fileName,
        groupName: config.modRequest.projectName,
        project: config.modResults,
        isBuildFile: true,
      });
      console.log(`✅ Added ${fileName} to Xcode project`);
    } else {
      console.log(`ℹ️ File ${fileName} already exists in Xcode project`);
    }

    if (!xcodeProject.hasFile(oracleFileName)) {
      IOSConfig.XcodeUtils.addResourceFileToGroup({
        filepath: oracleFileName,
        groupName: config.modRequest.projectName,
        project: config.modResults,
        isBuildFile: true,
      });
      console.log(`✅ Added ${oracleFileName} to Xcode project`);
    } else {
      console.log(`ℹ️ File ${oracleFileName} already exists in Xcode project`);
    }

    return config;
  });

  // Adiciona LSApplicationQueriesSchemes ao Info.plist
  config = withInfoPlist(config, (config) => {
    const apiKey = getApiKey(config);
    console.log(`ℹ️ apiKey: ${apiKey}`);

    config.modResults.LSApplicationQueriesSchemes =
      config.modResults.LSApplicationQueriesSchemes || [];

    if (
      !config.modResults.LSApplicationQueriesSchemes.includes(`pio-${apiKey}`)
    ) {
      config.modResults.LSApplicationQueriesSchemes.push(`pio-${apiKey}`);
      config.modResults.LSApplicationQueriesSchemes.push(`whatsapp`);
    }

    // Adiciona CFBundleURLTypes
    config.modResults.CFBundleURLTypes =
      config.modResults.CFBundleURLTypes || [];

    config.modResults.CFBundleURLTypes.push({
      CFBundleURLName: 'push',
      CFBundleURLSchemes: [`pio-${apiKey}`],
    });

    config.modResults.NSPhotoLibraryUsageDescription =
      config.modResults.NSPhotoLibraryUsageDescription ||
      'Precisamos acessar sua biblioteca de fotos para anexar imagens.';

    return config;
  });

  return config;
};

function updateAppDelegateH(filePath) {
  let content = fs.readFileSync(filePath, 'utf-8');

  if (
    !content.includes(
      '#import <react_native_pushiomanager/react-native-pushiomanager-umbrella.h>'
    )
  ) {
    content = content.replace(
      /#import <UIKit\/UIKit.h>/,
      `#import <UIKit/UIKit.h>\n#import <CX_Mobile_SDK/PushIOManager.h>\n#import <UserNotifications/UserNotifications.h>`
    );
  }

  if (!content.includes('UNUserNotificationCenterDelegate')) {
    content = content.replace(
      /@interface AppDelegate : EXAppDelegateWrapper/,
      `@interface AppDelegate : EXAppDelegateWrapper <UIApplicationDelegate, UNUserNotificationCenterDelegate, PIODeepLinkDelegate>`
    );
  }

  fs.writeFileSync(filePath, content, 'utf-8');
  console.log('Updated AppDelegate.h for PushIOManager.');
}

function updateAppDelegateM(filePath) {
  const customAppDelegatePath = path.join(
    'plugins/custom',
    'AppDelegate.swift'
  );

  // Replace the AppDelegate.m file
  fs.copyFileSync(customAppDelegatePath, filePath);
}

function movePushio(config) {
  const projectRoot = config.modRequest.projectRoot;
  const fileName =
    process.env.APP_VARIANT === 'production'
      ? 'pushio_config_ios_prod.json'
      : 'pushio_config_ios_debug.json';
  const sourceFilePath = path.join(projectRoot, 'sdk', fileName);

  // Path to the destination folder: ios/<AppName>/pushio_config
  const iosFolderPath = path.join(
    config.modRequest.platformProjectRoot,
    config.modRequest.projectName
  );
  const destinationFilePath = path.join(iosFolderPath, 'pushio_config.json');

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

  // Path to the destination folder: ios/<AppName>/pushio_config
  const iosFolderPath = path.join(
    config.modRequest.platformProjectRoot,
    config.modRequest.projectName
  );
  const destinationFilePath = path.join(iosFolderPath, 'oracle.json');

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
