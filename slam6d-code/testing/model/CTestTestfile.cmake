# CMake generated Testfile for 
# Source directory: /home/xiaoyue/Documents/3DPCP/slam6d-code/testing/model
# Build directory: /home/xiaoyue/Documents/3DPCP/slam6d-code/testing/model
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(test_model_rotation3d_run "/home/xiaoyue/Documents/3DPCP/slam6d-code/bin/test_model_rotation3d")
set_tests_properties(test_model_rotation3d_run PROPERTIES  DEPENDS "test_model_rotation3d_build" _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/model/CMakeLists.txt;11;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/model/CMakeLists.txt;0;")
add_test(test_model_rotation3d_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_model_rotation3d")
set_tests_properties(test_model_rotation3d_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/model/CMakeLists.txt;12;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/model/CMakeLists.txt;0;")
add_test(test_model_point3d_run "/home/xiaoyue/Documents/3DPCP/slam6d-code/bin/test_model_point3d")
set_tests_properties(test_model_point3d_run PROPERTIES  DEPENDS "test_model_point3d_build" _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/model/CMakeLists.txt;15;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/model/CMakeLists.txt;0;")
add_test(test_model_point3d_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_model_point3d")
set_tests_properties(test_model_point3d_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/model/CMakeLists.txt;16;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/model/CMakeLists.txt;0;")
