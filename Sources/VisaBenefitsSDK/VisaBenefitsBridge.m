//
//  VisaBenefitsBridge.m
//  JuspayBankSDK
//
//  Created by Namit Goel on 11/09/25.
//

#import "VisaBenefitsBridge.h"
#import "VisaBenefits.h"
#import <UIKit/UIKit.h>

@interface VisaBenefits (AnalyticsInternal)

+ (void)dispatchAnalyticsEvent:(NSString *)eventName attributes:(NSDictionary<NSString *, id> *)eventAttributes;

@end

@interface VisaBenefitsBridge ()

@property (nonatomic, strong) id<BridgeComponent> bridgeComponent;

@end

@implementation VisaBenefitsBridge

- (void) dealloc {
    _bridgeComponent = nil;
}

- (void)trackEvents:(NSString *)eventName :(NSString *)eventAttributes {
    NSData *attributesData = [eventAttributes dataUsingEncoding:NSUTF8StringEncoding];
    NSError *error = nil;
    id parsedAttributes = [NSJSONSerialization JSONObjectWithData:attributesData options:0 error:&error];

    if (error || ![parsedAttributes isKindOfClass:[NSDictionary class]]) {
        NSLog(@"[VisaBenefitsBridge] Ignoring analytics event with invalid attributes: '%@'", eventName);
        return;
    }

    [VisaBenefits dispatchAnalyticsEvent:eventName attributes:(NSDictionary<NSString *, id> *)parsedAttributes];
}

@end
