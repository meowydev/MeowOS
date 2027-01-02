cmake_minimum_required(VERSION 4.3)

set(CMAKE_ASM_NASM_OBJECT_FORMAT elf64)

project(MeowOS LANGUAGES C ASM_NASM)

#add_compile_definitions(DEBUGCON)
add_subdirectory(MWBootLicker)
add_subdirectory(MWOS)

target_link_libraries(MWOS PRIVATE MWBootLicker)
