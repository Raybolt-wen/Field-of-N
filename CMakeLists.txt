cmake_minimum_required(VERSION 3.16)

project(field_of_N LANGUAGES CXX)

add_library(bijection src/bijection.cpp)
target_include_directories(bijection PUBLIC include)
target_compile_features(bijection PUBLIC cxx_std_17)

add_executable(field_of_N src/code.cpp)
target_link_libraries(field_of_N PRIVATE bijection)
