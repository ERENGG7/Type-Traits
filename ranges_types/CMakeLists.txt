# CMakeList.txt : CMake project for ranges_types, include source and define
# project specific logic here.
#
cmake_minimum_required(VERSION 3.20)
project(RangesType LANGUAGES  CXX)

# Add source to this project's executable.
# ranges_type the exe file's name.
add_executable (ranges_types 
"ranges_types.cpp"
"includes.h" 
"vector_type.h"
"check_version.h")

# ranges_type the exe file's name.
set_target_properties(ranges_types 
PROPERTIES  
CXX_STANDARD 23
CXX_STANDARD_REQUIRED ON 
CXX_EXTENSIONS OFF
)

if(MSVC)
target_compile_options(ranges_types PRIVATE /zc:__cplusplus /W4)
endif()

 
# TODO: Add tests and install targets if needed.
