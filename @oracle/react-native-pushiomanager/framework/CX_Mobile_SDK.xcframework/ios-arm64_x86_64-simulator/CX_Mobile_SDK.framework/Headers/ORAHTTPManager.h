#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@class ORARequest;
@class ORAResponse;
/**
 *  ORAHTTPManager is singleton class which is useful to initiate any HTTP requests. All network activity generated should be funneled through this class.
 */
@interface ORAHTTPManager : NSObject

/**
 *  @name Singleton
 */

/**
 *  ORAHTTPManager should not be initialized manually, but should instead be messaged through this singleton instance.
 *
 *  @return The ORAHTTPManager singleton object.
 */
+ (ORAHTTPManager *)sharedManager;

/**
 *  @name General Methods
 */

/**
 *  Initiates GET or POST request using ORARequest object. A callback will be provided upon completion of the request.
 *
 *  @param request               The ORARequest object with all the necessary info
 *  @param completionHandler          A callback with data, response, error & requestTag to be returned when the request has finished
 */
- (void)addRequest:(ORARequest *)request
 completionHandler:(void (^)(ORAResponse *response))completionHandler;

@end

NS_ASSUME_NONNULL_END
