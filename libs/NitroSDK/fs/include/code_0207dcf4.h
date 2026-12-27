#pragma once

#include "types.h"
#include "overlay_rom_loader.h"
#include "code_020781a8.h"

typedef struct OverlayDigest {
    /* 00 */ u8 mDigest[0x14];
} OverlayDigest;

typedef struct DigestKey {
    /* 00 */ const void *mBytes;
    /* 04 */ u32 mLength;
} DigestKey;

#ifdef __cplusplus
extern "C" {
#endif

u32 FSi_CompareDigest(const OverlayDigest *expected, const u8 *data, u32 size);
void FS_StartOverlay(FSOverlayInfo *info);

#ifdef __cplusplus
}
#endif
