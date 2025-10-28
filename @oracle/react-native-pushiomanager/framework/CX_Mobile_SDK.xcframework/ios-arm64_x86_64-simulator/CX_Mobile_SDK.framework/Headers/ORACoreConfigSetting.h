#import <Foundation/Foundation.h>
#include <CX_Mobile_SDK/ORAConfigSetting.h>

/**
 *  Base string value of the setting before it is converted to parsedValue
 */ 
@interface ORACoreConfigSetting : ORAConfigSetting

@property (strong, nonatomic) NSString *rawValue;

- (id)parsedValue;

@end
