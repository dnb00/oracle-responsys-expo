#import <Foundation/Foundation.h>

/**
 *  ORAEventMeta is a wrapper class to store common parameter types attached to each event. For all but the most basic events, start by creating a new instance of ORAEventMeta, which will subsequently be attached to the event.
 */
@interface ORAEventMeta : NSObject

/**
 *   Specifies the hierarchical representation of an application view at the time of the event. For example, this parameter can specify an application path. You can leave this nil to use the default event path.
 */
@property (nonatomic, copy) NSString *eventPath;

/**
 *  Specifies the representation of an application view at the time of the event. For example, this parameter can specify the name of a screen.
 */
@property (nonatomic, copy) NSString *eventDescription;

/**
 *  Specifies the type of event that occurred, such as a view or tap. 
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

/**
 *  ORAEventMedia is a wrapper class to parameter types associated with media events.
 */
@interface ORAEventMedia : NSObject

/**
 *  Specifies the name of the media content accessed during an event, for example the name of a video clip.
 */
@property (nonatomic, copy) NSString *mediaName;

/**
 *  Specifies a type of media accessed during the event, such as QuickTime or mp3.
 */
@property (nonatomic, copy) NSString *mediaType;

/**
 *  Specifies the type of media event that occurred, such as a view of media content.
 */
@property (nonatomic, copy) NSString *mediaEventType;

/**
 *  Creates a ORAEventMedia object that stores information about a given piece of media
 *
 *  @param mediaName      Specifies the name of the media content accessed during an event, for example the name of a video clip.
 *  @param mediaType      Specifies a type of media accessed during the event, such as QuickTime or mp3.
 *  @param mediaEventType Specifies the type of media event that occurred, such as a view of media content.
 *
 *  @return The ORAEventMedia object describing your media
 */
+ (instancetype) eventMediaForName:(NSString *)mediaName
                         mediaType:(NSString *)mediaType
                    mediaEventType:(NSString *)mediaEventType;

/**
 *  Creates a ORAEventMedia object that stores information about a given piece of media
 *
 *  @param mediaName      Specifies the name of the media content accessed during an event, for example the name of a video clip.
 *  @param mediaType      Specifies a type of media accessed during the event, such as QuickTime or mp3.
 *  @param mediaEventType Specifies the type of media event that occurred, such as a view of media content.
 *
 *  @return The ORAEventMedia object describing your media
 */
- (instancetype) initWithMediaName:(NSString *)mediaName
                         mediaType:(NSString *)mediaType
                    mediaEventType:(NSString *)mediaEventType;

@end

/**
 *  ORAProduct is a wrapper class to store product info attached to each event. For product related events, start by creating a new instance of ORAProduct, which will subsequently be attached to the event.
 */
@interface ORAProduct : NSObject

/**
 *  Specifies a type of the product event that occurred, such as v = product view, a = product add, r = product remove.
 */
@property (nonatomic, copy) NSString *type;

/**
 *  Specifies an id of the product event that occurred.
 */
@property (nonatomic, copy) NSString *identifier;

/**
 *  Specifies a sku of the product event that occurred. For example, this parameter can specify the product sku, which is string representing of the product unique identifier in Ecommerce shop.
 */
@property (nonatomic, copy) NSString *sku;

/**
 *  Specifies a name for the product event that occurred.
 */
@property (nonatomic, copy) NSString *name;

/**
 *  Specifies category of the product event that occurred.
 */
@property (nonatomic, copy) NSString *category;

/**
 *  Specifies brand of the product event that occurred.
 */
@property (nonatomic, copy) NSString *brand;

/**
 *  Specifies a subtotal of the product event that occurred. For example, this parameter can specify total price of products, which is calculated by multiplying units by price.
 */
@property (nonatomic) double subtotal;

/**
 *  Specifies a units of the product event that occurred. For example, this parameter can specify the integer occult of units.
 */
