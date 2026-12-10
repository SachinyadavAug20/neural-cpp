cmake_minimum_required(VERSION 3.20)
project(neural_cpp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Generates compile_commands.json so Neovim's clangd LSP works cleanly
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# --- library: everything under src/ except main.cpp, shared by the app and the tests ---
file(GLOB_RECURSE NN_SOURCES CONFIGURE_DEPENDS src/*.cpp)
list(FILTER NN_SOURCES EXCLUDE REGEX "src/main\\.cpp$")

add_library(neural_cpp_lib ${NN_SOURCES})
target_include_directories(neural_cpp_lib PUBLIC include)
target_compile_options(neural_cpp_lib PRIVATE -Wall -Wextra)

# --- application ---
add_executable(neural_cpp src/main.cpp)
target_link_libraries(neural_cpp PRIVATE neural_cpp_lib)

# --- tests ---
enable_testing()
find_package(GTest REQUIRED)

file(GLOB TEST_SOURCES CONFIGURE_DEPENDS test/*.cpp)
add_executable(neural_cpp_tests ${TEST_SOURCES})
target_link_libraries(neural_cpp_tests PRIVATE neural_cpp_lib GTest::gtest_main)
target_compile_options(neural_cpp_tests PRIVATE -Wall -Wextra)

add_test(NAME unit_tests COMMAND neural_cpp_tests)
