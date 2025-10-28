#import <Foundation/Foundation.h>

/**
 * ORALogLevel enum description
 */
typedef NS_ENUM(NSInteger, ORALogLevel) {
    /**
     * Log level for Verbose messages
     */
    Verbose = 1,
    /**
     * Log level for Debug messages
     */
    Debug = 2,
    /**
     * Log level for Info messages
     */
    Info = 3,
    /**
     * Log level for Warning messages
     */
    Warn = 4,
    /**
     * Log level for Error messages
     */
    Error = 5,
    /**
     * No logging will be enabled
     */
    None = NSIntegerMax
};

/**
 * ORALogger class purpose is to print differrent level of logging under console. The different log levels are accessed via the enum ORALogLevel
 */
@interface ORALogger : NSObject

/**
 * Set the log level
 * The levels are None, Verbose, Debug, Info, Warn and Error
 * When you set one level, it will enable the messages for that particular level as well as the levels lower in the list
 * For example if you set log level as
 * Verbose, it will print all verbose, debug, info, warning and error messages
 * Debug, it will print all debug, info, warning and error messages
 * Info, it will print info, warning and error messages
 * Warn, it will print warning and error messages
 * Error, it will print only error messages
 * None will disable all the log messages
 *
 * @param logLevel The level logging needed, which is ORALogLevel type
 */
+ (void)setLogLevel:(ORALogLevel)logLevel;

/**
 * Prints verbose messages
 *
 * @param tag Used to identify the source of a log message
 * @param msg The message you would like log. This value may be nil
 */
+ (void)v:(NSString *)tag message:(NSString *)msg;

/**
 * Prints debug messages
 *
 * @param tag Used to identify the source of a log message
 * @param msg The message you would like log. This value may be nil
 */
+ (void)d:(NSString *)tag message:(NSString *)msg;

/**
 * Prints info messages
 *
 * @param tag Used to identify the source of a log message
 * @param msg The message you would like log. This value may be nil
 */
+ (void)i:(NSString *)tag message:(NSString *)msg;

/**
 * Prints warning messages
 *
 * @param tag Used to identify the source of a log message
 * @param msg The message you would like log. This value may be nil
*/
+ (void)w:(NSString *)tag message:(NSString *)msg;

/**
 * Prints error messages
 *
 * @param tag Used to identify the source of a log message
 * @param msg The message you would like log. This value may be nil
 */
+ (void)e:(NSString *)tag message:(NSString *)msg;

@end