@property (nonatomic) NSUInteger units;

/**
 *  Creates a ORAProduct object that stores information about a given piece of product
 *
 *  @param type         Specifies a type of the product event that occurred, such as v = product view, a = product add, r = product remove.
 *  @param identifier    Specifies an id of the product event that occurred.
 *  @param sku   Specifies a sku of the product event that occurred. For example, this parameter can specify the product sku, which is string representing of the product unique identifier in ecommerce shop.
 *  @param name  Specifies a name for the product event that occurred.
 *  @param category Specifies category of the product event that occurred.
 *  @param brand  Specifies brand of the product event that occurred.
 *  @param subtotal     Specifies a subtotal of the product event that occurred. For example, this parameter can specify total price of products, which is calculated by multiplying units by price.
 *  @param units        Specifies a units of the product event that occurred. For example, this parameter can specify the integer occult of units.
 *
 *  @return The ORAProduct object describing your product
 */
+ (instancetype) eventProductWithType:(NSString *)type
                           identifier:(NSString *)identifier
                                  sku:(NSString *)sku
                                 name:(NSString *)name
                             category:(NSString *)category
                                brand:(NSString *)brand
                             subtotal:(double)subtotal
                                units:(NSUInteger)units;

/**
 *  Creates a ORAProduct object that stores information about a given piece of product
 *
 *  @param type         Specifies a type of the product event that occurred, such as v = product view, a = product add, r = product remove.
 *  @param identifier    Specifies an id of the product event that occurred.
 *  @param sku   Specifies a sku of the product event that occurred. For example, this parameter can specify the product sku, which is string representing of the product unique identifier in ecommerce shop.
 *  @param name  Specifies a name for the product event that occurred.
 *  @param category Specifies category of the product event that occurred.
 *  @param brand  Specifies brand of the product event that occurred.
 *  @param subtotal     Specifies a subtotal of the product event that occurred. For example, this parameter can specify total price of products, which is calculated by multiplying units by price.
 *  @param units        Specifies a units of the product event that occurred. For example, this parameter can specify the integer occult of units.
 *
 *  @return The ORAProduct object describing your product
 */
- (instancetype) initProductWithType:(NSString *)type
                          identifier:(NSString *)identifier
                                 sku:(NSString *)sku
                                name:(NSString *)name
                            category:(NSString *)category
                               brand:(NSString *)brand
                            subtotal:(double)subtotal
                               units:(NSUInteger)units;

@end

/**
 *  ORAProductMeta is a wrapper class to store product info attached to each event. For product related events, start by creating a new instance of ORAProductMeta, which will subsequently be attached to the event.
 */
@interface ORAProductMeta : NSObject

/**
 *  Specifies a type of the product event that occurred, such as v = product view, a = product add, r = product remove.
 */
@property (nonatomic, copy) NSString *type;
/**
 *  Specifies a subtotal of the product event that occurred. For example, this parameter can specify total price of products, which is calculated by multiplying units by price.
 */
@property (nonatomic, copy) NSArray *subtotal;
/**
 *  Specifies a units of the product event that occurred. For example, this parameter can specify the integer occult of units.
 */
@property (nonatomic, copy) NSArray *units;
/**
 *  Specifies an id of the product event that occurred.
 */
@property (nonatomic, copy) NSArray *productId;
/**
 *  Specifies a sku of the product event that occurred. For example, this parameter can specify the product sku, which is string representing of the product unique identifier in Ecommerce shop.
 */
@property (nonatomic, copy) NSArray *productSku;
/**
 *  Specifies a name for the product event that occurred.
 */
@property (nonatomic, copy) NSArray *productName;
/**
 *  Specifies category of the product event that occurred.
 */
@property (nonatomic, copy) NSArray *productCategory;
/**
 *  Specifies brand of the product event that occurred.
 */
@property (nonatomic, copy) NSArray *productBrand;

