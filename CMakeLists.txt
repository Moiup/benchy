cmake_minimum_required(VERSION 3.20.0)

set(PROJECT_NAME benchy)

project(${PROJECT_NAME})

set(LIB_FOLDER_NAME "benchy")

set(LIB_PATH "${PROJECT_SOURCE_DIR}/${LIB_FOLDER_NAME}")
set(HEADER_PATH "${LIB_PATH}")
set(SRC_PATH "${LIB_PATH}")


include_directories(
    .
    ${LIB_FOLDER_NAME}
    ${LIB_FOLDER_NAME}/include
    ${LIB_FOLDER_NAME}/include/libcmaes
    ${LIB_FOLDER_NAME}/build
    ${LIB_FOLDER_NAME}/build/include
    ${LIB_FOLDER_NAME}/build/include/libcmaes
)

set(HEADER
    ${HEADER_PATH}/benchy.h
)

set(SRC
    ${SRC_PATH}/benchy.cpp
)

add_library(${PROJECT_NAME}
    ${HEADER}
    ${SRC}
)

target_include_directories(${PROJECT_NAME} PUBLIC
    .    
    ${HEADER_PATH}
    ${SRC_PATH}
)