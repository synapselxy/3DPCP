# CMake generated Testfile for 
# Source directory: /home/xiaoyue/Documents/3DPCP/slam6d-code/testing/segmentation
# Build directory: /home/xiaoyue/Documents/3DPCP/slam6d-code/testing/segmentation
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(test_segmentation_disjoint-set_run "/home/xiaoyue/Documents/3DPCP/slam6d-code/bin/test_segmentation_disjoint-set")
set_tests_properties(test_segmentation_disjoint-set_run PROPERTIES  DEPENDS "test_segmentation_disjoint-set_build" _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/segmentation/CMakeLists.txt;7;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/segmentation/CMakeLists.txt;0;")
add_test(test_segmentation_disjoint-set_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_segmentation_disjoint-set")
set_tests_properties(test_segmentation_disjoint-set_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/segmentation/CMakeLists.txt;8;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/segmentation/CMakeLists.txt;0;")
add_test(test_segmentation_segment-graph_run "/home/xiaoyue/Documents/3DPCP/slam6d-code/bin/test_segmentation_segment-graph")
set_tests_properties(test_segmentation_segment-graph_run PROPERTIES  DEPENDS "test_segmentation_segment-graph_build" _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/segmentation/CMakeLists.txt;11;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/segmentation/CMakeLists.txt;0;")
add_test(test_segmentation_segment-graph_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_segmentation_segment-graph")
set_tests_properties(test_segmentation_segment-graph_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/segmentation/CMakeLists.txt;12;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/segmentation/CMakeLists.txt;0;")
