#pragma once

#include <string>
#include <string_view>

namespace owo {

class EngineConfig {

public:
  explicit EngineConfig(std::string_view projectName);

private:
  std::string name_;
};

} // namespace owo
