cmake_minimum_required(VERSION 4.0)
project(BrickStoryEngine)

set(CMAKE_CXX_STANDARD 17)

add_executable(BrickStoryEngine main.cpp
        main.cpp
        play.cpp
        play.h
        parsing.cpp
        parsing.h
        edit.cpp
        edit.h
        files.cpp
        files.h
        logging.cpp
        logging.h
        platform_utils.cpp
        platform_utils.h
        problems.h
        problems.cpp)
