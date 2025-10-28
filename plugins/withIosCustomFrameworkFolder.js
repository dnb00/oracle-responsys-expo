const { withDangerousMod } = require('@expo/config-plugins');
const fs = require('fs-extra');
const path = require('path');

module.exports = function withFrameworkCopy(config) {
  return withDangerousMod(config, [
    'ios',
    async (config) => {
      const projectRoot = config.modRequest.projectRoot;

      const sourceDir = path.join(
        projectRoot,
        '@oracle/react-native-pushiomanager/framework'
      ); // sua pasta no root do projeto
      const targetDir = path.join(projectRoot, 'ios', 'framework');

      if (fs.existsSync(sourceDir)) {
        await fs.ensureDir(targetDir);
        await fs.copy(sourceDir, targetDir, { overwrite: true });
        console.log(`✅ Copiado: ${sourceDir} -> ${targetDir}`);
      } else {
        console.warn(`⚠️ Pasta ${sourceDir} não encontrada, nada copiado.`);
      }

      return config;
    },
  ]);
};
