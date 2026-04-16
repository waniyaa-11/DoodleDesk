# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\SimpleDrawingApp_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\SimpleDrawingApp_autogen.dir\\ParseCache.txt"
  "SimpleDrawingApp_autogen"
  )
endif()
