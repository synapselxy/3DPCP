cmake_minimum_required(VERSION 3.22)
project(kd-tree)
set(CMAKE_CXX_STANDARD 23)

CMAKE_MINIMUM_REQUIRED(VERSION 2.8 FATAL_ERROR)
FIND_PACKAGE( OpenCV REQUIRED )
# 添加 include 文件夹到头文件搜索路径
#include_directories(${CMAKE_SOURCE_DIR}/include)
include_directories(${/home/xiaoyue/Documents/opencv/include})
ADD_EXECUTABLE( kdtest src/kdtest.cpp include/slam6d/kd.cc)
#TARGET_INCLUDE_DIRECTORIES( kdtest PRIVATE include)
# 目标配置
target_include_directories(kdtest PRIVATE ${CMAKE_SOURCE_DIR}/include)
TARGET_LINK_LIBRARIES( kdtest ${OpenCV_LIBS})