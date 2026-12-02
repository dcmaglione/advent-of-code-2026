cmake_minimum_required(VERSION 3.20)
project(advent-of-code-2026 CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
if(NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE Release)
endif()
add_compile_options(-Wall -Wextra -Wpedantic)

file(GLOB SOURCES CONFIGURE_DEPENDS src/day*.cc)
foreach(source ${SOURCES})
  get_filename_component(name ${source} NAME_WE)
  add_executable(${name} ${source})
  target_include_directories(${name} PRIVATE src)
  target_compile_definitions(
    ${name} PRIVATE INPUT_PATH="${CMAKE_SOURCE_DIR}/inputs/${name}.txt"
  )
endforeach()
