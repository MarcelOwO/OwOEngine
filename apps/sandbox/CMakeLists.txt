add_executable(sandbox)
target_sources(sandbox
  PRIVATE
  src/sandbox.cpp
)

owo_set_defaults(sandbox PRIVATE)

target_link_libraries(sandbox
  PRIVATE
  owo::engine
)
