
#import <Foundation/Foundation.h>

/**
 *  The ORARequest class is useful to create and place a new  HTTP Request.
 */
@interface ORARequest : NSObject

typedef NS_ENUM(NSUInteger, ORAHTTPRequestPriority){
    Immediate, Normal
};
typedef NS_ENUM(NSUInteger, ORARequestHTTPMethod){
    GET, POST
};

/**
 * A URL for the REST call, which is a string
 */
@property (nonatomic, strong) NSString *url;

/**
 * An optional payload for the request which accepts NSDictionary
 */
@property (nonatomic, strong) NSDictionary *payload;

/**
 * An optional requestBody as NSData. This is useful when we need parameter encoding. Either requestBody or payload can be passed to ORARequest. In case of both, the priority can be given to requestBody property
 */
@property (nonatomic, strong) NSData *requestBody;

/**
 * Headers for the request in a Dictionary format
 */
@property (nonatomic, strong) NSDictionary *headers;

/**
 * A boolean value to specify whether compression is needed or not. The default value is false
 */
@property (nonatomic) BOOL compression;

/**
 * A retry count for the request. This is needed in case of internet or server failures. The default value is 1. Minimum acceptable value is 0 and the maximum value is 15
 */
@property (nonatomic) NSInteger retryCount;

/**
 * A typedef enum to specify the priority of the call. This accepts two values. i.e Immediate or Normal. The default value is Normal
 */
@property (nonatomic) ORAHTTPRequestPriority priority;

/**
 * A typedef enum to specify the request type. This accepts two values. i.e POST or GET. The default value is POST
 */
@property (nonatomic) ORARequestHTTPMethod requestType;

/**
 * An optional request Tag for the request which accepts NSString
 */
@property (nonatomic, strong) NSString *requestTag;

/**
 *  Initializer with Url and Payload as Required property.
 *
 *  @param url Specifies an Request Url
 *  @param payload Specifies for Event data
 */
- (instancetype)initWithURL:(NSString *)url andPayload:(NSDictionary *)payload;

/**
 *  Initializer with Url as Required property.
 *
 *  @param url Specifies an Request Url
 */
- (instancetype)initWithURL:(NSString *)url;

/**
 *  Initializer with Payload as Required property.
 *
 *  @param payload Specifies for Event
 */
- (instancetype)initWithPayload:(NSDictionary *)payload;

@end

