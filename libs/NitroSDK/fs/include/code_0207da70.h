#pragma once

#include "types.h"
#include "overlay_rom_loader.h"
#include "code_02068e10.h"

#ifdef __cplusplus
extern "C" {
#endif
extern const u8 fsi_def_digest_key[0x40];

u32 FSi_LoadOverlayInfoCore(FSOverlayInfo *info, u32 selector, u32 index, FSArchive *archive, u8 *base0, u32 size0,
                            u8 *base1, u32 size1);

#ifdef __cplusplus
}
#endif

#include "code_020781a8.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 FS_LoadOverlayInfo(FSOverlayInfo *info, u32 selector, u32 index);
u32 FS_LoadOverlayImage(FSOverlayInfo *info);

#ifdef __cplusplus
}
#endif
