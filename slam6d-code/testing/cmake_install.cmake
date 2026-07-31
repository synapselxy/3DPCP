# Install script for directory: /home/xiaoyue/Documents/3DPCP/slam6d-code/testing

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "/usr/local")
endif()
string(REGEX REPLACE "/$" "" CMAKE_INSTALL_PREFIX "${CMAKE_INSTALL_PREFIX}")

# Set the install configuration name.
if(NOT DEFINED CMAKE_INSTALL_CONFIG_NAME)
  if(BUILD_TYPE)
    string(REGEX REPLACE "^[^A-Za-z0-9_]+" ""
           CMAKE_INSTALL_CONFIG_NAME "${BUILD_TYPE}")
  else()
    set(CMAKE_INSTALL_CONFIG_NAME "")
  endif()
  message(STATUS "Install configuration: \"${CMAKE_INSTALL_CONFIG_NAME}\"")
endif()

# Set the component getting installed.
if(NOT CMAKE_INSTALL_COMPONENT)
  if(COMPONENT)
    message(STATUS "Install component: \"${COMPONENT}\"")
    set(CMAKE_INSTALL_COMPONENT "${COMPONENT}")
  else()
    set(CMAKE_INSTALL_COMPONENT)
  endif()
endif()

# Install shared libraries without execute permission?
if(NOT DEFINED CMAKE_INSTALL_SO_NO_EXE)
  set(CMAKE_INSTALL_SO_NO_EXE "1")
endif()

# Is this installation the result of a crosscompile?
if(NOT DEFINED CMAKE_CROSSCOMPILING)
  set(CMAKE_CROSSCOMPILING "FALSE")
endif()

# Set default install directory permissions.
if(NOT DEFINED CMAKE_OBJDUMP)
  set(CMAKE_OBJDUMP "/usr/bin/objdump")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for each subdirectory.
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/data/icosphere/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/data/change_detection/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/peopleremover/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/segmentation/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/model/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/apriltag/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/show/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/codestyle/cmake_install.cmake")

endif()

