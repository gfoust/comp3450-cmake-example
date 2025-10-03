# This is the root CMake configuration file (because it's in the root project directory).

# By default CMake will *only* read this file; however, if this file explicitly adds
# other subdirectories to the project, CMake will also look for configuration files in
# those subdirectories.


# Specify which version of CMake is required to build this project.
cmake_minimum_required(VERSION 3.23)


# Enable Hot Reload for MSVC compilers if supported.
if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()


# Define a CMake project
project("Points")


# Set the default version of C++ for *all* targets.
# Individual targets can override if desired.
set(CMAKE_CXX_STANDARD 20)


# Add subdirectories of the different targets
add_subdirectory("lib_geometry")
add_subdirectory("midpoint")
add_subdirectory("test_geometry")
