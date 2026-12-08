//
//  VisaBenefits.h
//

#import <Foundation/Foundation.h>
#import <HyperSDK/Hyper.h>

@class UIViewController;

NS_ASSUME_NONNULL_BEGIN

typedef HyperSDKCallback VisaBenefitsCallback;

typedef HyperEventsCallback VisaBenefitsEventsCallback;

typedef void (^VisaBenefitsAnalyticsCallback)(NSString *eventName, NSDictionary<NSString *, id> *eventAttributes);

@protocol VisaBenefitsDelegate <HyperDelegate>

@end

@interface VisaBenefits : NSObject

@property (nonatomic, weak) id <VisaBenefitsDelegate> _Nullable delegate;
@property (nonatomic, assign) BOOL shouldHideNavigationBarWhenPushed;
@property (nonatomic, assign) BOOL shouldUseViewController;

- (instancetype _Nonnull)initWithClientId:(NSString * _Nonnull)clientId region:(NSString * _Nonnull)region;

+ (void)trackEventsWithCallback:(VisaBenefitsAnalyticsCallback _Nullable)callback NS_SWIFT_NAME(trackEventsWithCallback(_:));

- (void)initiate:(UIViewController * _Nonnull)viewController payload:(NSDictionary * _Nonnull)sdkPayload callback:(VisaBenefitsCallback _Nonnull)callback;

- (void)process:(NSDictionary * _Nonnull)sdkPayload;

- (void)show:(UIViewController * _Nonnull)viewController payload:(NSDictionary * _Nonnull)sdkPayload callback:(VisaBenefitsCallback _Nonnull)callback;

- (BOOL)isInitialised;

- (void)terminate;

- (VisaBenefitsEventsCallback _Nullable)merchantEvent;

@end


NS_ASSUME_NONNULL_END
