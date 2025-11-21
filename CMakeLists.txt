cmake_minimum_required(VERSION 3.14)
project(Figures_template)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>DLL")
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

# add_subdirectory(external/googletest)

file(GLOB HEADER_FILES include/*.hpp)
file(GLOB IMPL_FILES inline/*.ipp) 
file(GLOB SOURCE_FILES src/*.cpp)

file(GLOB TEST_FILES tests/*.cpp)

add_executable(Figures
    ${SOURCE_FILES}
    ${HEADER_FILES}
    ${IMPL_FILES}
)

target_include_directories(Figures PRIVATE include inline)

add_executable(run_tests 
    ${TEST_FILES}
    ${HEADER_FILES}
    ${IMPL_FILES}
)

target_link_libraries(run_tests gtest gtest_main)
target_include_directories(run_tests PRIVATE include inline)

include(GoogleTest)
gtest_discover_tests(run_tests)