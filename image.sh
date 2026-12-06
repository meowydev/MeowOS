#!/usr/bin/env bash
# Imaging tool by Meowy.

set -euo pipefail

BUILD_DIR="build"
IMAGE_ROOT="$BUILD_DIR/image_root"
KERNEL_PATH="$BUILD_DIR/MWOS/MWOS.elf"
LIMINE_DIR="third_party/limine-binary"

mkdir -p "$IMAGE_ROOT/EFI/BOOT"
mkdir -p "$IMAGE_ROOT/boot/limine"

if [[ ! -f "$KERNEL_PATH" ]]; then
    echo "Error: MWOS.elf not compiled." >&2
    exit 1
fi

if [[ ! -f "$LIMINE_DIR/BOOTX64.EFI" ]]; then
    echo "Error: BOOTX64.EFI is missing." >&2
    exit 1
fi

if [[ ! -f "limine.conf" ]]; then
    echo "Error: limine.conf is missing." >&2
    exit 1
fi

cp "$KERNEL_PATH" "$IMAGE_ROOT/boot/MWOS.elf"
cp "$LIMINE_DIR/BOOTX64.EFI" "$IMAGE_ROOT/EFI/BOOT/BOOTX64.EFI"
cp "limine.conf" "$IMAGE_ROOT/boot/limine/limine.conf"

IMAGE_PATH="$BUILD_DIR/MeowOS.img"
IMAGE_SIZE_MB="64"

dd if=/dev/zero of="$IMAGE_PATH" bs=1m count="$IMAGE_SIZE_MB"

mformat -i "$IMAGE_PATH" -F ::

mcopy -i "$IMAGE_PATH" -s "$IMAGE_ROOT"/* ::/

echo "Imaging Done"