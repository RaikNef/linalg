cmake_minimum_required(VERSION 3.10)
project(laba)
add_library(tests "test.cpp")
target_include_directories("test" PUBLIC)
