cmake_minimum_required(VERSION 4.2)
project(Practice)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_PREFIX_PATH "/opt/homebrew/opt/qt")

find_package(Qt6 REQUIRED COMPONENTS Widgets Core Gui)

qt_standard_project_setup()

add_executable(Practice
        main.cpp
        mainwindow.cpp
        mainwindow.h
)

target_link_libraries(Practice Qt6::Widgets Qt6::Core Qt6::Gui)