#ifndef ORA_Core_Constants_h
#define ORA_Core_Constants_h
#import <Foundation/Foundation.h>

// Config Setting Constants
extern NSString * const kORAConfigBatteryMinimumChargePercentage;
extern NSString * const kORAConfigImmediateEventStoringEnabled;
extern NSString * const kORAConfigHTTPConnectionTimeoutMillis;
extern NSString * const kORAConfigAutoSendThresholdPercent;
extern NSString * const kORAConfigHTTPReadTimeoutMillis;
extern NSString * const kORAConfigRCSPollIntervalMillis;
extern NSString * const kORAConfigReportLocationEnabled;
extern NSString * const kORAConfigSessionTimeoutMillis;
extern NSString * const kORAConfigAppDelegateClassName;
extern NSString * const kORAConfigMaxPersistedEvents;
extern NSString * const kORAConfigSendIntervalMillis;
extern NSString * const kORAConfigOnlySendOverWifi;
extern NSString * const kORAConfigMaxSessionMillis;
extern NSString * const kORAConfigEventsPerSend;
extern NSString * const kORAConfigMaskIpEnabled;
extern NSString * const kORAConfigExtraParams;
extern NSString * const kORAConfigRCSEnabled;
extern NSString * const kORAConfigRCSUrlBase;
extern NSString * const kORAConfigAppVersion;
extern NSString * const kORAConfigEnabled;
extern NSString * const kORAConfigAppName;
extern NSString * const kORAConfigProcessqueueTimeoutMillis;
extern NSString * const kORAConfigMaxSendScreenViewEvents;

extern NSString * const kORAConfigEndPointConfig;
extern NSString * const kORAConfigCollectionUrlBase;
extern NSString * const kORAConfigAccountGuid;
extern NSString * const kORAConfigRetryCount;
extern NSInteger  const kORAConfigDefaultRetryCount;
extern NSInteger  const kORAConfigMaxRetryCount;
extern NSInteger  const kORAConfigMinRetryCount;

// Oracle WatchKit Support
extern NSString * const kORAExtensionRequestIdentifier;
extern NSString * const kORAExtensionRequestAutomaticIdentifier;

//Client info keys
extern NSString * const ORA_G_LONG;
extern NSString * const ORA_SDK_V;
extern NSString * const ORA_G_LAT;
extern NSString * const ORA_A_NM;
extern NSString * const ORA_A_DC;
extern NSString * const ORA_G_CO;
extern NSString * const ORA_CO;
extern NSString * const ORA_DM;
extern NSString * const ORA_OS;
extern NSString * const ORA_AV;
extern NSString * const ORA_UL;
extern NSString * const ORA_UC;
extern NSString * const ORA_SR;
extern NSString * const ORA_GC;
extern NSString * const ORA_CT;

//Constants for event
extern NSString * const ORA_VT_F_TLH;
extern NSString * const ORA_CLIP_EV;
extern NSString * const ORA_DCSURI;
extern NSString * const ORA_DCSIPA;
extern NSString * const ORA_CG_N;
extern NSString * const ORA_ETS;
extern NSString * const ORA_I_ORNT;
extern NSString * const ORA_A_AI;
extern NSString * const ORA_ES;
extern NSString * const ORA_VT_F;
extern NSString * const ORA_VT_F_S;
extern NSString * const ORA_VTVS;
extern NSString * const ORA_VT_SID;
extern NSString * const ORA_CO_F;
extern NSString * const ORA_VT_ID;
extern NSString * const ORA_TI;
extern NSString * const ORA_PI;
extern NSString * const ORA_DL;
extern NSString * const ORA_SYS;
extern NSString * const ORA_ERR;
extern NSString * const ORA_EV;
extern NSString * const ORA_USER_AGENT;
extern NSString * const ORA_ELEMENT_NAME;
extern NSString * const ORA_ELEMENT_ID;
extern NSString * const ORA_ELEMENT_TYPE;

