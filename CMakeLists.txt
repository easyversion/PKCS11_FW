cmake_minimum_required(VERSION 3.20)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_compile_options(-Wall -Wextra)

project(PKCS11_FW VERSION 1.0.0 LANGUAGES CXX)

file(GLOB_RECURSE LIB_SRC ${CMAKE_CURRENT_SOURCE_DIR}/adapter/*.cpp)

add_library(pkcs11 SHARED ${LIB_SRC})

target_include_directories(pkcs11 PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)