function(owo_set_defaults target scope)
  target_compile_features(${target} ${scope} cxx_std_23)

  if (scope STREQUAL "INTERFACE")
    return()
  endif()

  set_target_properties(${target} PROPERTIES
    CXX_EXTENSIONS OFF
  )

  if(MSVC)
    target_compile_options(${target} PRIVATE
      /W4
      /permissive-
    )
  elseif(CMAKE_CXX_COMPILER_ID MATCHES "Clang|GNU")
    target_compile_options(${target} PRIVATE
      -Wall
      -Wextra
      -Wpedantic
      -Wshadow
      -Wconversion
      -Wsign-conversion
      -Wnon-virtual-dtor
    )
  endif()
endfunction()
