#import <Foundation/Foundation.h>

/**
 *  Create a base event and add some aditional params
 *
 */
@interface ORACoreEventBuilder : NSObject

/**
 *  Create a base event and add custom events
 *
 *  @param customParams a dictionary
 *
 *  @return base event added with custom event (if custom event is not nil)
 */
+ (NSMutableDictionary *)createBaseEventWithCustomParams:(NSDictionary *)customParams;
/**
 *  Marks iOS application life cycle event of application terminated
 *
 *  @param appName      name of app
 *  @param customParams a dictionary of custom event to be attached
 *
 *  @return An event
 */
+ (NSDictionary *)eventForApplication:(NSString *)appName
                  terminateWithCustomParams:(NSDictionary *)customParams;
/**
 *  Create an event when there is an error in the application
 *
 *  @param appName      name of application
 *  @param errorMessage error message
 *  @param customParams a dictionary of custom event to be attached on the returning events
 *
 *  @return An event
 */
+ (NSDictionary *)eventForApplication:(NSString *)appName
                  withErrorMessage:(NSString *)errorMessage
                  customParams:(NSDictionary *)customParams;
/**
 *  Create an event when user clicks on notification
 *
 *  @param notificationMessage Notification message
 *  @param customParams        A dictionary of custom event
 *
 *  @return An event
 */
+ (NSDictionary *)eventForNotification:(NSString *)notificationMessage
                         customParams:(NSDictionary *)customParams;
/**
 *  Marks iOS application event of application entered into foreground
 *
 *  @param appName      name of app
 *  @param customParams a dictionary of custom event to be attached
 *
 *  @return An event
 */
+ (NSDictionary *)eventForApplication:(NSString *)appName
                willEnterForegroundWithCustomParams:(NSDictionary *)customParams;
/**
 *  Marks iOS application life cycle event of application start up
 *
 *  @param appName      name of app
 *  @param customParams a dictionary of custom event to be attached
 *
 *  @return An event
 */
+ (NSDictionary *)eventForApplication:(NSString *)appName
                startWithCustomParams:(NSDictionary *)customParams;
/**
 *  Marks iOS application life cycle event entered into background
 *
 *  @param appName      name of app
 *  @param customParams a dictionary of custom event to be attached
 *
 *  @return An event
 */

+ (NSDictionary *)eventForApplication:(NSString *)appName
   didEnterBackgroundWithCustomParams:(NSDictionary *)customParams;
/**
 *  Marks iOS life cycle event of view controller in transition from "Appearing" to "Appeared" state
 *
 *  @param controllerTitle Title of UI
 *  @param customParams    a dictionary of custom event to be attached
 *
 *  @return An event
 */
+ (NSDictionary *)eventForViewDidAppear:(NSString *)controllerTitle
                       withCustomParams:(NSDictionary *) customParams;
/**
 *  Marks iOS life cycle event of view controller in transition from "Appeared" to "Disappearing" state
 *
 *  @param controllerTitle Title of UI
 *  @param customParams    a dictionary of custom event to be attached
 *
 *  @return An event
 */
+ (NSDictionary *)eventForViewDidDisappear:(NSString *)controllerTitle
                          withCustomParams:(NSDictionary *) customParams;
/**
 *   Creates an event for a screen view such as when a screen, article, or image is viewed.
 *
 *  @param screenView       Description of current screen view
 *  @param eventPath        Event path
 *  @param eventDescription Event description
 *  @param eventType        Event type
 *  @param contentGroup     Content group
 *  @param customParams     A custom event to be attached to this event
 *
 *  @return return value description
 */

+ (NSDictionary *)eventForScreenView:(NSString *)screenView
                       withEventPath:(NSString *)eventPath
                    eventDescription:(NSString *)eventDescription
                           eventType:(NSString *)eventType
                        contentGroup:(NSString *)contentGroup
                        customParams:(NSDictionary *)customParams;
/**
 *   Creates an event for a screen view such as when a screen, article, or image is viewed.
 *
 *  @param screenName Screen Name
 *  @param screenId Screen ID
 *  @param customParams A custom event to be attached to this event
 *
 *  @return return value description
 */

+ (NSDictionary *)eventForScreenViewName:(NSString *)screenName
                                screenId:(NSString *)screenId
                        withCustomParams:(NSDictionary *)customParams;
/**
 *  Creates a custom event
 *
 *  @param eventPath        Event path
 *  @param eventDescription Event description
 *  @param eventType        Event type
 *  @param customParams     An custom event to be added to this event
 *
 *  @return An event
 */
+ (NSDictionary *)eventForCustomEventWithEventPath:(NSString *)eventPath
                                  eventDescription:(NSString *)eventDescription
                                         eventType:(NSString *)eventType
                                      customParams:(NSDictionary *)customParams;
/**
 *  Creates a custom event
 *
 *  @param eventName        Event name
 *  @param customParams     An custom event to be added to this event
 *
 *  @return An event
 */
+ (NSDictionary *)eventWithName:(NSString *)eventName
                   customParams:(NSDictionary *)customParams;
@end
