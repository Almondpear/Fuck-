cmake_minimum_required(VERSION 3.22.1)

project("fuck")

# Deine native Library
add_library(${CMAKE_PROJECT_NAME} SHARED
    native-lib.cpp
)

# Android system libs
find_library(log-lib log)
find_library(android-lib android)

# Falls du später OpenGL nutzt:
find_library(egl-lib EGL)
find_library(gles-lib GLESv3)

target_link_libraries(
    ${CMAKE_PROJECT_NAME}
    ${log-lib}
    ${android-lib}
    ${egl-lib}
    ${gles-lib}
)
