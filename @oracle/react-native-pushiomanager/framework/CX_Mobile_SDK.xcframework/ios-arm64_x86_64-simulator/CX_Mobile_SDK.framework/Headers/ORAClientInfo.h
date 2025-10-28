#import <Foundation/Foundation.h>
#import<CoreTelephony/CTTelephonyNetworkInfo.h>
#import<CoreTelephony/CTCarrier.h>  

@interface ORAClientInfo : NSObject

@property (strong) CTTelephonyNetworkInfo *carrierInfo;

+ (const NSString *)connectionType;
+ (NSString *)applicationName;
- (void)initDeviceInfo;

@end
