# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\jun1_2025_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\jun1_2025_autogen.dir\\ParseCache.txt"
  "jun1_2025_autogen"
  )
endif()
