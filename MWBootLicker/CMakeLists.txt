add_library(MWBootLicker INTERFACE
        src/limine/adapter.c)

target_include_directories(MWBootLicker INTERFACE
        "${CMAKE_CURRENT_SOURCE_DIR}/include"
)