cmake_minimum_required(VERSION 3.25)

project(OwOEngine
  VERSION 0.1.0
  DESCRIPTION "A simple game engine"
  LANGUAGES C CXX
)

option(OWO_BUILD_SANDBOX
  "Build the development sandbox"
  ${PROJECT_IS_TOP_LEVEL}
)
option(OWO_BUILD_EDITOR
  "Build the editor"
  ${PROJECT_IS_TOP_LEVEL}
)

option(OWO_BUILD_SERVER
  "Build the server"
  ${PROJECT_IS_TOP_LEVEL}
)


option(OWO_WARNINGS_AS_ERRORS
  "Treat compiler warnings as errors"
  OFF
)
option(OWO_ENABLE_SANITIZERS
  "Enable memory and undefined behaviour diagnostics"
  OFF
)

include(cmake/Warnings.cmake)
include(cmake/Sanitizers.cmake)
include(cmake/Dependencies.cmake)

add_subdirectory(external)
add_subdirectory(libs)
add_subdirectory(apps)


if(PROJECT_IS_TOP_LEVEL)
  include(CTest)
  if(BUILD_TESTING)
    add_subdirectory(tests)
  endif()
endif()

owo_set_defaults(owo PUBLIC)
