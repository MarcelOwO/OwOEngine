#pragma once
#include <string>

namespace owo::platform {

struct WindowConfig {
  std::string title{"OwOEngine"};
  int width{1280};
  int height{720};
  bool resizable{true};
};

} // namespace owo::platform
