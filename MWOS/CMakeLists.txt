add_executable(MWOS
        src/kernel.c
        src/graphics.c
        src/graphics.h
        src/debug.c
        src/debug.h
        src/text.c
        src/text.h
        src/fonts/bitmap.h
        src/console.c
        src/console.h
        src/drivers/ps2keyboard/keyboard.c
        src/drivers/ps2keyboard/keyboard.h
        src/log.c
        src/log.h
        mash/mash.c
        mash/mash.h
        lib/stringtools.h
        mash/commands.c
        mash/commands.h
        src/io.h
        src/idt.c
        src/idt.h
        src/isr.asm
)

target_link_libraries(MWOS PRIVATE MWBootLicker)

set_target_properties(MWOS PROPERTIES
        OUTPUT_NAME "MWOS"
        SUFFIX ".elf"
)

target_include_directories(MWOS PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
)

target_compile_options(MWOS PRIVATE
        $<$<COMPILE_LANGUAGE:C>:
        -ffreestanding
        -fno-stack-protector
        -fno-pic
        -fno-pie
        -mno-red-zone
        -mcmodel=kernel
        -mno-sse
        -mno-sse2
        -mno-mmx
        >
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

