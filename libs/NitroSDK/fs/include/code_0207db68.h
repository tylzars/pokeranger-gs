#pragma once

#include "types.h"
#include "overlay_rom_loader.h"
#include "code_020781a8.h"
#include "code_02068e10.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 FS_LoadOverlayInfo(FSOverlayInfo *info, u32 selector, u32 index);
u32 FS_LoadOverlayImage(FSOverlayInfo *info);

#ifdef __cplusplus
}
#endif