/**
 *  Creates a ORAProductMeta object that stores information about a given piece of product
 *
 *  @param type         Specifies a type of the product event that occurred, such as v = product view, a = product add, r = product remove.
 *  @param subtotal     Specifies a subtotal of the product event that occurred. For example, this parameter can specify total price of products, which is calculated by multiplying units by price.
 *  @param units        Specifies a units of the product event that occurred. For example, this parameter can specify the integer occult of units.
 *  @param productId    Specifies an id of the product event that occurred.
 *  @param productSku   Specifies a sku of the product event that occurred. For example, this parameter can specify the product sku, which is string representing of the product unique identifier in ecommerce shop.
 *
 *  @return The ORAProductMeta object describing your product
 */
+ (instancetype) eventProductForType:(NSString *)type
                            subtotal:(NSArray *)subtotal
                               units:(NSArray *)units
                           productId:(NSArray *)productId
                          productSku:(NSArray *)productSku;

/** 
 *  Creates a ORAProductMeta object that stores information about a given piece of product
 *
 *  @param type         Specifies a type of the product event that occurred, such as v = product view, a = product add, r = product remove.
 *  @param subtotal     Specifies a subtotal of the product event that occurred. For example, this parameter can specify total price of products, which is calculated by multiplying units by price.
 *  @param units        Specifies a units of the product event that occurred. For example, this parameter can specify the integer occult of units.
 *  @param productId    Specifies an id of the product event that occurred.
 *  @param productSku   Specifies a sku of the product event that occurred. For example, this parameter can specify the product sku, which is string representing of the product unique identifier in ecommerce shop.
 *
 *  @return The ORAProductMeta object describing your product
 */
- (instancetype) initWithProductType:(NSString *)type
                            subtotal:(NSArray *)subtotal
                               units:(NSArray *)units
                           productId:(NSArray *)productId
                          productSku:(NSArray *)productSku;

/**
 *  Creates a ORAProductMeta object that stores information about a given piece of product
 *
 *  @param type         Specifies a type of the product event that occurred, such as v = product view, a = product add, r = product remove.
 *  @param subtotal     Specifies a subtotal of the product event that occurred. For example, this parameter can specify total price of products, which is calculated by multiplying units by price.
 *  @param units        Specifies a units of the product event that occurred. For example, this parameter can specify the integer occult of units.
 *  @param productId    Specifies an id of the product event that occurred.
 *  @param productSku   Specifies a sku of the product event that occurred. For example, this parameter can specify the product sku, which is string representing of the product unique identifier in ecommerce shop.
 *  @param productName  Specifies a name for the product event that occurred.
 *  @param productCategory Specifies category of the product event that occurred.
 *  @param productBrand  Specifies brand of the product event that occurred.
 *
 *  @return The ORAProductMeta object describing your product
 */
+ (instancetype) eventProductForType:(NSString *)type
                            subtotal:(NSArray *)subtotal
                               units:(NSArray *)units
                           productId:(NSArray *)productId
                          productSku:(NSArray *)productSku
                         productName:(NSArray *)productName
                     productCategory:(NSArray *)productCategory
                        productBrand:(NSArray *)productBrand;

/**
 *  Creates a ORAProductMeta object that stores information about a given piece of product
 *
 *  @param type         Specifies a type of the product event that occurred, such as v = product view, a = product add, r = product remove.
 *  @param subtotal     Specifies a subtotal of the product event that occurred. For example, this parameter can specify total price of products, which is calculated by multiplying units by price.
 *  @param units        Specifies a units of the product event that occurred. For example, this parameter can specify the integer occult of units.
 *  @param productId    Specifies an id of the product event that occurred.
 *  @param productSku   Specifies a sku of the product event that occurred. For example, this parameter can specify the product sku, which is string representing of the product unique identifier in ecommerce shop.
 *  @param productName  Specifies a name for the product event that occurred.
 *  @param productCategory Specifies category of the product event that occurred.
 *  @param productBrand  Specifies brand of the product event that occurred.
 *
 *  @return The ORAProductMeta object describing your product
 */
