# CMake generated Testfile for 
# Source directory: /home/xiaoyue/Documents/3DPCP/slam6d-code/testing/apriltag
# Build directory: /home/xiaoyue/Documents/3DPCP/slam6d-code/testing/apriltag
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(test_apriltag_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_apriltag")
set_tests_properties(test_apriltag_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/apriltag/CMakeLists.txt;5;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/apriltag/CMakeLists.txt;0;")
add_test(test_apriltag "/home/xiaoyue/Documents/3DPCP/slam6d-code/bin/test_apriltag")
set_tests_properties(test_apriltag PROPERTIES  DEPENDS "test_apriltag_build" _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/apriltag/CMakeLists.txt;9;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/apriltag/CMakeLists.txt;0;")
