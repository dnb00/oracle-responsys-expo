#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
#import <WebKit/WebKit.h>



/**
 * # WKWebview
 * Generating events through the JavaScript tag WKWebView embedded in a native app can generate events by using JavaScript helper methods that interact with the native app to generate and send events, or by using the JavaScript tag in the embedded web content to generate and send events. Follow these instructions to use the JavaScript tag.
 *
 *  The native app must implement the Mobile Library for iOS, the web content must be tagged with the JavaScript tag, and you must be familiar with iOS WKWebView.
 *
 *  If we don't need to do any web view delegation of our own, we'll simply create a retained instance of ORAWebViewDelegate and let it do the work for us
 * There are two methods (WKWebView ) of alerting the Data Collector of JavaScript-triggered events.
 * The first is using the supplied ORAWebViewDelegate, shown here:
 * ## Method 1 – supplied delegate
 * Create ORACoreWebViewDelegate Property as @property (strong, nonatomic) ORAWebViewDelegate *wtDelegate;
 *       (void)viewDidLoad {
            [super viewDidLoad];
            NSURL *url = [NSURL URLWithString:@"https://bank.wt-go.com/invest"];

           // If you want to share a session between the app and the website,
           // append it to the URL before triggering the request
           // using the appendSessionParamsToUrl: method below
           NSURL *sessionedUrl = [[ORADataCollector sharedCollector] appendSessionParamsToUrl:url];
           self.wtDelegate = [ORAWebViewDelegate new];

           // Set our retained ORAWebViewDelegate as the WKWebView's delegate
           self.wkWebView.navigationDelegate = self.wtDelegate;
           [self.wkWebView loadRequest:[NSURLRequest requestWithURL:sessionedUrl]];
         }
 * ## Method 2 – Self-supplied delegate
 * When using WKWebview, conform to WKNavigationDelegate, and implement -webView:decidePolicyForNavigationAction:decisionHandler:
 *       (void)viewDidLoad {
           [super viewDidLoad];
           NSURL *url = [NSURL URLWithString:@"https://bank.wt-go.com/invest"];

           // If you want to share a session between the app and the website,
           // append it to the URL before triggering the request
           // using the appendSessionParamsToUrl: method below
            NSURL *sessionedUrl = [[ORADataCollector sharedCollector] appendSessionParamsToUrl:url];

           // Set our retained ORAWebViewDelegate as the WKWebView's delegate
            self.wkWebView.navigationDelegate = self;
            [self.wkWebView loadRequest:[NSURLRequest requestWithURL:sessionedUrl]];
         }
 * Include the following inside your method:
 *       (void)webView:(WKWebView *)webView decidePolicyForNavigationAction:(WKNavigationAction *)navigationAction decisionHandler:(void (^)(WKNavigationActionPolicy))decisionHandler {
             BOOL shouldStart = [ORAWebViewDelegate shouldStartLoadWithRequest:navigationAction.request];
             if (!shouldStart) {
              decisionHandler(WKNavigationActionPolicyCancel);
               return;
           }
         // Any custom decision policy code
         }
*/
@interface ORAWebViewDelegate : NSObject <WKNavigationDelegate>

+ (BOOL)shouldStartLoadWithRequest:(NSURLRequest *)request;

@end
