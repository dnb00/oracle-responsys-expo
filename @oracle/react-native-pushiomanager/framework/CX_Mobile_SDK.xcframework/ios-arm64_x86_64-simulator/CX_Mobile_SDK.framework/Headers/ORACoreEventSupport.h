#import <Foundation/Foundation.h>

/**
 *  ORAEventMeta is a wrapper class to store common parameter types attached to each event. For all but the most basic events, start by creating a new instance of ORAEventMeta, which will subsequently be attached to the event.
 */
@interface ORACoreEventMeta : NSObject

/**
 *   Specifies the hierarchical representation of an application view at the time of the event. For example, this parameter can specify an application path. You can leave this nil to use the default event path.
 */
@property (nonatomic, copy) NSString *eventPath;

/**
 *  Specifies the representation of an application view at the time of the event. For example, this parameter can specify the name of a screen. You can leave this nil to use the default unknown. "wt.ti" = unknown.
 */
@property (nonatomic, copy) NSString *eventDescription;

/**
 *  Specifies the type of event that occurred, such as a view or tap. You can leave this nil to use the default unknown. "wt.ev" = unknown.
 */
@property (nonatomic, copy) NSString *eventType;

/**
 *  An optional custom params. Which specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 */
@property (nonatomic, copy) NSDictionary *customParams;

/**
 *  Creates a meta object that stores information about an event
 *
 *  @param eventPath        Specifies the hierarchical representation of an application view at the time of the event. For example, this parameter can specify an application path. Leave this nil to use the default event path.
 *  @param eventDescription Specifies the representation of an application view at the time of the event. For example, this parameter can specify the name of a screen. Should not be nil.
 *  @param eventType        Specifies the type of event that occurred, such as a view or tap. Should not be nil.
 *  @param customParams     An optional custom params. Which specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return The ORAEventMeta object describing your event
 */
+ (instancetype) eventMetaForPath:(NSString *)eventPath
                      description:(NSString *)eventDescription
                             type:(NSString *)eventType
                     customParams:(NSDictionary *)customParams;

/**
 *  Creates a meta object that stores information about an event
 *
 *  @param eventPath        Specifies the hierarchical representation of an application view at the time of the event. For example, this parameter can specify an application path. Leave this nil to use the default event path.
 *  @param eventDescription Specifies the representation of an application view at the time of the event. For example, this parameter can specify the name of a screen. Should not be nil.
 *  @param eventType        Specifies the type of event that occurred, such as a view or tap. Should not be nil.
 *  @param customParams     Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return The ORAEventMeta object describing your event
 */
- (instancetype)initWithEventPath:(NSString *)eventPath
                      description:(NSString *)eventDescription
                             type:(NSString *)eventType
                     customParams:(NSDictionary *)customParams;
@end

