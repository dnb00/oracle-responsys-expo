export default {
  name: "help",
  slug: "help",
  version: "1.0.0",
  orientation: "portrait",
  icon: "./assets/images/icon.png",
  scheme: "help",
  userInterfaceStyle: "automatic",
  newArchEnabled: true,
  ios: {
    supportsTablet: true,
    appleTeamId: "",
    bundleIdentifier: "com.companyname.help",
  },
  android: {
    package: "com.companyname.help",
    adaptiveIcon: {
      backgroundColor: "#E6F4FE",
      foregroundImage: "./assets/images/android-icon-foreground.png",
      backgroundImage: "./assets/images/android-icon-background.png",
      monochromeImage: "./assets/images/android-icon-monochrome.png",
    },
    edgeToEdgeEnabled: true,
    predictiveBackGestureEnabled: false,
  },
  web: {
    output: "static",
    favicon: "./assets/images/favicon.png",
  },
  plugins: [
    "expo-router",
    [
      "expo-splash-screen",
      {
        image: "./assets/images/splash-icon.png",
        imageWidth: 200,
        resizeMode: "contain",
        backgroundColor: "#ffffff",
        dark: {
          backgroundColor: "#000000",
        },
      },
    ],
    "./plugins/expo-pushio-plugin-ios",
    "./plugins/expo-pushio-plugin-android",
    "./plugins/withCustomStringsXml",
    ["@bacons/apple-targets"],
    "./plugins/withCustomFramework",
    "./plugins/withOracleSdkAndroid",
    "./plugins/withOraInfinity",
    "./plugins/withIosCustomFrameworkFolder",
    "./plugins/withPushIoPod",
  ],
  experiments: {
    typedRoutes: true,
    reactCompiler: true,
  },
};
