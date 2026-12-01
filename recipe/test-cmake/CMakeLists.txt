cmake_minimum_required(VERSION 3.20)
project(test_libmathdx LANGUAGES C CXX)

find_package(libmathdx CONFIG REQUIRED)

add_executable(test_shared main.c)
target_link_libraries(test_shared PRIVATE libmathdx::libmathdx)

add_executable(test_static main.c)
target_link_libraries(test_static PRIVATE libmathdx::libmathdx_static)
