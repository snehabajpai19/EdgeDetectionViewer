cmake_minimum_required(VERSION 3.22.1)

project("edgedetection")

find_package(OpenCV REQUIRED CONFIG)

add_library(edgedetection SHARED native-lib.cpp)

target_link_libraries(edgedetection
        OpenCV::opencv_java4
        log
        c++_shared)