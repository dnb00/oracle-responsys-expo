
#import <Foundation/Foundation.h>
#import <CX_Mobile_SDK/ORACoreConstants.h>


NS_ASSUME_NONNULL_BEGIN

/**
 *  ORAEventGroup is the central class to identify the event group
 *
 */
@interface ORAEventGroup : NSObject

extern NSString * const ORA_EG_TYPE_ALL;
extern NSString * const ORA_EG_INTERACTION;
extern NSString * const ORA_EG_SCREEN;
extern NSString * const ORA_EG_CUSTOM;

/**
 *  Get value of the key
 *  @param dcsuri path of the event
 *
 *  @return Value of group name for dcsuri
 */
+ (NSString *)getGroupName:(NSString *)dcsuri;

/**
 *  Returns main groups. Interaction, screen and custom
 *  @return Returns the list of main groups
 */
+ (NSArray *)getMainGroups;

/**
 *  Checks whether a group is valid or not
 *
 *  @param group Group name
 *
 *  @return Returns whether a group is valid or not
 */
+ (BOOL)isValidGroup:(NSString *)group;

@end

NS_ASSUME_NONNULL_END
