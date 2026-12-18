cmake_minimum_required(VERSION 3.15)
project(Assignment1ADS)

set(CMAKE_CXX_STANDARD 17)

file(GLOB TASKS CONFIGURE_DEPENDS "*.cpp")

foreach(TASK ${TASKS})
    get_filename_component(NAME ${TASK} NAME_WE)
    add_executable(${NAME} ${TASK})
endforeach()


