cmake_minimum_required(VERSION 3.20)
add_library(orderbook OrderBook.cpp)
target_include_directories(orderbook PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

add_executable(orderbook_main main.cpp)
target_link_libraries(orderbook_main PRIVATE orderbook)