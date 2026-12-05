add_library(MWBootLicker STATIC
        src/limine/adapter.c
        src/mwboot.c
)

target_include_directories(MWBootLicker
        PUBLIC
        "${CMAKE_CURRENT_SOURCE_DIR}/include"

        PRIVATE
        "${CMAKE_CURRENT_SOURCE_DIR}/../third_party/limine-protocol/include"
)

target_compile_options(MWBootLicker PRIVATE
        -ffreestanding
        -fno-stack-protector
        -fno-pic
        -fno-pie
        -mno-red-zone
        -mcmodel=kernel
)