#include <memory>
#include <owo/logger/logger.hpp>
#include <print>
#include <string_view>

namespace owo::logger {

struct Logger::Impl {};

Logger::Logger() : impl_(std::make_unique<Impl>()) {}

void Logger::Debug(std::string_view msg) { std::println("{}", msg); }
void Logger::Warning(std::string_view msg) { std::println("{}", msg); }

auto Logger::Instance() -> Logger & {
  static Logger instance;
  return instance;
}

Logger::~Logger() = default;

} // namespace owo::logger
