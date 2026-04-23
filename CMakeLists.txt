cmake_minimum_required(VERSION 3.10)
project(MonAppFinale LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)

# On trouve tout le monde
find_package(MaLib1 REQUIRED)
find_package(MaLib2 REQUIRED)
find_package(MaLib3_Python REQUIRED) # Note: on cherche le projet Lib3

add_executable(app_demo src/main.cpp)

# On lie tout
target_link_libraries(app_demo PRIVATE MaLib1 MaLib2 MaLib3)

install(TARGETS app_demo DESTINATION bin)
