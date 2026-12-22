#include <print>

#include "owo/config.hpp"
#include "owo/engine.hpp"

int main() {
  owo::EngineConfig config{"Test"};
  owo::Engine engine{config};

  engine.Run();

  return 0;
}
