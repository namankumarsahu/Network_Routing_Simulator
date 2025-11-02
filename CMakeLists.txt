cmake_minimum_required(VERSION 3.10)
project(NetworkRoutingSimulator)


set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)


add_executable(routing_simulator
src/main.cpp
src/graph.cpp
)