//Common Constants
extern NSString * const UNKNOWN;
extern NSString * const IS_FINISHED;
extern NSString * const IS_EXECUTING;
extern NSString * const USER_AGENT;
extern NSString * const SCREEN_VIEW_COUNT;

extern NSString * const kORAConfigSendScreenViewWithActivityViewEnabled;

// Enable/disable automatic events
extern NSString * const kORAConfigForegroundAutoEnabled;
extern NSString * const kORAConfigAppStartAutoEnabled;
extern NSString * const kORAConfigErrorAutoEnabled;
extern NSString * const kORAConfigPushAutoEnabled;
extern NSString * const kORAConfigViewControllerAutoEnabled;

// Common Configs
extern NSString * const kORAConfigHTTPThreadCount;
extern NSString * const kORAConfigHTTPBackgroundTaskEnabled;
extern NSString * const kORAConfigFlushEventsInAppBackgroundEnabled;
extern NSString * const kORAModules;

//WebViewDelegate Constants
extern NSString * const kORAPrefix;
extern const int kEventCustomData;
extern const int kAppNameIndexInJson;
extern const int kActivityNameIndexInJson;
extern const int kEventPathIndexInJson;
extern const int kEventDescIndexInJson;
extern const int kEventTypeIndexInJson;
extern const int kEventCustomDataIndexInJson;
extern const int kEventContentGroupIndexInJson;

//Eventpath
extern NSString * const EVENT_PATH_APP_ENTER_BACKGROUND;
extern NSString * const EVENT_PATH_APP_ENTER_FOREGROUND;
extern NSString * const EVENT_PATH_APP_TERMINATE;
extern NSString * const EVENT_PATH_APP_START;
extern NSString * const EVENT_PATH_APP_ERROR;
extern NSString * const EVENT_PATH_ACT_START;
extern NSString * const EVENT_PATH_ACT_STOP;
extern NSString * const EVENT_PATH_SCREEN_VIEW;
extern NSString * const EVENT_PATH_NOTIFICATION;
extern NSString * const EVENT_PATH_CUSTOM;

extern NSString * const EVENT_PATH_ADIMPRESSION;
extern NSString * const EVENT_PATH_PRODUCT;
extern NSString * const EVENT_PATH_CONTENT_VIEW;
extern NSString * const EVENT_PATH_CONVERSION;
extern NSString * const EVENT_PATH_ADCLICK;
extern NSString * const EVENT_PATH_SEARCH;
extern NSString * const EVENT_PATH_BUTTON;
extern NSString * const EVENT_PATH_MEDIA;
extern NSString * const EVENT_PATH_DRAG_AND_DROP;
extern NSString * const EVENT_PATH_CART_TRANSACTION;
extern NSString * const EVENT_PATH_CLIP_LOAD;
extern NSString * const EVENT_PATH_CLIP_LOAD_META;
extern NSString * const EVENT_PATH_CLIP_PLAY;
extern NSString * const EVENT_PATH_CLIP_RESUME;
extern NSString * const EVENT_PATH_CLIP_PAUSE;
extern NSString * const EVENT_PATH_CLIP_SEEK;
extern NSString * const EVENT_PATH_CLIP_VOLUME_CHANGE;
extern NSString * const EVENT_PATH_CLIP_COMPLETION;
extern NSString * const EVENT_PATH_CLIP_QUARTILE;
extern NSString * const EVENT_PATH_CLIP_BEACON;
extern NSString * const EVENT_PATH_CLIP_ERROR;
extern NSString * const ORA_ENABLE_SDK;


extern NSString * const ORA_DL_40;
extern NSString * const ORA_DL_41;
extern NSString * const ORA_DL_61;
extern NSString * const ORA_DL_64;
extern NSString * const ORA_DL_60;
extern NSString * const ORA_DL_0;
extern NSString * const ORA_DL_1;
#endif
