# CMake generated Testfile for 
# Source directory: /home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio
# Build directory: /home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(test_icosphere "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_icosphere")
set_tests_properties(test_icosphere PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;27;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;0;")
add_test(test_libscan_io_uos_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "scan_io_uos")
set_tests_properties(test_libscan_io_uos_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;31;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;0;")
add_test(test_libscan_io_xyz_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "scan_io_xyz")
set_tests_properties(test_libscan_io_xyz_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;32;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;0;")
add_test(test_libscan_io_uos_rgb_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "scan_io_uos_rgb")
set_tests_properties(test_libscan_io_uos_rgb_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;33;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;0;")
add_test(test_scanio_helper_run "/home/xiaoyue/Documents/3DPCP/slam6d-code/bin/test_scanio_helper")
set_tests_properties(test_scanio_helper_run PROPERTIES  DEPENDS "test_scanio_helper_build" _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;35;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;0;")
add_test(test_scanio_helper_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_scanio_helper")
set_tests_properties(test_scanio_helper_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;36;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;0;")
add_test(test_scanio_readscans_run "/home/xiaoyue/Documents/3DPCP/slam6d-code/bin/test_scanio_readscans" "/home/xiaoyue/Documents/3DPCP/slam6d-code")
set_tests_properties(test_scanio_readscans_run PROPERTIES  DEPENDS "test_scanio_readscans_build;test_libscan_io_uos_build;test_libscan_io_xyz_build test_icosphere" _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;39;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;0;")
add_test(test_scanio_readscans_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_scanio_readscans")
set_tests_properties(test_scanio_readscans_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;40;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;0;")
add_test(test_icosphere_zip "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_icosphere_zip")
set_tests_properties(test_icosphere_zip PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;44;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;0;")
add_test(test_scanio_zipreader_build "/usr/bin/cmake" "--build" "/home/xiaoyue/Documents/3DPCP/slam6d-code" "--target" "test_scanio_zipreader")
set_tests_properties(test_scanio_zipreader_build PROPERTIES  _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;45;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;0;")
add_test(test_scanio_zipreader_run "/home/xiaoyue/Documents/3DPCP/slam6d-code/bin/test_scanio_zipreader")
set_tests_properties(test_scanio_zipreader_run PROPERTIES  DEPENDS "test_scanio_zipreader_build;test_libscan_io_uos_rgb_build;test_icosphere_zip" _BACKTRACE_TRIPLES "/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;49;add_test;/home/xiaoyue/Documents/3DPCP/slam6d-code/testing/scanio/CMakeLists.txt;0;")
