cmake_minimum_required(VERSION 3.30.0)
project("NBodyExperiment")

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable("NBodyExperiment" "src/main.cpp" "src/body.cpp")
target_include_directories("NBodyExperiment" PRIVATE "./src" "./src/headers")