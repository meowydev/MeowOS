//
// Created by meowy on 12/4/26.
//

#include "adapter.h"
#include <limine.h>

__attribute__((used, section(".limine_requests_start")))
static volatile uint64_t requests_start[4] = LIMINE_REQUESTS_START_MARKER;

__attribute__((used, section(".limine_requests")))
static volatile uint64_t base_revision[3] = LIMINE_BASE_REVISION(6);

__attribute__((used, section(".limine_requests")))
static volatile struct limine_framebuffer_request framebuffer_request =
    {
    .id = LIMINE_FRAMEBUFFER_REQUEST_ID,
    .revision = 0,
    .response = NULL
};

__attribute__((used, section(".limine_requests_end")))
static volatile uint64_t requests_end[2] = LIMINE_REQUESTS_END_MARKER;

bool mwboot_limine_init(MWOS_LEMONDEVICE* lemondevice)
{
    if (lemondevice == NULL)
    {
        return false;
    }

    if (!LIMINE_BASE_REVISION_SUPPORTED(base_revision))
    {
        return false;
    }

    if (framebuffer_request.response == NULL)
    {
        return false;
    }

    if (framebuffer_request.response->framebuffer_count == 0)
    {
        return false;
    }

    struct limine_framebuffer* framebuffer;

    if (framebuffer_request.response->framebuffers == NULL)
    {
        return false;
    }

    framebuffer = framebuffer_request.response->framebuffers[0];

    if (framebuffer == NULL)
    {
        return false;
    }
    // just copy all of it there
    lemondevice->framebuffer_address = framebuffer->address;
    lemondevice->framebuffer_width = framebuffer->width;
    lemondevice->framebuffer_height = framebuffer->height;
    lemondevice->framebuffer_pitch = framebuffer->pitch;
    lemondevice->framebuffer_bpp = framebuffer->bpp;

    return true;
}