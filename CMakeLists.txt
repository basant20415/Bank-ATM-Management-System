cmake_minimum_required(VERSION 3.0)


project(PRINT) # change project name

set(CMAKE_CXX_STANDARD 17)

include_directories(includes/ utils/)

set(SOURCE
src/main.cpp
src/bank_management.cpp
src/atm_management.cpp
)

add_executable(${PROJECT_NAME} ${SOURCE})