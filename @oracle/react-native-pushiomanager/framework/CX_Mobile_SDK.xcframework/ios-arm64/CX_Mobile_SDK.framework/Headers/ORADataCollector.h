#import <Foundation/Foundation.h>
#import <CoreData/CoreData.h>

@class ORAEventMeta;
@class ORAEventMedia;
@class ORAProductMeta;
@class ORAProduct;
@class ORAVideoMeta;
@class ORAVideoTracker;
@class ORACoreConfigSetting;

/**
 *  ORADataCollector is the central class. Its central purpose is to log and send events to the collection servers.
 *  It's primarily accessed through its sharedCollector singleton. It should not be manually initialized.
 */
@interface ORADataCollector : NSObject

/**
 * @name Singleton
 */

/**
 *  ORADataCollector should not be initialized manually, but should instead be messaged through this singleton instance.
 *
 *  @return The ORADataCollector singleton.
 */
+ (instancetype)sharedCollector;

/**
 * @name Triggering Events
 */

/**
 *  Creates a custom event and schedule immediately without locally storing the event data
 *
 *  @param event A dictionary to pass as event
 *
 */
- (void)triggerEventImmediately:(NSDictionary *)event;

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
 *  Creates and schedules an event for an advertisement being tapped.
 *
 *  @param adName Specifies the name of the advertisement.
 *  @param meta   Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 *  @see ORAEventMeta
 */
- (NSDictionary *)triggerEventForAdClickName:(NSString *)adName
                                   eventMeta:(ORAEventMeta *)meta __attribute ((deprecated("This method is deprecated, please use the triggerAdClick method.")));

/**
 *  Creates and schedules an event for an advertisement being tapped.
 *
 *  @param adName Specifies the name of the advertisement.
 *  @param customParams Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerAdClick:(NSString *)adName
                     customParam:(NSDictionary *)customParams;

/**
 *  Creates and schedules an event for an ad impression
 *
 *  @param adNames Specifies an array of string ad names that were shown.
 *  @param meta    Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 *
 *  @see ORAEventMeta
 */
- (NSDictionary *)triggerEventForAdImpressionNames: (NSArray *) adNames
                                         eventMeta:(ORAEventMeta *) meta __attribute ((deprecated("This method is deprecated, please use the triggerAdImpression method.")));

/**
 *  Creates and schedules an event for an ad impression
 *
 *  @param adNames Specifies an array of string ad names that were shown.
 *  @param customParams Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 *
 */
- (NSDictionary *)triggerAdImpression:(NSArray *)adNames
                          customParam:(NSDictionary *)customParams;

/**
 *  Creates and schedules an event for a search event
 *
 *  @deprecated This method is deprecated from version 2.0.0
 *
 *  @param searchPhrase Specifies the string the user searched for.
 *  @param searchResult Specifies the string of the search result.
 *  @param meta         Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 *
 *  @see ORAEventMeta
 */
- (NSDictionary *)triggerEventForSearchPhrase:(NSString *) searchPhrase
                                 searchResult:(NSString *) searchResult
                                    eventMeta:(ORAEventMeta *) meta __attribute ((deprecated("This method is deprecated, please use the triggerSearch method")));

/**
 *  Creates and schedules an event for a search event
 *
 *  @param searchPhrase Specifies the string the user searched for.
 *  @param searchResult Specifies the number of the search results.
 *  @param customParams Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerSearch:(NSString *)searchPhrase
                   searchResult:(int)searchResult
                   customParams:(NSDictionary *)customParams;

/**
 *  Creates and schedules an event for a content view such as when an article or image is viewed.
 *
 *  @param meta         Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *  @param contentGroup Specifies a group of related application views.
 *
 *  @return A dictionary of the event that is created
 *
 *  @see ORAEventMeta
 */
- (NSDictionary *)triggerEventForContentView:(ORAEventMeta *)meta
                                contentGroup:(NSString *)contentGroup __attribute ((deprecated("This method is deprecated, please use the triggerContentViewWithName method.")));

