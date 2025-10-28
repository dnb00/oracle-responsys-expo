#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@class ORAEventListener;

/**
 *  ORAEventListenerSpec is the central class to which will hold all the info related to ORAEventListener
 */
@interface ORAEventListenerSpec : NSObject

@property (nonatomic, strong) ORAEventListener *listener;
@property (nonatomic, strong) NSArray *groups;
@property (nonatomic, strong) NSString *listenerName;
@property (nonatomic, strong) NSString *moduleId;
@property (nonatomic) NSInteger priority;

/**
 *  Initialise the event listener.
 *
 *  @param listener Need to pass reference of ORAEventListener
 *  @param moduleId Module ID of the module
 *  @param name Specifies the name of the listener
 *  @param groups Specifies the groups listener subscribes to
 *  @param priority Specifies the priority set by the listener
 */
- (instancetype)initListener:(ORAEventListener *)listener
                withModuleId:(NSString *)moduleId
                    withName: (NSString *)name
                  withGroups:(NSArray *)groups
                 andPriority:(NSInteger)priority;

@end

NS_ASSUME_NONNULL_END
