add_library(owo_platform STATIC )
add_library(owo::platform ALIAS owo_platform)

if(CMAKE_SYTEM_NAME STREQUAL "Darwin")
  enable_language(OBJCXX)
endif()

target_sources(owo_platform
  PRIVATE
    src/platform.cpp
  PUBLIC
    FILE_SET HEADERS
    BASE_DIRS include
    FILES
      include/owo/platform/window.hpp
      include/owo/platform/platform.hpp
      include/owo/platform/window_config.hpp
)

owo_set_defaults(owo_platform PUBLIC)
if(CMAKE_SYTEM_NAME STREQUAL "Darwin")
  find_library(APPKIT_FRAMEWORK AppKit REQUIRED)

  target_sources(owo_platform PRIVATE
    src/backends/macos/application.mm
    src/backends/macos/window.mm
  )
  set_target_properties(owo_platform PROPERTIES
    OBJCXX_STANDARD 23
    OBJCXX_STANDARD_REQUIRED YES
    OBJCXX_EXTENSION OFF
  )
  target_compile_OPTIONS(owo_platform PRIVATE
    "$<$<COMPILE_LANGUAGE:OBJCXX>:-fobjc-arc>"
  )
  target_link_libraries(owo_platform PRIVATE
    ${APPKIT_FRAMEWORK}
  )
endif()
