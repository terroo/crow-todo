cmake_minimum_required(VERSION 3.10)
project(app-crow-todo LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -ffast-math")

file(GLOB SOURCES "*.cpp")

add_executable(${PROJECT_NAME} ${SOURCES})

find_library(MYSQLCLIENT_LIBRARY NAMES mysqlclient)
if(NOT MYSQLCLIENT_LIBRARY)
    message(FATAL_ERROR "libmysqlclient não encontrada")
endif()

target_link_libraries(${PROJECT_NAME} PRIVATE ${MYSQLCLIENT_LIBRARY})
