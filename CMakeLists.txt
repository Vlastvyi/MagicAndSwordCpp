cmake_minimum_required(VERSION 3.14)
project(MagicAndSword LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Источники
file(GLOB_RECURSE SOURCES "src/*.cpp")
file(GLOB_RECURSE HEADERS "include/*.h")

# Включаем директорию заголовков
include_directories(${PROJECT_SOURCE_DIR}/include)

# Исполняемый файл
add_executable(MagicAndSword ${SOURCES} ${HEADERS})