/**
 *  Creates and schedules an event for a content view such as when an article or image is viewed.
 *
 *  @param contentName Content view name.
 *  @param contentId Content view ID.
 *  @param customParams     Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 *
 */
- (NSDictionary *)triggerContentViewWithName:(NSString *) contentName
                                   contentId:(NSString *) contentId
                                customParams:(NSDictionary *)customParams;

/**
 *  Creates and schedules an event for a screen view such as when a screen, article, or image is viewed.
 *
 *  @param meta         Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *  @param contentGroup Specifies a group of related application views.
 *
 *  @return A dictionary of the event that is created
 *
 *  @see ORAEventMeta
 */
- (NSDictionary *)triggerEventForScreenView:(ORAEventMeta *) meta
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
 *  Creates and schedules an event for a list of products when they are either viewed, added or removed
 *
 *  @param productMeta Specifies a <ORAProductMeta> object that stores parameter types associated with product event.
 *  @param contentGroup Specifies a group of related application views.
 *  @param meta         Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 *
 *  @see ORAEventMeta
 *  @see ORAEventMedia
 *  @see ORAProductMeta
 */
- (NSDictionary *)triggerEventForProduct:(ORAProductMeta *) productMeta
                            contentGroup:(NSString *) contentGroup
                               eventMeta:(ORAEventMeta *) meta;

/**
 *  Create an event when a specific product is visiable, added to the cart or removed from the cart
 *
 *  @param product       ORAProduct object
 *  @param customParams     A custom event to be attached to this event
 *
 *  @return An event
 */
- (NSDictionary *)triggerProductEvent:(ORAProduct *) product
                         customParams:(NSDictionary *)customParams;
/**
 *  Creates and schedules an event for a cart transaction
 *
 *  @param productMeta   Specifies a <ORAProductMeta> object that stores parameter types associated with cart transaction event.
 *  @param contentGroup  Specifies a group of related application views.
 *  @param meta          Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *  @param invoiceNumber Specifies an integer string to identify invoice attached to this event.
 *
 *  @return A dictionary of the event that is created
 *
 *  @see ORAProductMeta
 *  @see ORAEventMeta
 */
- (NSDictionary *)triggerEventForCartTransaction:(ORAProductMeta *) productMeta
                                    contentGroup:(NSString *) contentGroup
                                       eventMeta:(ORAEventMeta *) meta
                                   invoiceNumber:(NSString *) invoiceNumber __attribute((deprecated("This method is deprecated, please use the triggerCartEvent method.")));

/**
 *  Creates and schedules an event for a cart transaction
 *
 *  @param oraProducts   Specifies a <Array of ORAProduct> object that stores parameter types associated with cart transaction event.
 *  @param invoiceNumber Specifies an integer string to identify invoice attached to this event.
 *  @param customParams   Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerCartEvent:(NSArray<ORAProduct *> *) oraProducts
                     invoiceNumber:(NSString *) invoiceNumber
                      customParams:(NSDictionary *) customParams;

/**
 *  Creates and schedules an event for a media view
 *
 *  @deprecated This method is deprecated from version 2.0.0
 *  @param media        Specifies a <ORAEventMedia> object that stores parameter types associated with media events.
 *  @param contentGroup Specifies a group of related application views.
 *  @param meta         Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 *
 *  @see ORAEventMeta
 *  @see ORAEventMedia
 */
- (NSDictionary *)triggerEventForEventMedia:(ORAEventMedia *) media
                               contentGroup:(NSString *) contentGroup
                                  eventMeta:(ORAEventMeta *) meta __attribute((deprecated("This method is deprecated, please use the triggerMediaEvent method.")));

/**
 *  Creates and schedules an event for a media
 *
 *  @param mediaName   Specifies a  name used to identify media events.
 *  @param mediaType   Specifies a  name used to identify media type.
 *  @param mediaEventType  Specifies a  name used to identify media events type.
 *  @param customParams   Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 *
 */
- (NSDictionary *)triggerMediaEvent:(NSString *)mediaName
                          mediaType:(NSString *)mediaType
                     mediaEventType:(NSString *)mediaEventType
                       customParams:(NSDictionary *)customParams;

