#include <owo/config.hpp>
#include <string_view>

namespace owo {

EngineConfig::EngineConfig(std::string_view projectName)
    : name_(projectName) {};

} // namespace owo
