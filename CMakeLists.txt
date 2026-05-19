cmake_minimum_required(VERSION 3.16)
project(gamelist)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Download Crow header if not present
if(NOT EXISTS "${CMAKE_SOURCE_DIR}/crow_all.hpp")
    message(STATUS "Downloading Crow...")
    file(DOWNLOAD 
        "https://github.com/CrowCpp/Crow/releases/download/v1.0.0/crow_all.hpp"
        "${CMAKE_SOURCE_DIR}/crow_all.hpp"
    )
endif()

# Source files
set(SOURCES
    src/main.cpp
)

# Create executable
add_executable(gamelist ${SOURCES})

# Include Crow headers
target_include_directories(gamelist PRIVATE ${CMAKE_SOURCE_DIR})