/**
 *  Creates and schedules an event for a conversion, such as when a purchase or registration, occurs.
 *
 *  @param conversionName   Specifies the name used to identify a customer conversion.
 *  @param contentGroup     Specifies a group of related application views.
 *  @param meta             Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 *
 *  @see ORAEventMeta
 */
- (NSDictionary *)triggerEventForConversion:(NSString *)conversionName
                               contentGroup:(NSString *)contentGroup
                                  eventMeta:(ORAEventMeta *)meta __attribute((deprecated("This method is deprecated, please use the triggerConversion method.")));;

/**
 *  Creates and schedules an event for a conversion, such as when a purchase or registration, occurs.
 *
 *  @param conversionName   Specifies the name used to identify a customer conversion.
 *  @param customParams     Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerConversion:(NSString *)conversionName
                       customParams:(NSDictionary *)customParams;

/**
 *  Creates and schedules an event for an arbitrary action, such as a button tap
 *
 *  @param meta Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForAction:(ORAEventMeta *) meta __attribute ((deprecated("This method is deprecated, please use the triggerButtonClickWithName method.")));

/**
 *  Creates and schedules an event for button Click
 *
 *  @param buttonName Button Name
 *  @param buttonId   Button Id.
 *  @param customParams     Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerButtonClickWithName:(NSString *) buttonName
                                    buttonId:(NSString *) buttonId
                                customParams:(NSDictionary *)customParams;

/**
 *  Creates and schedules a custom event, used to encapsulate any event not covered by the convenience event types.
 *
 *  @param meta Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForCustomEvent:(ORAEventMeta *) meta __attribute ((deprecated("This method is deprecated, please use the triggerEventWithName method.")));

/**
 *  Creates and schedules a custom event, used to encapsulate any event not covered by the convenience event types.
 *
 *  @param eventName Specifies custom event name.
 *  @param customParams     Specifies any user-defined data to be included with the event. Must be a dictionary with strings as both the key and the value. For example, a user id string to tie events to a given user.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventWithName:(NSString *)eventName
                          customParams:(NSDictionary *)customParams;

/**
 *  Creates and schedules a drag and drop event, such as drag and drop UI element between layouts/screens.
 *
 *  @param meta Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForDragAndDrop:(ORAEventMeta *) meta;

/**
 *  Creates and schedules a video load event
 *
 *  @param videoMeta Specifies a <ORAVideoMeta> object that stores common parameter types attached to this event.
 *  @param meta Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForVideoLoad:(ORAVideoMeta *) videoMeta
                                 eventMeta:(ORAEventMeta *) meta NS_SWIFT_NAME( triggerEventForVideoLoad(videoMeta:meta:) );

/**
 *  Creates and schedules a video load meta event
 *
 *  @param videoMeta Specifies a <ORAVideoMeta> object that stores common parameter types attached to this event.
 *  @param meta Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForVideoLoadMeta:(ORAVideoMeta *) videoMeta
                                     eventMeta:(ORAEventMeta *) meta NS_SWIFT_NAME( triggerEventForVideoLoadMeta(videoMeta:meta:) );

/**
 *  Creates and schedules a video play event
 *
 *  @param videoMeta Specifies a <ORAVideoMeta> object that stores common parameter types attached to this event.
 *  @param meta Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForVideoPlay:(ORAVideoMeta *) videoMeta eventMeta:(ORAEventMeta *) meta;

/**
 *  Creates and schedules a video resume event
 *
 *  @param videoMeta Specifies a <ORAVideoMeta> object that stores common parameter types attached to this event.
 *  @param meta Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForVideoResume:(ORAVideoMeta *) videoMeta eventMeta:(ORAEventMeta *) meta;

/**
 *  Creates and schedules a video pause event
 *
 *  @param videoMeta Specifies a <ORAVideoMeta> object that stores common parameter types attached to this event.
 *  @param meta Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForVideoPause:(ORAVideoMeta *) videoMeta eventMeta:(ORAEventMeta *) meta;

/**
 *  Creates and schedules a video quartile event
 *
 *  @param videoMeta Specifies a <ORAVideoMeta> object that stores common parameter types attached to this event.
 *  @param meta Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForVideoQuartile:(ORAVideoMeta *) videoMeta eventMeta:(ORAEventMeta *) meta;

/**
 *  Creates and schedules a video volume change event
 *
 *  @param videoMeta Specifies a <ORAVideoMeta> object that stores common parameter types attached to this event.
 *  @param meta Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForVideoVolumeChange:(ORAVideoMeta *) videoMeta eventMeta:(ORAEventMeta *) meta;

/**
 *  Creates and schedules a video seek event
 *
 *  @param videoMeta Specifies a <ORAVideoMeta> object that stores common parameter types attached to this event.
 *  @param meta Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForVideoSeek:(ORAVideoMeta *) videoMeta eventMeta:(ORAEventMeta *) meta;

/**
 *  Creates and schedules a video beacon event
 *
 *  @param videoMeta Specifies a <ORAVideoMeta> object that stores common parameter types attached to this event.
 *  @param meta Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForVideoBeacon:(ORAVideoMeta *) videoMeta eventMeta:(ORAEventMeta *) meta;

/**
 *  Creates and schedules a video completion event
 *
 *  @param videoMeta Specifies a <ORAVideoMeta> object that stores common parameter types attached to this event.
 *  @param meta Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForVideoCompletion:(ORAVideoMeta *) videoMeta eventMeta:(ORAEventMeta *) meta;

/**
 *  Creates and schedules a video error event
 *
 *  @param videoMeta Specifies a <ORAVideoMeta> object that stores common parameter types attached to this event.
 *  @param meta Specifies a <ORAEventMeta> object that stores common parameter types attached to this event.
 *
 *  @return A dictionary of the event that is created
 */
