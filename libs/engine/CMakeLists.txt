add_library(owo STATIC)
add_library(owo::engine ALIAS owo)

target_sources(owo
  PRIVATE
    src/engine.cpp
    src/config.cpp
    PUBLIC
    FILE_SET HEADERS
    BASE_DIRS include
    FILES
    include/owo/engine.hpp
    include/owo/config.hpp
)

target_link_libraries(owo PRIVATE owo::logger owo::platform)
