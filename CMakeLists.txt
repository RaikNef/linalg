cmake_minimum_required(VERSION 3.10) 
project(test_linalg)
add_executable(proga test/main.cpp  test/test.cpp)
add_executable(proga_graph test/main_graph.cpp)
add_subdirectory(linalg/)
include_directories(test)
include_directories(linalg)
target_link_libraries(proga PUBLIC linalg)

target_link_libraries(proga_graph ${CMAKE_SOURCE_DIR}/ExLib/library/sfml-graphics.lib)
target_link_libraries(proga_graph ${CMAKE_SOURCE_DIR}/ExLib/library/sfml-system.lib)
target_link_libraries(proga_graph ${CMAKE_SOURCE_DIR}/ExLib/library/sfml-network.lib)
target_link_libraries(proga_graph ${CMAKE_SOURCE_DIR}/ExLib/library/sfml-window.lib)

include_directories(${CMAKE_SOURCE_DIR}/ExLib/include)

target_link_libraries(proga_graph linalg)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)