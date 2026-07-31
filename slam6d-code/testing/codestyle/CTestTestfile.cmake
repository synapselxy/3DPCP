# CMake generated Testfile for 
# Source directory: /home/xiaoyue/Documents/3DPCP/slam6d-code/testing/codestyle
# Build directory: /home/xiaoyue/Documents/3DPCP/slam6d-code/testing/codestyle
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(test_line_endings_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_line_endings")
set_tests_properties(test_line_endings_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/codestyle/CMakeLists.txt;3;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/codestyle/CMakeLists.txt;0;")
add_test(test_trailing_whitespace_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_trailing_whitespace")
set_tests_properties(test_trailing_whitespace_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/codestyle/CMakeLists.txt;7;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/codestyle/CMakeLists.txt;0;")
add_test(test_line_endings_run "/home/xiaoyue/Documents/3DPCP/slam6d-code/bin/test_line_endings" "/home/xiaoyue/Documents/3DPCP/slam6d-code/src" "/home/xiaoyue/Documents/3DPCP/slam6d-code/include")
set_tests_properties(test_line_endings_run PROPERTIES  DEPENDS "test_line_endings_build" _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/codestyle/CMakeLists.txt;9;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/codestyle/CMakeLists.txt;0;")
add_test(test_trailing_whitespace_run "/home/xiaoyue/Documents/3DPCP/slam6d-code/bin/test_trailing_whitespace" "/home/xiaoyue/Documents/3DPCP/slam6d-code/src" "/home/xiaoyue/Documents/3DPCP/slam6d-code/include")
set_tests_properties(test_trailing_whitespace_run PROPERTIES  DEPENDS "test_trailing_whitespace_build" _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/codestyle/CMakeLists.txt;12;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/codestyle/CMakeLists.txt;0;")
