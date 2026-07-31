# CMake generated Testfile for 
# Source directory: /home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree
# Build directory: /home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(test_kdtree_indexed_run "/home/xiaoyue/Documents/3DPCP/slam6d-code/bin/test_kdtree_indexed")
set_tests_properties(test_kdtree_indexed_run PROPERTIES  DEPENDS "test_kdtree_indexed_build" _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/CMakeLists.txt;13;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/CMakeLists.txt;0;")
add_test(test_kdtree_indexed_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_kdtree_indexed")
set_tests_properties(test_kdtree_indexed_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/CMakeLists.txt;14;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/CMakeLists.txt;0;")
add_test(test_kdtree_indexed_random_run "/home/xiaoyue/Documents/3DPCP/slam6d-code/bin/test_kdtree_indexed_random")
set_tests_properties(test_kdtree_indexed_random_run PROPERTIES  DEPENDS "test_kdtree_indexed_random_build" _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/CMakeLists.txt;17;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/CMakeLists.txt;0;")
add_test(test_kdtree_indexed_random_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_kdtree_indexed_random")
set_tests_properties(test_kdtree_indexed_random_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/CMakeLists.txt;18;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/CMakeLists.txt;0;")
add_test(test_kdtree_run "/home/xiaoyue/Documents/3DPCP/slam6d-code/bin/test_kdtree")
set_tests_properties(test_kdtree_run PROPERTIES  DEPENDS "test_kdtree_build" _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/CMakeLists.txt;21;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/CMakeLists.txt;0;")
add_test(test_kdtree_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_kdtree")
set_tests_properties(test_kdtree_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/CMakeLists.txt;22;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/CMakeLists.txt;0;")
add_test(test_bkdtree_run "/home/xiaoyue/Documents/3DPCP/slam6d-code/bin/test_bkdtree")
set_tests_properties(test_bkdtree_run PROPERTIES  DEPENDS "test_bkdtree_build" _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/CMakeLists.txt;25;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/CMakeLists.txt;0;")
add_test(test_bkdtree_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_bkdtree")
set_tests_properties(test_bkdtree_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/CMakeLists.txt;26;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/kdtree/CMakeLists.txt;0;")