- (NSDictionary *)triggerEventForVideoError:(ORAVideoMeta *) videoMeta eventMeta:(ORAEventMeta *) meta;

/**
 *  Read a watchkit sdk event in, and synchronously write it to the store
 *
 *  @param dictionary The dictionary potentially containing a watchkit event
 *
 *  @return YES if the dictionary is a Event, NO if not
 */
- (BOOL)saveWatchEvent:(NSDictionary *)dictionary;

/**
 * @name General Methods
 */

/**
 *  This method is used for maintaining a session within an embedded WebView. Before loading a new webview, use this method to append the current session information onto the URL you wish to load.
 *
 *  @param url The url you wish to append
 *
 *  @return The final URL to load in your webview, with the current session information appended as a query string.
 */
- (NSURL *)appendSessionParamsToUrl:(NSURL *)url;

/**
 * This method is used for transfering url with session parameters by manual calling when automatics is disabled.
 *
 * @param url The url whish to transfer
 */
- (void)transferSessionWithURL:(NSURL *)url;

/**
 *  Opens the given URL in Safari after appending the current session information.
 *
 *  @param url The url to open.
 */
- (void)openURL:(NSURL *)url;

/**
 *  Adds a single send operation onto the Data Collector's internal queue. Each send operation sends a batch of events to the collector's servers. Operations are executed in the order they are received.
 */
- (void)scheduleSend;

/**
 *  Adds a send all operation onto the Data Collector's internal queue. This operation sends all events currently in the event store to the collector's servers. Operations are executed in the order they are received.
 */
- (void)scheduleSendAll;

/**
 *  By default, the Data Collector will periodically send events to its data collection servers based on your configuration settings. This method temporarily disables that periodic sending. You can still manually send events using -scheduleSend and -scheduleSendAll while periodic sending is paused.
 */
- (void)pauseEventTransmission;

/**
 *  By default, the Data Collector will periodically send events to its data collection servers based on your configuration settings. This method resumes that periodic sending, and also immediately schedules a send event.
 */
- (void)resumeEventTransmission;

/**
 *  Returns the value for a given config key (or a user-defined key). See the [Advanced Configuration Guide](../docs/public_guides/Advanced-Configuration-Guide.html) for a list of first party keys.
 *
 *  @param key The key for the value you want returned
 *
 *  @return The value, as an id. Depending on the key supplied, this may be a NSNumber*, an NSString*, or an NSURL*
 */
