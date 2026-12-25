#pragma once

#include "types.h"
#include "overlay_rom_loader.h"
#include "code_020781a8.h"

typedef struct Unk0207dcf4 {
    /* 00 */ u8 mUnk_00[0x14];
} Unk0207dcf4;

typedef struct Unk020a9834 {
    /* 00 */ const void *mUnk_00;
    /* 04 */ u32 mUnk_04;
} Unk020a9834;

#ifdef __cplusplus
extern "C" {
#endif

u32 func_0207dcf4(const Unk0207dcf4 *v1, const u8 *v2, u32 v3);
void func_0207dd88(FSOverlayInfo *info);

#ifdef __cplusplus
}
#endif
