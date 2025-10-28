#import <Foundation/Foundation.h>
//#import "ORAConfigSetting.h"
 

@class ORAConfigSetting;
NS_ASSUME_NONNULL_BEGIN
/**
 *  ORABaseDataContainer is the central abstract class. Its central purpose is to save and retrieve any kind of string values with a unique key which is ORAConfigSetting class instance.
    Since its an abstract class, we can't use it without subclassing. So to use the methods mentioned in the class, we need to subclass it and override getModuleId method.
 *  In the implementation of getModuleId method, just return the module id which is provided via documentation. Please note, this class should not be manually initialized.
 */
@interface ORABaseDataContainer : NSObject
 
/**
*  A mandatory method which will return the module id. Please note, there is no way to procced with data store without providing proper module id.
*  Module id will allow only alphanumeric, no special characters are allowed. In case of invalid(empty or nil) module id, app will get terminated.
*
*  @return The Module ID which is provided as part of package.
*/
- (NSString *)getModuleId;
 
/**
 *  Sets value of the key
 *
 *  @param value    value of configration key
 *  @param key      name of key for the configuration. This is either the instance of ORAConfigSetting or its child
 *
 *  @return Returns true if the value is successfully stored. Otherwise, false
 */
- (BOOL)putValue:(NSString *)value forKey:(ORAConfigSetting *)key;
 
/**
 *  Gets the value from a given key
 *
 *  @param key Key string
 *
 *  @return Value of the key which is the instance of NSString class
 */
- (nullable NSString *)getValueForKey:(ORAConfigSetting *)key;
 
/**
 *  Gets the value from a given key
 *
 *  @param key Key string
 *
 *  @return Value of the key which is the instance of ORAConfigSetting class
 */
- (nullable ORAConfigSetting *)getConfig:(NSString *)key;
 
/**
 * This method loads the bulk data into the store
 * While loading, it will check for the version. If the newVersion is greater than exisiting version then only it will store the data
 * The main purpose of versioning is to restore user modified configurations
 * This method is useful to store the default / mandatory config
 */
- (void)loadFromConfigFile;

@end

NS_ASSUME_NONNULL_END
