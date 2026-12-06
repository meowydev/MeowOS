//
// Created by meowy on 12/6/26.
//
#include "mwboot.h"
#include "limine/adapter.h"

bool mwboot_init(MWOS_LEMONDEVICE* lemondevice)
{
    return mwboot_limine_init(lemondevice);
}