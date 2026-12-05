cmake_minimum_required(VERSION 3.10)
project(client_orders LANGUAGES CXX)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)

option(ENABLE_COVERAGE "Enable coverage" OFF)
if(ENABLE_COVERAGE)
    add_compile_options(--coverage -O0 -g)
    add_link_options(--coverage)
endif()

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_library(client_orders_lib src/mainwindow.hpp src/mainwindow.cpp)
target_link_libraries(client_orders_lib PRIVATE Qt6::Widgets)

add_executable(${PROJECT_NAME} src/main.cpp)
target_link_libraries(${PROJECT_NAME} PRIVATE Qt6::Widgets client_orders_lib)

enable_testing()
add_subdirectory(tests)
