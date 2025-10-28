#ifndef ORA_Constants_h
#define ORA_Constants_h

#import <CX_Mobile_SDK/ORACoreConstants.h>


// Enable/disable video events
extern NSString * const kORAConfigVideoVolumeChangeAutoEnabled;
extern NSString * const kORAConfigVideoCompletionAutoEnabled;
extern NSString * const kORAConfigVideoPercentageIncrements;
extern NSString * const kORAConfigVideoQuartileAutoEnabled;
extern NSString * const kORAConfigVideoLoadMetaAutoEnabled;
extern NSString * const kORAConfigVideoLoadMetaAutoEnabled;
extern NSString * const kORAConfigVideoResumeAutoEnabled;
extern NSString * const kORAConfigVideoBeaconAutoEnabled;
extern NSString * const kORAConfigVideoErrorAutoEnabled;
extern NSString * const kORAConfigVideoPauseAutoEnabled;
extern NSString * const kORAConfigVideoSeekAutoEnabled;
extern NSString * const kORAConfigVideoPlayAutoEnabled;
extern NSString * const kORAConfigVideoLoadAutoEnabled;
extern NSString * const kORAConfigVideoSeekAutoEnabled;

extern NSString * const kORAConfigVideoBeaconRate;
extern NSString * const kORAConfigVideoBin;

//WebViewDelegate Constants
//extern NSString * const kORAPrefix;
//extern const int kEventPathIndexInJson;
//extern const int kEventDescIndexInJson;
//extern const int kEventTypeIndexInJson;
//extern const int kEventCustomDataIndexInJson;
//extern const int kAppNameIndexInJson;
//extern const int kEventCustomData;
//extern const int kActivityNameIndexInJson;
extern const int kEventAdNameIndexInJson;
extern const int kEventAdNamesIndexInJson;
extern const int kEventConversionNameIndexInJson;
//extern const int kEventContentGroupIndexInJson;
extern const int kEventMediaNameIndexInJson;
extern const int kEventMediaTypeIndexInJson;
extern const int kEventMediaEventTypeIndexInJson;
extern const int kEventProductTypeIndexInJson;
extern const int kEventProductSubtotalIndexInJson;
extern const int kEventProductUnitsIndexInJson;
extern const int kEventProductIdIndexInJson;
extern const int kEventProductSkuIndexInJson;
extern const int kEventSearchPhraseIndexInJson;
extern const int kEventSearchResultIndexInJson;
extern const int kVideoMetaIndexInJson;

//Video event params
extern NSString * const ORA_CLIP_ID;
extern NSString * const ORA_CLIP_N;
extern NSString * const ORA_CLIP_EV;
extern NSString * const ORA_CLIP_SECS;
extern NSString * const ORA_CLIP_MINS;
extern NSString * const ORA_CLIP_PERC;
extern NSString * const ORA_CLIP_DURATION;
extern NSString * const ORA_CLIP_DURATION_MIN;
extern NSString * const ORA_CLIP_CT;
extern NSString * const ORA_CLIP_PROVIDER;
extern NSString * const ORA_CLIP_VOL;
extern NSString * const ORA_CLIP_PLAYER_RES;
extern NSString * const ORA_CLIP_RES;
extern NSString * const ORA_CLIP_DURATION_N;
extern NSString * const ORA_CLIP_MODE;
extern NSString * const ORA_CLIP_SRC;
extern NSString * const ORA_CLIP_T;

extern NSString * const ORA_PN_SKU;
extern NSString * const ORA_TX_ID;
extern NSString * const ORA_TX_IT;
extern NSString * const ORA_PN_ID;
extern NSString * const ORA_A_AN;
extern NSString * const ORA_A_AC;
extern NSString * const ORA_OSS;
extern NSString * const ORA_OSS_R;
extern NSString * const ORA_TX_E;
extern NSString * const ORA_TX_S;
extern NSString * const ORA_TX_U;
extern NSString * const ORA_TX_I;
extern NSString * const ORA_CONV;
extern NSString * const ORA_SI_CS;



extern NSString * const ORAInfinityModuleID;
extern NSString * const ORA_PRODUCT_NAME;
extern NSString * const ORA_PRODUCT_CATEGORY;
extern NSString * const ORA_PRODUCT_BRAND;
extern NSString * const ORA_PRODUCT_EVENT;
extern NSString * const ORA_PRODUCT;
extern NSString * const ORA_SEARCH_STRING;
extern NSString * const ORA_USER_PARAM_STRING;

extern NSString * const EVENT_PATH_USER_PARAMS;
#endif
