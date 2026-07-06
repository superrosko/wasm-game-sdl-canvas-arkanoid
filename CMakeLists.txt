set(project "game_arkanoid")
cmake_minimum_required(VERSION 3.10)
project(${project})

add_definitions(-std=c++11 -Oz -flto -fno-exceptions -fno-rtti)
include_directories(include)

file(GLOB SOURCES src/*.cpp)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_SOURCE_DIR}/distr")
add_executable(${project} ${SOURCES})

message(STATUS "Setting compilation target to WASM")
set(CMAKE_EXECUTABLE_SUFFIX ".wasm.js")
set_target_properties(${project} PROPERTIES LINK_FLAGS "-sWASM=1 -Oz -flto -fno-exceptions -fno-rtti -sMALLOC=emmalloc -sMODULARIZE=1 -sEXPORT_NAME=wasmGameArkanoid -sFILESYSTEM=0 -sENVIRONMENT=web -sEXPORTED_FUNCTIONS=['_main','_gameStart','_gameStop','_gameRestart','_setPlatformPosition','_gameTick','_getLivesCount','_getScoreCount','_getFieldWidth','_getFieldHeight','_getBallX','_getBallY','_getBallWidth','_getBallHeight','_getPlatformX','_getPlatformY','_getPlatformWidth','_getPlatformHeight','_getBricksCount','_isBrickActive','_getBrickX','_getBrickY','_getBrickWidth','_getBrickHeight','_getBorderX','_getBorderY','_getBorderWidth','_getBorderHeight'] -sINCOMING_MODULE_JS_API=[]")
