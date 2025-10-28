#import <Foundation/Foundation.h>

#import <CX_Mobile_SDK/ORAProtectedProtocols.h>
#import <CX_Mobile_SDK/ORACoreConfigSetting.h>
//#import <CX_Mobile_SDK/ORABaseDataContainer.h>

@class ORABaseDataContainer;
/**
 *  Types of configurations
 */
typedef NS_ENUM(NSUInteger, ORAConfigSDK) {
    /**
     *  Analytics configuration
     */
    ORAConfigSDKAnalytics
};

@interface ORAConfig : NSObject

@property (nonatomic) Class<ORAConfigSettingsDataSource>dataSource;
@property (strong, nonatomic) NSDictionary *settings;

/**
 * Main purpose of this method is to evaluate whether the configuration value is valid or not. It does not store the value in NSUserDefaults.
 *
 *  @param value    value of configration key
 *  @param key      name of key for the configuration
 *
 *  @return YES if setting the value is successful, NO otherwise
*/
- (BOOL)setConfigValue:(NSString *)value
                forKey:(NSString *)key;

- (id)valueForConfigKey:(NSString *)key;

- (BOOL)versionUpdated;

- (instancetype)init;

- (instancetype)initWithVersionChanged:(BOOL)versionChanged;

- (instancetype)initWithVersionChanged:(BOOL)versionChanged
                  dataSource:(Class<ORAConfigSettingsDataSource>)dataSource;

- (NSDictionary *)addSettingsWithVersionChanged:(BOOL)versionChanged
                                     dataSource:(Class<ORAConfigSettingsDataSource>)dataSource
                                      container:(ORABaseDataContainer *)container;

@end

