cmake_minimum_required(VERSION 3.12)

project(03.homework)

add_executable(homework 
    main.cpp
	check_value.cpp
	check_value.h
	high_scores.cpp
	high_scores.h
	random_value.cpp
	random_value.h
)

set_target_properties(homework PROPERTIES
    CXX_STANDARD 17
    CXX_STANDARD_REQUIRED ON
)
