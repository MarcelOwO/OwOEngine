#import <AppKit/AppKit.h>
#import <owo/platform/platform.hpp>

namespace owo::platform {

void Initialize() {

  @autoreleasepool {


      NSApplication *app = [NSApplication sharedApplication];
      [app setActivationPolicy:NSApplicationActivationPolicyRegular];
      [app finishLaunching];
  }
}

  void PumpEvents() {
    @autoreleasepool {
      while (NSEvent* event = [NSApp nextEventMatchingMask:NSEventMaskAny
                                                  unilDate:[NSDate distantPast]
                                                    inMode:NSDefaultRunLoopMode
                                                   dequeue:YES]) {

          [NSApp sendEvent:event];
      }
      [NSApp updateWindows];
    }
  }

}
