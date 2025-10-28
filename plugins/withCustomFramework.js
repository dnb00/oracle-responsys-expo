const { withDangerousMod } = require('@expo/config-plugins');
const fs = require('fs');
const path = require('path');
const xcode = require('xcode');

const FRAMEWORK_NAME = 'PIOMediaAttachmentExtension.xcframework';

function addFrameworkToProject(project, projectRoot) {
  const target = project.getFirstTarget().uuid;

  const frameworkPath = '../targets/notification-service/' + FRAMEWORK_NAME;

  const embedPhase = project.addBuildPhase(
    [],
    'PBXCopyFilesBuildPhase',
    'Embed Frameworks',
    target,
    'frameworks'
  );
  project.addFramework(frameworkPath, {
    target,
    embed: true,
    link: true,
    customFramework: true,
    settings: {
      ATTRIBUTES: ['CodeSignOnCopy'],
    },
    sign: false,
  });

  project.addFramework(frameworkPath, {
    target,
  });

  return project;
}

const withAddFramework = (config) => {
  return withDangerousMod(config, [
    'ios',
    (config) => {
      const projectPath = path.join(
        config.modRequest.platformProjectRoot,
        `${config.modRequest.projectName}.xcodeproj`,
        'project.pbxproj'
      );
      const project = xcode.project(projectPath);

      project.parseSync();
      addFrameworkToProject(project, config.modRequest.platformProjectRoot);

      fs.writeFileSync(projectPath, project.writeSync());
      return config;
    },
  ]);
};

module.exports = withAddFramework;
