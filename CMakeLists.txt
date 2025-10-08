cmake_minimum_required(VERSION 3.10)
project(MyProject C)

set(CMAKE_C_STANDARD 11)

include_directories(${CMAKE_SOURCE_DIR}/include)

add_executable(main src/main.c src/addition.c src/advanced1.c src/advanced2.c src/division.c src/loganithm.c src/multiplication.c src/power.c src/subtraction.c src/trigonometry.c)


# Generate both main.exe and main.map in the build directory
set_target_properties(main PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
    LINK_FLAGS "-Wl,-Map=${CMAKE_BINARY_DIR}/main.map"
)
