#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

/**
 *  ORAEventListener is the central class to notify the modules whenever there is an event
 */
@interface ORAEventListener : NSObject

/**
 *  Notifies the module when event is available based on groups.
 *
 *  @param event Specifies an Event
 *  @param completion Returns the event after the modification done by module
 */
- (void)onEventFound:(NSDictionary *)event
      withCompletion:(void(^)(NSDictionary *event))completion;

@end

NS_ASSUME_NONNULL_END
