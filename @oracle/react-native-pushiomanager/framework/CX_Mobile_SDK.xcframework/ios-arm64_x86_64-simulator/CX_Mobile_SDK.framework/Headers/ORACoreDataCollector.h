#import <Foundation/Foundation.h>
#include <CX_Mobile_SDK/ORASession.h>
#import <CX_Mobile_SDK/ORACoreConfig.h>
#import <CX_Mobile_SDK/ORACoreEventSupport.h>
#import <CX_Mobile_SDK/ORAEventListener.h>
#import <CX_Mobile_SDK/ORARequest.h>
/**
 *  ORACoreDataCollector is the central class. Its central purpose is to log and send events to the collection servers.
 *  It's primarily accessed through its sharedCollector singleton. It should not be manually initialized.
 */
@interface ORACoreDataCollector : NSObject

@property (strong, nonatomic) ORAConfig *config;
@property (strong, nonatomic) ORASession *session;
@property () BOOL pausedBySDK;

/**
 * @name Singleton
 */

/**
 *  ORACoreDataCollector should not be initialized manually, but should instead be messaged through this singleton instance.
 *
 *  @return The ORACoreDataCollector singleton object.
 */
+ (instancetype)sharedCollector;

/**
 * @name General Methods
 */

/**
 *  This method is used for maintaining a session within an embedded UIWebView. Before loading a new webview, use this method to append the current session information onto the URL you wish to load.
 *
 *  @param url The url you wish to append
 *
 *  @return The final URL to load in your webview, with the current session information appended as a query string.
 */
- (NSURL *)appendSessionParamsToUrl:(NSURL *)url;

/**
 *  Opens the given URL in Safari after appending the current session information.
 *
 *  @param url The url to open.
 */
- (void)openURL:(NSURL *)url;

/**
 * @name Triggering Events
 */

/**
 *  Creates and schedules a custom event.
 *
 *  @param event A dictionary to pass as event
 *
 */
- (void)triggerEvent:(NSDictionary *)event;

/**
 *  Creates a custom event and schedule immediately without locally storing the event data
 *
 *  @param event A dictionary to pass as event
 *
 */
- (void)triggerEventImmediately:(NSDictionary *)event;

/**
 *  Creates and schedules an event for the application terminating. If automatic events are enabled, an event of this type will automatically be logged, if not, it can be manually logged with this method.
 *
 *  @param appName      Specifies the name of your application
 *  @param customParams Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForApplication:(NSString *)appName
                   terminateWithCustomParams:(NSDictionary *)customParams;

/**
 *  Creates and schedules an event for the application errors. If automatic events are enabled, an event of this type will automatically be logged, if not, it can be manually logged with this method.
 *
 *  @param appName      Specifies the name of your application
 *  @param errorMessage Specifies the error message associated with the error.
 *  @param customParams Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForApplication:(NSString *)appName
                            withErrorMessage:(NSString *)errorMessage
                                customParams:(NSDictionary *)customParams;

/**
 *  Creates and schedules an event for a notification firing. This can be used for both local and remote notifications. If automatic events are enabled, an event of this type will automatically be logged, if not, it can be manually logged with this method.
 *
 *  @param notificationMessage  Specifies the message presented in the notification
 *  @param customParams         Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForNotification:(NSString *)notificationMessage
                             withCustomParams:(NSDictionary *)customParams;

/**
 *  Creates and schedules an event for the application entering the foreground. If automatic events are enabled, an event of this type will automatically be logged, if not, it can be manually logged with this method.
 *
 *  @param appName      Specifies the name of your application
 *  @param customParams Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForApplication:(NSString *)appName
         willEnterForegroundWithCustomParams:(NSDictionary *)customParams;

/**
 *  Creates and schedules an event for the application starting. If automatic events are enabled, an event of this type will automatically be logged, if not, it can be manually logged with this method.
 *
 *  @param appName      Specifies the name of your application
 *  @param customParams Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForApplication:(NSString *)appName
                       startWithCustomParams:(NSDictionary *)customParams;

/**
 *  Creates and schedules an event for the application entering the background. If automatic events are enabled, an event of this type will automatically be logged, if not, it can be manually logged with this method.
 *
 *  @param appName      Specifies the name of your application
 *  @param customParams Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForApplication:(NSString *)appName
          didEnterBackgroundWithCustomParams:(NSDictionary *)customParams;

/**
 *  Creates and schedules an event for a view controller appearing. If automatic events are enabled, an event of this type will automatically be logged, if not, it can be manually logged with this method.
 *
 *  @param controllerTitle  Specifies the title of the view controller
 *  @param customParams     Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForViewDidAppear:(NSString *)controllerTitle
                              withCustomParams:(NSDictionary *)customParams;

/**
 *  Creates and schedules an event for a view controller disappearing. If automatic events are enabled, an event of this type will automatically be logged, if not, it can be manually logged with this method.
 *
 *  @param controllerTitle  Specifies the title of the view controller
 *  @param customParams     Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForViewDidDisappear:(NSString *)controllerTitle
                                 withCustomParams:(NSDictionary *)customParams;

/**
 *  Creates and schedules an event for a screen view such as when a screen, article, or image is viewed.
 *
 *  @param meta         Specifies a <ORACoreEventMeta> object that stores common parameter types attached to this event.
 *  @param contentGroup Specifies a group of related application views.
 *
 *  @return A dictionary of the event that is created
 *
 *  @see ORACoreEventMeta
 */
