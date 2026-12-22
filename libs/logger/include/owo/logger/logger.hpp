#pragma once

#include <memory>
#include <string_view>

namespace owo::logger {

class Logger {
public:
  static auto Instance() -> Logger &;
  void Debug(std::string_view msg);
  void Warning(std::string_view msg);

private:
  Logger();
  ~Logger();

  struct Impl;
  std::unique_ptr<Impl> impl_;
};

} // namespace owo::logger
