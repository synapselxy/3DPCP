cmake_minimum_required(VERSION 3.30)
project(Ex4)

set(CMAKE_CXX_STANDARD 17)

list(APPEND CMAKE_MODULE_PATH ${CMAKE_CURRENT_SOURCE_DIR}/cmake)
find_package(Newmat REQUIRED)

add_executable(Ex4 main.cpp)

target_link_libraries(Ex4 ${Newmat_LIBRARIES})
target_include_directories(Ex4 PUBLIC ${Newmat_INCLUDE_DIRS})
