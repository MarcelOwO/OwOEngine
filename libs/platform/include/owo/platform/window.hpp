#pragma once

#include <expected>
#include <memory>
#include <owo/platform/window_config.hpp>

namespace owo::platform {

class Window {
public:
  [[nodiscard]]
  static auto Create(const WindowConfig &config)
      -> std::expected<Window, std::string>;
  ~Window();
  Window(Window &&) noexcept;
  auto operator=(Window &&) noexcept -> Window &;

  Window(const Window &) = delete;
  auto operator=(const Window &) -> Window & = delete;

  void Show();
  void Hide();

  [[nodiscard]]
  auto IsOpen() const noexcept -> bool;

private:
  struct Impl;

  explicit Window(std::unique_ptr<Impl> impl);

  std::unique_ptr<Impl> impl_;
};
} // namespace owo::platform
