import UserNotifications
import PIOMediaAttachmentExtension

class NotificationService: PIOMediaAttachmentServiceExtension{

    var contentHandler: ((UNNotificationContent) -> Void)?
    var bestAttemptContent: UNMutableNotificationContent?

    override func didReceive(_ request: UNNotificationRequest, withContentHandler contentHandler: @escaping (UNNotificationContent) -> Void) {
      super.didReceive(request, withContentHandler: contentHandler)
    }
    
    override func serviceExtensionTimeWillExpire() {
      super.serviceExtensionTimeWillExpire()
    }

}
