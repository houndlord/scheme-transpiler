cmake_minimum_required(VERSION 3.26) # Newer version for better modules support
project(MyProject LANGUAGES CXX)

# Enable compile_commands.json for clangd
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Require C++20
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Add source files
set(SOURCES
    ast/ast.cppm
)

# Create an executable (or library) from your modules
add_executable(my_exe ${SOURCES})

# Compiler options (needed for modules and clang)
if (CMAKE_CXX_COMPILER_ID STREQUAL "Clang")
    target_compile_options(my_exe PRIVATE
        -stdlib=libc++
    )
endif()
