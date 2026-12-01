cmake_minimum_required(VERSION 3.5 FATAL_ERROR)

project(inu)
include(FetchContent)
FetchContent_Declare(ftxui
        GIT_REPOSITORY https://github.com/ArthurSonzogni/FTXUI
        GIT_TAG v7.0.3
)
FetchContent_MakeAvailable(ftxui)

add_executable(inu src/main.cpp)
target_link_libraries(inu PRIVATE ftxui::ftxui)