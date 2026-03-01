cmake_minimum_required(VERSION 3.16)
project(dz_prac LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(dz_prac
    src/main.cpp
)

target_include_directories(dz_prac PRIVATE include)
