cmake_minimum_required(VERSION 3.23)
project(my_app CXX)

add_executable(sfml_net sfml_network.cpp)

#linking
target_link_libraries(sfml_net PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/../external/lib/libsfml-system.2.6.2.dylib )
target_link_libraries(sfml_net PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/../external/lib/libsfml-network.2.6.2.dylib )

#including header files
target_include_directories(sfml_net PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/../../external/include)
 