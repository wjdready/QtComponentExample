cmake_minimum_required(VERSION 3.20)
project(MyComponent VERSION 1.0)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED Core)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Core Widgets)

set(SOURCES
    src/mycomponent.cpp
    src/mycomponent.h
    res/component.qrc
)

add_library(MyComponent ${SOURCES})
if(BUILD_SHARED_LIBS)
    target_compile_definitions(MyComponent
        PUBLIC  MYCOMPONENT_SHARED
        PRIVATE MYCOMPONENT_LIB
    )
endif()

target_include_directories(MyComponent
    PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/src
)

target_link_libraries(MyComponent PUBLIC
    Qt${QT_VERSION_MAJOR}::Core
    Qt${QT_VERSION_MAJOR}::Widgets
)
