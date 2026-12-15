# Recovered payload, class-organised.
# Bodies are decompiler output and are not link-ready: this lists them so an
# editor/project view sees the whole tree and so a reconstructed TU can be
# added next to the body it replaces.
cmake_minimum_required(VERSION 3.20)
project(payload_recovered C)
file(GLOB_RECURSE BODIES CONFIGURE_DEPENDS ${CMAKE_CURRENT_SOURCE_DIR}/class/*.c
     ${CMAKE_CURRENT_SOURCE_DIR}/named/*.c ${CMAKE_CURRENT_SOURCE_DIR}/body/*.c)
add_custom_target(payload_index SOURCES ${BODIES})
