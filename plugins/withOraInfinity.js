// plugins/expo-orainfinity-plugin.js
const { withMainApplication } = require('@expo/config-plugins');

module.exports = function withORAInfinityDataContainerConfig(config) {
  return withMainApplication(config, (config) => {
    if (
      config.modResults.language === 'java' ||
      config.modResults.language === 'kt'
    ) {
      let src = config.modResults.contents;

      if (
        !src.includes(
          'com.oracle.cx.mobilesdk.persistent.ORAInfinityDataContainer'
        )
      ) {
        src = src.replace(
          /(import .+;\s*)+/,
          (match) =>
            match +
            'import com.oracle.cx.mobilesdk.persistent.ORAInfinityDataContainer;\n'
        );
      }

      if (!src.includes('ORAInfinityDataContainer(')) {
        // Try to inject after super.onCreate()
        const onCreateRegex = /(super\.onCreate\s*\(\s*\)\s*;?\s*)/;
        if (onCreateRegex.test(src)) {
          src = src.replace(
            onCreateRegex,
            (match) =>
              `${match}    val container = ORAInfinityDataContainer(this)\n    val loadFromConfigFile = container.loadFromConfigFile()\n`
          );
        } else {
          // Fallback: inject at the start of onCreate if super.onCreate() is not found
          src = src.replace(
            /(override fun onCreate[^{]*\{)/,
            (match) =>
              `${match}\n    val container = ORAInfinityDataContainer(this)\n    val loadFromConfigFile = container.loadFromConfigFile()\n`
          );
        }
      }

      config.modResults.contents = src;
    }
    return config;
  });
};
