const { withDangerousMod } = require('@expo/config-plugins');
const fs = require('fs');
const path = require('path');

function addPushIOPod(podfilePath) {
  let podfile = fs.readFileSync(podfilePath, 'utf-8');

  // Só adiciona se não existir
  if (!podfile.includes("pod 'PushIOManager'")) {
    podfile = podfile.replace(
      /use_expo_modules!/,
      `use_expo_modules!\n\n  pod 'PushIOManager', :path => './framework/'`
    );

    fs.writeFileSync(podfilePath, podfile, 'utf-8');
    console.log("✅ Linha 'pod PushIOManager' adicionada ao Podfile");
  } else {
    console.log('ℹ️ Pod PushIOManager já está presente no Podfile');
  }
}

const withPushIOPod = (config) => {
  return withDangerousMod(config, [
    'ios',
    async (config) => {
      const podfilePath = path.join(
        config.modRequest.platformProjectRoot,
        'Podfile'
      );
      addPushIOPod(podfilePath);
      return config;
    },
  ]);
};

module.exports = withPushIOPod;
