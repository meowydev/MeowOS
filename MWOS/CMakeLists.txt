add_executable(MWOS
        src/kernel.c
)

set_target_properties(MWOS PROPERTIES
        OUTPUT_NAME "MWOS"
        SUFFIX ".elf"
)

target_compile_options(MWOS PRIVATE
        -ffreestanding
        -fno-stack-protector
        -fno-pic
        -fno-pie
        -mno-red-zone
)

target_link_options(MWOS PRIVATE
        -nostdlib
        -static
        -fuse-ld=lld
        -Wl,-T,${CMAKE_CURRENT_SOURCE_DIR}/linker.ld
)

set_property(TARGET MWOS APPEND PROPERTY
        LINK_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/linker.ld"
)

