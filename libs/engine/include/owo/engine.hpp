#pragma once

#include <memory>

#include "config.hpp"

namespace owo {
class Engine {
public:
  explicit Engine(EngineConfig config);
  ~Engine();

  void Run();

  Engine(const Engine &) = delete;
  auto operator=(const Engine &) -> Engine & = delete;

  Engine(Engine &&) = delete;
  auto operator=(Engine &&) -> Engine & = delete;

private:
  EngineConfig config_;
  struct Impl;
  std::unique_ptr<Impl> impl_;
};

} // namespace owo
