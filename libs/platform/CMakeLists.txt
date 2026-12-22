add_library(owo_platform STATIC )
add_library(owo::platform ALIAS owo_platform)

target_sources(owo_platform
  PRIVATE
  src/platform.cpp
  PUBLIC
  FILE_SET HEADERS
  BASE_DIRS include
  FILES
  include/owo/platform/platform.hpp
)

owo_set_defaults(owo_platform PUBLIC)
