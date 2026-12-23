#include "owo/platform/window_config.hpp"
#include <memory>
#include <owo/config.hpp>
#include <owo/engine.hpp>
#include <owo/logger/logger.hpp>
#include <owo/platform/window.hpp>
#include <utility>

namespace owo {

struct Engine::Impl {};

Engine::Engine(EngineConfig config)
    : config_(std::move(config)), impl_(std::make_unique<Impl>()) {}

Engine::~Engine() = default;

void Engine::Run() {

  auto config = platform::WindowConfig{};

  auto result = platform::Window::Create(config);

  if (!result) {
    return;
  }

  result.

      while (true) {
    logger::Logger::Instance().Debug("UwU");
  }
}

} // namespace owo
