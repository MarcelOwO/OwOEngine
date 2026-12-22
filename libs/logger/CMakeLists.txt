add_library(owo_logger STATIC )
add_library(owo::logger ALIAS owo_logger)

target_sources(owo_logger
  PRIVATE
  src/logger.cpp
  PUBLIC
  FILE_SET HEADERS
  BASE_DIRS include
  FILES
  include/owo/logger/logger.hpp
)

owo_set_defaults(owo_logger PUBLIC)
