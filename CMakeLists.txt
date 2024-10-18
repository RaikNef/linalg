cmake_minimum_required(VERSION 3.10)

project(test_linalg)
add_executable(proga test/main.cpp)
add_subdirectory(linalg/)
set_property(TARGET ${laba} PROPERTY   CXX_STANDARD 17)
target_link_libraries(proga PUBLIC linalg)