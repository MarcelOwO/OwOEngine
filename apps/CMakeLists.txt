
if(OWO_BUILD_EDITOR)
  add_subdirectory(editor)
endif()

if(OWO_BUILD_Server)
  add_subdirectory(server)
endif()

if(OWO_BUILD_SANDBOX)
  add_subdirectory(sandbox)
endif()