- (NSDictionary *)triggerEventForScreenView:(ORACoreEventMeta *) meta
                               contentGroup:(NSString *) contentGroup __attribute ((deprecated("This method is deprecated, please use the triggerScreenViewWithName method.")));

/**
 *  Creates and schedules an event for a screen view such as when a screen, article, or image is viewed.
 *
 *  @param screenName Screen view name.
 *  @param screenId Screen view ID.
 *  @param customParams Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 *
 */
- (NSDictionary *)triggerScreenViewWithName:(NSString *) screenName
                                   screenId:(NSString *) screenId
                               customParams:(NSDictionary *)customParams;
/**
 *  Creates and schedules a custom event, used to encapsulate any event not covered by the convenience event types.
 *
 *  @param meta Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForCustomEvent:(ORACoreEventMeta *)meta __attribute ((deprecated("This method is deprecated, please use the triggerEventWithName method.")));

/**
 *  Creates and schedules a custom event, used to encapsulate any event not covered by the convenience event types.
 *
 *  @param eventName Custom event name.
 *  @param customParams Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventWithName:(NSString *)eventName
                          customParams:(NSDictionary *)customParams;

/**
 *  Creates custom event, used to encapsulate UIApplicationState is UIApplicationStateActive or UIApplicationStateBackground .
 *  @return A Boolean of UIApplicationState is created
 */
- (BOOL)isAppInForeground;

/**
 * Schedules events based on group for a listener
 *
 * @param listener Need to specify a listener object
 * @param moduleId Need to specify a unique module name
 * @param listenerName Need to specify a unique listener name
 * @param groups Specifies the groups event listener can subscribe to. Screen, Interaction and custom groups are available.
 * @param priority Sets the priority for the listener.
 */
- (void)addEventListener:(ORAEventListener *)listener
            withModuleId:(NSString *)moduleId
                withName:(NSString *)listenerName
          withEventGroup:(NSArray *)groups
             andPriority:(NSInteger)priority;

/**
 * Removes Event Listener based on listener name
 *
 * @param moduleId Need to specify a unique module name
 * @param listenerName Need to pass unique listener name
 */
- (void)removeEventListenerWithModuleId:(NSString *)moduleId
                           listenerName:(NSString *)listenerName;

/// Sets the important custom identifiers for a module in the CX Core
///
/// @param moduleId A pre-defined module identifier
/// @param identifiers Custom identifiers
- (void)setReady:(NSString *)moduleId identifiers:(NSDictionary *)identifiers;

- (void)scheduleSend;
- (void)scheduleSendAll;
- (void)scheduleSendAllWithCompletion:(void (^)(void))completion;
- (void)pauseEventTransmission;
- (void)resumeEventTransmission;
- (id)valueForConfigKey:(NSString *)key;
- (void)addOperation:(NSOperation *)task;
- (void)setTaskQueueSuspended: (BOOL)suspended;
- (BOOL)isTaskQueueSuspended;
- (BOOL)isRunning;
- (NSInteger)eventsCount;
- (void)resetEventStore;
- (NSArray *)eventsData;
- (void) resetUserDefault:(Class<ORAResettable>)userDefaults;
- (BOOL)isSDKEnabled;
- (void)setSDKEnabled: (BOOL)enabled;

@end
