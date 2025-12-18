cmake_minimum_required(VERSION 3.8)
project(rdp_ignore)

find_package(autoware_cmake REQUIRED)
autoware_package()

ament_auto_add_library(${PROJECT_NAME} SHARED
	src/rdp_ignore_node.cpp
	src/rdp_ignore.cpp
)

ament_auto_package(
	INSTALL_TO_SHARE
	launch
)