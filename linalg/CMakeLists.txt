cmake_minimum_required(VERSION 3.10)

project(mathlibrary)
add_library(sigma_algebra "source/supermatan.cpp")
target_include_directories(sigma_algebra PUBLIC "source/")