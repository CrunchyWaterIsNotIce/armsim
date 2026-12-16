cmake_minimum_required(VERSION 3.20)
project(armsim CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

option(ARMSIM_SANITIZE "Build with ASan + UBSan" OFF)

add_compile_options(-Wall -Wextra -Wpedantic)
if(ARMSIM_SANITIZE)
  add_compile_options(-fsanitize=address,undefined -fno-omit-frame-pointer)
  add_link_options(-fsanitize=address,undefined)
endif()

add_library(armsim_core
  src/memory.cpp
  src/decoder.cpp
  src/cpu.cpp
  src/loader.cpp
  src/cache.cpp
  src/predictor.cpp
)
target_include_directories(armsim_core PUBLIC include)

add_executable(armsim src/main.cpp)
target_link_libraries(armsim PRIVATE armsim_core)

# ---- tests ----
include(CTest)
if(BUILD_TESTING)
  include(FetchContent)
  FetchContent_Declare(Catch2
    GIT_REPOSITORY https://github.com/catchorg/Catch2.git
    GIT_TAG v3.5.4)
  FetchContent_MakeAvailable(Catch2)

  add_executable(armsim_tests
    tests/test_memory.cpp
    tests/test_decoder.cpp
    tests/test_cpu.cpp
    tests/test_cache.cpp
  )
  target_link_libraries(armsim_tests PRIVATE armsim_core Catch2::Catch2WithMain)
  list(APPEND CMAKE_MODULE_PATH ${catch2_SOURCE_DIR}/extras)
  include(Catch)
  catch_discover_tests(armsim_tests)
endif()
