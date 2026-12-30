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

# Application
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

add_executable(tictactoe
  src/main.cpp
  src/app/app.cpp
  src/app/window.cpp)

target_include_directories(tictactoe PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/src)
target_link_libraries(tictactoe PRIVATE SDL3::SDL3)
target_compile_options(tictactoe PRIVATE -Wall -Wextra -Wpedantic)