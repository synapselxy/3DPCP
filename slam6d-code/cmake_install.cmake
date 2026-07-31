# Install script for directory: /home/xiaoyue/Documents/3DPCP/slam6d-code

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
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/show/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/slam6d/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/scanio/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/scanserver/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/segmentation/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/normals/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/veloslam/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/qtshow/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/grid/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/pmd/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/shapes/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/floorplan/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/thermo/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/slam6d/fbr/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/scanner/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/model/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/collision/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/peopleremover/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/spherical_quadtree/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/cuda/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/ros/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/tools/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/gps/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/curvefusion/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/mesh/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/detectCylinder/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/3rdparty/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/src/calibration/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/bindings/cmake_install.cmake")
  include("/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/cmake_install.cmake")

endif()

if(CMAKE_INSTALL_COMPONENT)
  set(CMAKE_INSTALL_MANIFEST "install_manifest_${CMAKE_INSTALL_COMPONENT}.txt")
else()
  set(CMAKE_INSTALL_MANIFEST "install_manifest.txt")
endif()

string(REPLACE ";" "\n" CMAKE_INSTALL_MANIFEST_CONTENT
       "${CMAKE_INSTALL_MANIFEST_FILES}")
file(WRITE "/home/xiaoyue/Documents/3DPCP/slam6d-code/${CMAKE_INSTALL_MANIFEST}"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