- (id)valueForConfigKey:(NSString *)key;

/**
 *  This method returns whether or not data collection is currently enabled. If disabled, no events will be logged, and no events currently in the event store will be sent to the data collector's servers.
 *
 *  @return Whether or not data collection is currently enabled.
 */
- (BOOL)isEnabled;

/**
 *  The count of events currently stored locally.
 *
 *  @return The count of events currently stored locally.
 */
- (NSInteger)eventsCount;

/**
 *  The video tracker object.
 *
 *  @return The video tracker
 */
- (ORAVideoTracker*)videoTracker;


- (NSDictionary *)getAnalyticsSettings;

/*
 *  RCS is not available for 17.2 release.
 *  Sets a new value for the given Remote Configuration Server meta key. Use this if you want to set Remote Configuration rules against arbitrary user-defined keys.
 *
 *  @param value The value to store, as an NSString*
 *  @param key   The key for the value to be associated with
 
 - (void)setValue:(NSString *)value forRCSMetaKey:(NSString *)key;
 */
- (NSDictionary *)triggerEventForApplication:(NSString *)appName
          didEnterBackgroundWithCustomParams:(NSDictionary *)customParams;
- (NSDictionary *)triggerEventForApplication:(NSString *)appName
                   terminateWithCustomParams:(NSDictionary *)customParams;
- (NSDictionary *)triggerEventForApplication:(NSString *)appName
         willEnterForegroundWithCustomParams:(NSDictionary *)customParams;
- (NSDictionary *)triggerEventForApplication:(NSString *)appName
                            withErrorMessage:(NSString *)errorMessage
                                customParams:(NSDictionary *)customParams;
- (NSDictionary *)triggerEventForNotification:(NSString *)notificationMessage
                             withCustomParams:(NSDictionary *)customParams ;
- (NSDictionary *)triggerEventForApplication:(NSString *)appName
                       startWithCustomParams:(NSDictionary *)customParams;

/**
 * This method will set the specific user parameter with a key and value.
 * User Parameters refers to parameters that are associated with a user, instead of an event, device or session. They can be leveraged
 * for decisioning and payload augmentation.
 *
 * @discussion
 * When this method is called an event will be triggered and added to the event queue.
 *
 * The key word `user` will be added to all the keys passed to this
 * method and added to the event. So all the key-values passed
 * are appear in streams under `user` block like below.
 *
 * @code
 * "user": {
 *     "key1" : "value1",
 *     "key2" : "value2"
 * }
 * @endcode
 *
 * This event will contain all the common params added by infinity sdk along with
 * below specific params.
 *
 * @code
 * dcsuri: "/userParams"
 * wt.dl: "61"
 * wt.sys: "userParams"
 * wt.ev: "userParams"
 * @endcode
 *
 * @param value  value of the user parameter
 * @param key key of the user parameter
 *
 * @return `true` if the user params set successfully, `false` otherwise
 */
- (BOOL)setUserParameter:(NSString *)value
                  forKey:(NSString *)key;

/**
 * This method will set the user parameters.
 * User Parameters refers to parameters that are associated with a user, instead of an event, device or session. They can be leveraged
 * for decisioning and payload augmentation.
 *
 * @discussion
 * When this method is called an event will be triggered and added to the event queue.
 *
 * The key word `user` will be added to all the keys passed to this
 * method and added to the event. So all the key-values passed
 * are appear in streams under `user` block like below.
 *
 * @code
 * "user": {
 *     "key1" : "value1",
 *     "key2" : "value2"
 * }
 * @endcode
 *
 * This event will contain all the common params added by infinity sdk along with
 * below specific params.
 *
 * @code
 * dcsuri: "/userParams"
 * wt.dl: "61"
 * wt.sys: "userParams"
 * wt.ev: "userParams"
 * @endcode
 *
 * @param parameters  a dictionary with user parameter
 *
 * @return `true` if the user params set successfully, `false` otherwise
 */
- (BOOL)setUserParameters:(NSDictionary *)parameters;

@end
