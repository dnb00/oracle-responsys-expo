//
//  PIOMediaAttachmentServiceExtension.h
//  PIOMediaAttachmentExtension
//
//  Copyright (c) 2018 Oracle Inc. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <UserNotifications/UserNotifications.h>


@interface PIOMediaAttachmentServiceExtension : UNNotificationServiceExtension

-(void)enableLogging;
-(void)disableLogging;
-(BOOL)isLoggingEnabled;

/**
 Checks if the push payload provided is sent by Responsys platform or not.
 @param userInfo accepts the userinfo dictionary.
 
 @return TRUE if push payload is sent by Responsys platform otherwise FALSE.
 */
- (BOOL)isResponsysPayload:(UNNotificationRequest *)request;

@end
