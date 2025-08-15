cmake_minimum_required(VERSION 3.12)

project(Quine)
add_executable(main main.cpp)
target_include_directories(main PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

set_property(TARGET main PROPERTY CXX_STANDARD 17)