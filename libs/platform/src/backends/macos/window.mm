#include <owo/platform/window.hpp>

#import <AppKit/AppKit.h>
#import <string>
#import <memory>

namespace owo::platform {
    struct Window::Impl {
        NSWindow *__strong native = nil;
    };

    Window::Window(std::unique_ptr<Impl> impl) : impl_(std::move(impl)) {}

    Window::~Window() = default;
    Window::Window(Window &&) noexcept = default;
    auto Window::operator=(Window &&) noexcept -> Window & = default;

    auto Window::Create(const WindowConfig &config)
        -> std::expected<Window, std::string> {

        auto impl = std::make_unique<Impl>();

        NSRect rect = NSMakeRect(0, 0, config.width, config.height);
        NSWindowStyleMask style = NSWindowStyleMaskTitled |
                                  NSWindowStyleMaskClosable |
            NSWindowStyleMaskMiniaturizable;

        if (config.resizable) {
            style |= NSWindowStyleMaskResizable;
        }

        impl->native =
            [[NSWindow alloc] initWithContentRect:rect
                                        styleMask:style
                                          backing:NSBackingStoreBuffered
                                            defer:NO];

        impl->native.releasedWhenClosed = NO;

        impl->native.title =
            [NSString stringWithUTF8String:config.title.c_str()];
        [impl->native center];

        return Window{std::move(impl)};
    }

    void Window::Show() {
        [impl_->native makeKeyAndOrderFront:nil];
    }


}
