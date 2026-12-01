set(CMAKE_SYSTEM_NAME Generic)
set(CMAKE_SYSTEM_PROCESSOR x86_64)

set(CMAKE_C_COMPILER /opt/homebrew/opt/llvm/bin/clang)
set(CMAKE_C_COMPILER_TARGET x86_64-unknown-none-elf)

set(CMAKE_ASM_NASM_COMPILER /opt/homebrew/bin/nasm)
set(CMAKE_ASM_NASM_OBJECT_FORMAT elf64)

set(CMAKE_LINKER /opt/homebrew/opt/lld/bin/ld.lld)

set(CMAKE_TRY_COMPILE_TARGET_TYPE STATIC_LIBRARY)

set(CMAKE_C_FLAGS_INIT "-ffreestanding -fno-stack-protector -mno-red-zone")