cmake_minimum_required(VERSION 3.20)

project(CppInterop LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(PYBIND11_FINDPYTHON ON)

find_package(Python 3.12...<3.13 REQUIRED
    COMPONENTS Interpreter Development.Embed
)

find_package(pybind11 CONFIG REQUIRED)

add_executable(cpp_interop main.cpp)

target_link_libraries(cpp_interop
    PRIVATE pybind11::embed
)