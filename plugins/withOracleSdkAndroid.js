const { withDangerousMod } = require('@expo/config-plugins');
const fs = require('fs');
const path = require('path');

function getMainApplicationPath(projectRoot) {
  const javaDir = path.join(
    projectRoot,
    'android',
    'app',
    'src',
    'main',
    'java'
  );
  const files = fs.readdirSync(javaDir);

  function searchDir(dir) {
    const entries = fs.readdirSync(dir, { withFileTypes: true });

    for (const entry of entries) {
      const entryPath = path.join(dir, entry.name);
      if (entry.isDirectory()) {
        const result = searchDir(entryPath);
        if (result) return result;
      } else if (entry.isFile() && entry.name === 'MainApplication.kt') {
        return entryPath;
      }
    }

    return null;
  }

  const result = searchDir(javaDir);
  if (!result) {
    throw new Error('MainApplication.kt not found');
  }
  return result;
}

const withOracleSdk = (config) => {
  return withDangerousMod(config, [
    'android',
    async (config) => {
      const mainApplicationPath = getMainApplicationPath(
        config.modRequest.projectRoot
      );
      const contents = fs.readFileSync(mainApplicationPath, 'utf8');

      let modified = contents;

      // ✅ Add Oracle import if it's not present
      if (
        !modified.includes('import com.oracle.cx.mobilesdk.ORAApplication;')
      ) {
        modified = modified.replace(
          /(com.facebook.soloader.SoLoader)/,
          `$1\n\nimport com.oracle.cx.mobilesdk.ORAApplication;`
        );
      }

      // ✅ Replace class declaration
      const classRegex =
        /class\s+MainApplication\s*:\s*Application\(\)\s*,\s*ReactApplication\s*\{/;

      if (classRegex.test(modified)) {
        modified = modified.replace(
          classRegex,
          'class MainApplication : ORAApplication(), ReactApplication {'
        );
      } else {
        console.warn(
          '⚠️ MainApplication class declaration not found or already modified.'
        );
      }

      fs.writeFileSync(mainApplicationPath, modified);

      return config;
    },
  ]);
};

module.exports = withOracleSdk;
