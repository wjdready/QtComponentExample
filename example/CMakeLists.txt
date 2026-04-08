cmake_minimum_required(VERSION 3.20)
project(MyComponentTest)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

find_package(Qt5 REQUIRED COMPONENTS Core Widgets)

add_executable(MyComponentTest example.cpp)

option(BUILD_SHARED_LIBS "Build shared library" OFF)
add_subdirectory(${CMAKE_CURRENT_SOURCE_DIR}/.. MyComponent_build)

target_link_libraries(MyComponentTest PRIVATE
    Qt5::Core
    Qt5::Widgets
)

target_link_libraries(MyComponentTest PUBLIC
    MyComponent
)
