#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void GX_LoadBG0Scr(void *a0, s32 a1, u32 a2);
void GXS_LoadBG0Scr(const void *a0, s32 a1, u32 a2);
void GX_LoadBG1Scr(const void *a0, s32 a1, u32 a2);
void GXS_LoadBG1Scr(const void *a0, s32 a1, u32 a2);
void GX_LoadBG2Scr(const void *a0, s32 a1, u32 a2);

#ifdef __cplusplus
}
#endif
