# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\KalkulatorRazlike_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\KalkulatorRazlike_autogen.dir\\ParseCache.txt"
  "KalkulatorRazlike_autogen"
  )
endif()
