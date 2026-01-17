cmake_minimum_required(VERSION 3.10)
project(vehicle_control)

set(CMAKE_CXX_STANDARD 17)

enable_testing()

add_executable(runTests
    src/speed_controller.cpp
    test/test_speed_controller.cpp
)

target_include_directories(runTests PRIVATE src)

target_link_libraries(runTests gtest gtest_main pthread)

add_test(NAME SpeedControllerTests COMMAND runTests)