- (instancetype) initWithProductType:(NSString *)type
                            subtotal:(NSArray *)subtotal
                               units:(NSArray *)units
                           productId:(NSArray *)productId
                          productSku:(NSArray *)productSku
                         productName:(NSArray *)productName
                     productCategory:(NSArray *)productCategory
                        productBrand:(NSArray *)productBrand;

@end

@interface ORAVideoMetaBuilder : NSObject

@property (nonatomic, copy) NSString *clipName;
@property (nonatomic, copy) NSString *clipType;
@property (nonatomic, copy) NSString *clipTitle;
@property (nonatomic, copy) NSString *clipDurationInSeconds;
@property (nonatomic, copy) NSString *clipDurationInMinutes;
@property (nonatomic, copy) NSString *clipCurrentDurationInSeconds;
@property (nonatomic, copy) NSString *clipCurrentDurationInMinutes;
@property (nonatomic, copy) NSString *clipPercentage;
@property (nonatomic, copy) NSString *clipExtension;
@property (nonatomic, copy) NSString *clipProvider;
@property (nonatomic, copy) NSString *clipSource;
@property (nonatomic, copy) NSString *clipVolume;
@property (nonatomic, copy) NSString *playerResolution;
@property (nonatomic, copy) NSString *clipResolution;
@property (nonatomic, copy) NSString *clipScreenMode;
@property (nonatomic, copy) NSString *clipDurationBasedOnBins;

@end

/**
 *  ORAVideoMeta is a wrapper class to store common parameter types attached to each event.
 *  For video events, start by creating a new instance of ORAVideoMeta, which will subsequently be attached to the event.
 */
@interface ORAVideoMeta : NSObject

/**
 *  Specifies the name of a video clip.
 */
@property (nonatomic, copy) NSString *clipName;

/**
 *  Specifies the type of a video clip.
 */
@property (nonatomic, copy) NSString *clipType;

/**
 *  Specifies the title of a video clip.
 */
@property (nonatomic, copy) NSString *clipTitle;

/**
 *  Specifies the duration in seconds of a video clip.
 */
@property (nonatomic, copy) NSString *clipDurationInSeconds;

/**
 *  Specifies the duration in minutes of a video clip.
 */
@property (nonatomic, copy) NSString *clipDurationInMinutes;

/**
 *  Specifies the current duration in seconds.
 */
@property (nonatomic, copy) NSString *clipCurrentDurationInSeconds;

/**
 *  Specifies the current duration in minutes.
 */
@property (nonatomic, copy) NSString *clipCurrentDurationInMinutes;

/**
 *  Specifies the percentage of the video played
 */
@property (nonatomic, copy) NSString *clipPercentage;

/**
 *  Specifies the video extension
 */
@property (nonatomic, copy) NSString *clipExtension;

/**
 *  Specifies the video provider
 */
@property (nonatomic, copy) NSString *clipProvider;

/**
 *  Specifies the video source
 */
@property (nonatomic, copy) NSString *clipSource;

/**
 *  Specifies the video volume
 */
@property (nonatomic, copy) NSString *clipVolume;

/**
 *  Specifies the player resolution
 */
@property (nonatomic, copy) NSString *playerResolution;

/**
 *  Specifies the video resolution
 */
@property (nonatomic, copy) NSString *clipResolution;

/**
 *  Specifies the video screen mode
 */
@property (nonatomic, copy) NSString *clipScreenMode;

/**
 *  Specifies the video duration based on bin.
 */
@property (nonatomic, copy) NSString *clipDurationBasedOnBins;

- (instancetype)init;
- (instancetype)initWithBuilder:(ORAVideoMetaBuilder *)builder;
+ (instancetype)makeWithBuilder:(void (^)(ORAVideoMetaBuilder *))updateBlock;

@end

