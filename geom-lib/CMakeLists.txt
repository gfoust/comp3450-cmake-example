
# Define a library target and the files it uses
add_library(libgeom "point.cpp" "include/point.hpp")

# Specify a public include directory for this project
# (so that projects using this library can find its header files)
target_include_directories(libgeom PUBLIC "include")
