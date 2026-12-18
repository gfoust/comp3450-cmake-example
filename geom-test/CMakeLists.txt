#-------------------------------------------------------------------------------
# GoogleTest library
# See: https://github.com/google/googletest/blob/master/googletest/README.md

# Download library source code
include(FetchContent)
FetchContent_Declare(
  googletest
  # Specify the commit you depend on and update it regularly.
  URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)

# For Windows: Prevent overriding the parent project's compiler/linker settings
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)
#-------------------------------------------------------------------------------

# Define an executable target
add_executable(test_geometry "point.test.cpp")

# Specify libraries that this target uses
target_link_libraries(test_geometry libgeom gtest_main)

# Register test cases with CTest (makes them visible to Visual Studio)
include(GoogleTest)
gtest_discover_tests(test_geometry)
