cmake_minimum_required(VERSION 4.3)
project(2DGame)

set(CMAKE_CXX_STANDARD 23)

find_package(SDL3 REQUIRED CONFIG)
find_package(SDL3_ttf REQUIRED CONFIG)
find_package(SDL3_image REQUIRED CONFIG)
find_package(SDL3_mixer REQUIRED CONFIG)

add_executable(2DGame src/main.cpp
        src/Application.cpp
        src/Application.h
)

target_link_libraries(2DGame PRIVATE
    SDL3::SDL3
    SDL3_ttf::SDL3_ttf
    SDL3_image::SDL3_image
    SDL3_mixer::SDL3_mixer
)
