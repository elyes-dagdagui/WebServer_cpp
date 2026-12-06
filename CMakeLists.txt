cmake_minimum_required(VERSION 3.16)
project(WebServer CXX)

# C++ Standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Include directories
include_directories(${PROJECT_SOURCE_DIR}/include)

# Source files - use find_package to handle source files explicitly
file(GLOB SERVER_SOURCES 
    "src/server/*.cpp"
    "src/utils/*.cpp"
)

# Create executable with main.cpp and all sources
add_executable(WebServer main.cpp ${SERVER_SOURCES})

# Compiler flags for LLVM/Clang
if(CMAKE_COMPILER_IS_GNUCC OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
    target_compile_options(WebServer PRIVATE -Wall -Wextra -Wpedantic)
elseif(CMAKE_CXX_COMPILER_ID STREQUAL "Intel")
    target_compile_options(WebServer PRIVATE "-Wall" "-Wextra")
endif()

# For MSVC (if you ever switch to Visual Studio)
if(MSVC)
    target_compile_options(WebServer PRIVATE /W4 /permissive-)
endif()

# Installation
install(TARGETS WebServer DESTINATION bin)