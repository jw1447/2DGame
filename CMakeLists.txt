cmake_minimum_required(VERSION 3.31.6)
project(2DGame)

set(CMAKE_CXX_STANDARD 23)

list(PREPEND CMAKE_PREFIX_PATH "/opt/homebrew")

find_package(SDL3 REQUIRED CONFIG)
find_package(SDL3_ttf REQUIRED CONFIG)
find_package(SDL3_image REQUIRED CONFIG)
find_package(SDL3_mixer REQUIRED CONFIG)

add_executable(2DGame src/main.cpp
        src/Application.cpp
        src/Application.h
        src/Friendly.cpp
        src/Friendly.h++
        src/Entity.cpp
        src/Entity.h++
        src/Enemy.cpp
        src/Enemy.h++
        src/MainMenu.cpp
        src/MainMenu.h++
        src/utils/Button.cpp
        src/utils/Button.h++
        src/global.h++
)

target_link_libraries(2DGame PRIVATE
    SDL3::SDL3-shared
    SDL3_ttf::SDL3_ttf-shared
    SDL3_image::SDL3_image-shared
    SDL3_mixer::SDL3_mixer-shared
)

add_custom_command(TARGET 2DGame POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_directory
    ${CMAKE_SOURCE_DIR}/src/img $<TARGET_FILE_DIR:2DGame>/img
    COMMAND ${CMAKE_COMMAND} -E copy_directory
    ${CMAKE_SOURCE_DIR}/src/fonts $<TARGET_FILE_DIR:2DGame>/fonts
)
