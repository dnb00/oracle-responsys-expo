#import <Foundation/Foundation.h>
#import  <CX_Mobile_SDK/ORACoreConfigSetting.h>
#import <CX_Mobile_SDK/ORACoreAdditions.h>

NS_ASSUME_NONNULL_BEGIN

@interface ORAEndPointConfig : ORACoreConfigSetting

@property (nonatomic, copy) NSString *url;
@property (nonatomic, copy) NSString *account_guid;
@property (nonatomic) NSInteger retryCount;
@property (nonatomic, readonly) NSInteger apiVersion;
@property (nonatomic, copy) NSURL *collectionUrl;


- (id)initWithConfigDict:(NSDictionary *)configDict debug:(BOOL)debug;
- (BOOL)isValidUrl:(NSString *)url;
- (BOOL)isValidAccountGuid:(NSString *)accountGuid;

@end

NS_ASSUME_NONNULL_END
