cmake_minimum_required(VERSION 3.20)

project(ClusterSimulator)

set(CMAKE_CXX_STANDRD 17)
set(CMAKE_CXX_STANDRD_REQUIRED_ON)

include_directories(include)

add_executable(
	ClusterSimulator
	src/main.cpp
	src/ClusterController.cpp
)
