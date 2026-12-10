cmake_minimum_required(VERSION 3.20)
project(neural_cpp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Generates compile_commands.json so Neovim's clangd LSP works cleanly
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(neural_cpp
    src/main.cpp
)

target_include_directories(neural_cpp PRIVATE include)
target_compile_options(neural_cpp PRIVATE -Wall -Wextra)
