# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Release")
  file(REMOVE_RECURSE
  "CMakeFiles\\Razlika_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\Razlika_autogen.dir\\ParseCache.txt"
  "Razlika_autogen"
  )
endif()
