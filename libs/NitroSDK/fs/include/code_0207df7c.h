#pragma once

#include "types.h"
#include "overlay_rom_loader.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 FS_LoadOverlay(u32 selector, u32 index);
u32 FS_UnloadOverlay(u32 selector, u32 index);

#ifdef __cplusplus
}
#endif
