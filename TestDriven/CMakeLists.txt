cmake_minimum_required(VERSION 3.22)
project(TestDriven C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

# =========================
# Librería con tu código (C)
# (OJO: UnitTest está fuera de TestDriven, por eso usamos ../)
# =========================
add_library(testdriven
        ../testdriven.c

)

# Para que encuentre el header testdriven.h
target_include_directories(testdriven PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/../UnitTest
)

# =========================
# Programa main (opcional)
# =========================
add_executable(main main.c)
target_link_libraries(main PRIVATE testdriven)

# =========================
# GoogleTest
# =========================
include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.15.2.zip
)
FetchContent_MakeAvailable(googletest)

enable_testing()

# =========================
# Ejecutable de tests
# =========================
add_executable(tests tests.cpp)

# Importante: usar gtest_main para que no te pida main()
target_link_libraries(tests PRIVATE testdriven gtest_main)

include(GoogleTest)
gtest_discover_tests(tests)

# =========================
# Coverage (solo si el profile se llama "Coverage")
# =========================
if (CMAKE_BUILD_TYPE MATCHES "Coverage")
    target_compile_options(testdriven PRIVATE -O0 -g --coverage)
    target_link_options(testdriven PRIVATE --coverage)

    target_compile_options(tests PRIVATE -O0 -g --coverage)
    target_link_options(tests PRIVATE --coverage)
endif()