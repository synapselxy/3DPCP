# CMake generated Testfile for 
# Source directory: /home/xiaoyue/Documents/3DPCP/slam6d-code/testing/peopleremover
# Build directory: /home/xiaoyue/Documents/3DPCP/slam6d-code/testing/peopleremover
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(test_change_detection_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_change_detection")
set_tests_properties(test_change_detection_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/peopleremover/CMakeLists.txt;1;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/peopleremover/CMakeLists.txt;0;")
add_test(test_peopleremover_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "peopleremover")
set_tests_properties(test_peopleremover_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/peopleremover/CMakeLists.txt;2;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/peopleremover/CMakeLists.txt;0;")
add_test(test_peopleremover_run "/home/xiaoyue/Documents/3DPCP/slam6d-code/bin/peopleremover" "-s" "0" "-e" "9" "--voxel-size=0.1" "--maxrange-method=normals" "--normal-method=angle" "-f" "uosr" "../data/change_detection")
set_tests_properties(test_peopleremover_run PROPERTIES  DEPENDS "test_change_detection_build;test_peopleremover_build" _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/peopleremover/CMakeLists.txt;4;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/peopleremover/CMakeLists.txt;0;")
add_test(test_peopleremover_generate_md5 "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_peopleremover_generate_md5")
set_tests_properties(test_peopleremover_generate_md5 PROPERTIES  DEPENDS "test_peopleremover_run" _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/peopleremover/CMakeLists.txt;25;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/peopleremover/CMakeLists.txt;0;")
add_test(test_peopleremover_compare_md5 "/usr/bin/cmake" "-E" "compare_files" "hashes.txt" "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/peopleremover/hashes.txt")
set_tests_properties(test_peopleremover_compare_md5 PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/peopleremover/CMakeLists.txt;30;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/peopleremover/CMakeLists.txt;0;")
