cmake_minimum_required(VERSION 3.16)

project(simple-cpp-app LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(simple-cpp-app main.cpp)

include(GNUInstallDirs)
install(TARGETS simple-cpp-app
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)