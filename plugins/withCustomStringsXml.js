// filepath: withCustomStringsXml.js
const { withStringsXml } = require('@expo/config-plugins');
const fs = require('fs');
const path = require('path');

function getApiKey(config) {
  const projectRoot = config.modRequest.projectRoot;
  const fileName =
    process.env.APP_VARIANT === 'production'
      ? 'pushio_config_android_prod.json'
      : 'pushio_config_android_debug.json';
  const filePath = path.resolve(projectRoot, `sdk/${fileName}`);
  const fileContent = fs.readFileSync(filePath, 'utf8');
  const jsonContent = JSON.parse(fileContent);
  return jsonContent.pushio.apiKey;
}

const withCustomStringsXml = (config) => {
  return withStringsXml(config, (config) => {
    const apiKey = getApiKey(config);
    if (config.modResults?.resources?.string) {
      config.modResults.resources.string.push({
        $: {
          name: 'uri_identifier',
        },
        _: `pio-${apiKey}`,
      });
    } else {
      config.modResults.resources = {
        string: [
          {
            $: {
              name: 'uri_identifier',
            },
            _: `pio-${apiKey}`,
          },
        ],
      };
    }
    return config;
  });
};

module.exports = withCustomStringsXml;
