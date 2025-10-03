
# Define an executable target
add_executable(midpoint "midpoint.cpp")

# Specify libraries that this target uses
target_link_libraries(midpoint geometry)
