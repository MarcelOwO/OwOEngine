#include <memory>
#include <owo/config.hpp>
#include <owo/engine.hpp>
#include <owo/logger/logger.hpp>
#include <utility>

namespace owo {

struct Engine::Impl {};

Engine::Engine(EngineConfig config)
    : config_(std::move(config)), impl_(std::make_unique<Impl>()) {}

Engine::~Engine() = default;

void Engine::Run() {
  while (true) {
    logger::Logger::Instance().Debug("UwU");
  }
}

} // namespace owo
