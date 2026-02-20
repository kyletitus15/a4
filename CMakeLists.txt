cmake_minimum_required(VERSION 3.10)

# Set the C++ standard to C++23
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# used by cmake to id project
project(a3)

# include directory headers
# include_directories(${CMAKE_SOURCE_DIR}/include)

# main executable
add_executable(a3 main.cpp)