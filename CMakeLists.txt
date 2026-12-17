cmake_minimum_required(VERSION 3.12)
project(DZ)

file(GLOB CPP_FILES CONFIGURE_DEPENDS "*.cpp")
foreach(FILE_PATH ${CPP_FILES})
    get_filename_component(EXE_NAME ${FILE_PATH} NAME_WE)
    add_executable(${EXE_NAME} ${FILE_PATH} )
endforeach()
