#pragma once

#include "System/types.h"
#include "System/registers.h"

// How the object characters are mapped: the mapping bit and the boundary of the display control register.
static inline u32 GX_GetOBJVRamModeChar(void) {
    return reg_GX_DISPCNT & 0x300010;
}
