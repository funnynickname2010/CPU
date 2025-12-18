cmake_minimum_required(VERSION 3.15)

project(cpu_stack_sim LANGUAGES CXX)

# C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Create executable
add_executable(cpu_stack_sim
  src/main.cpp
  src/CPU.cpp
  src/PushOperation.cpp
  src/AddOperation.cpp
  src/SubOperation.cpp
  src/MulOperation.cpp
  src/DivOperation.cpp
)

# Include headers
target_include_directories(cpu_stack_sim
  PRIVATE
    ${CMAKE_SOURCE_DIR}/src
)
