cmake_minimum_required(VERSION 3.21)
project(tictactoe_rl VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Dependencies
option(TTT_FETCH_SDL3 "Download and build SDL3 even if it is installed" OFF)

if(NOT TTT_FETCH_SDL3)
  find_package(SDL3 3.2 QUIET CONFIG)
endif()

if(SDL3_FOUND)
  message(STATUS "[ttt] Using system SDL3 ${SDL3_VERSION}: ${SDL3_DIR}")
else()
  message(STATUS "[ttt] Fetching and building SDL3 (release-3.4.18)")
  include(FetchContent)
  set(SDL_SHARED OFF)
  set(SDL_STATIC ON)
  FetchContent_Declare(SDL3
    GIT_REPOSITORY https://github.com/libsdl-org/SDL.git
    GIT_TAG release-3.4.18
    GIT_SHALLOW TRUE
    GIT_PROGRESS TRUE)
  FetchContent_MakeAvailable(SDL3)
endif()

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

# Core logic (no SDL)
add_library(ttt_core STATIC src/core/board.cpp)
target_include_directories(ttt_core PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/src)
target_compile_options(ttt_core PRIVATE -Wall -Wextra -Wpedantic)

# Application
add_executable(tictactoe
  src/main.cpp
  src/app/app.cpp
  src/app/renderer.cpp
  src/app/window.cpp)
  
target_link_libraries(tictactoe PRIVATE ttt_core SDL3::SDL3)
target_compile_options(tictactoe PRIVATE -Wall -Wextra -Wpedantic)

# Tests
enable_testing()
add_executable(board_test tests/board_test.cpp)
target_link_libraries(board_test PRIVATE ttt_core)
add_test(NAME board_test COMMAND board_test)