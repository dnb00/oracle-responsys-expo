#import <Foundation/Foundation.h>

/**
 *  Base configuration class for entire SDK. All settings classes are inherited from this class.
 *
 */

@interface ORAConfigSetting : NSObject

/**
 *   The unique key associated to the config setting.
 */

- (NSString *)keyName;

/**
 * Returns the Value of configuration
 */

- (NSString *)keyDescription;

/**
 * Returns the Default Value of configuration
 */

- (NSString *)getDefaultValue;

/**
 *  Validates and returns boolean value based on the value provided
 */

- (BOOL)isValid:(NSString *)value;

@end
