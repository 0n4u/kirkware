add_library(payload_imgui STATIC
    imgui_payload.cpp
    palette.cpp
)
target_include_directories(payload_imgui PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(payload_imgui PUBLIC imgui freetype)
