
#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

/**
 *  The metadata associated with the response to a HTTP URL load request. Which contains NSURLResponse, data associated with response, error and etc.
 */
@interface ORAResponse : NSObject

/**
 * An object that provides response metadata, such as HTTP headers and status code. If you are making an HTTP or HTTPS request, the returned object is actually an NSHTTPURLResponse object
 */
@property (nonatomic, strong) NSURLResponse *response;

/**
 * The data returned by the server.
 */
@property (nonatomic, strong) NSData *data;

/**
 * An error object that indicates why the request failed, or nil if the request was successful
 */
@property (nonatomic, strong) NSError *error;

/**
 * An optional UniqueIdentifier for the request which accepts NSString
 */
@property (nonatomic, strong) NSString *requestTAG;


- (instancetype)initWithResponse:(nullable NSURLResponse *)response
                            data:(nullable NSData *)data
                           error:(nullable NSError *)error
                   andRequestTag:(NSString *)requestTag;

@end

NS_ASSUME_NONNULL_END

