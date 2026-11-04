cmake_minimum_required(VERSION 3.10.0)
project(vscode VERSION 0.1.0 LANGUAGES C)

add_library(randlib STATIC src/random_word_generator.c)
target_include_directories(randlib
    PUBLIC 
        ${PROJECT_SOURCE_DIR}/include
)
add_executable(vscode src/main.c)
target_link_libraries(vscode PRIVATE randlib)
include(CTest)

enable_testing()
