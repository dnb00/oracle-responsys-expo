#import <Foundation/Foundation.h>
#import <CX_Mobile_SDK/ORACoreConfigSetting.h>
#import <CX_Mobile_SDK/ORAProtectedProtocols.h>


@interface ORAConfigSettings : NSObject

+ (NSArray *)settingsClassesForDataSource:(Class<ORAConfigSettingsDataSource>)source;

@end
