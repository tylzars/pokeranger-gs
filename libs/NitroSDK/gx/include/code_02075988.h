#pragma once

#include "types.h"
#include "code_02075da8.h"
#include "code_02079c48.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u32 GXi_DmaId;

void GXS_LoadBG2Scr(void *a0, s32 a1, u32 a2);
void GX_LoadBG3Scr(const void *a0, u32 a1, u32 a2);
void GXS_LoadBG3Scr(void *a0, s32 a1, u32 a2);
void GX_LoadBG0Char(void *a0, s32 a1, u32 a2);
void GXS_LoadBG0Char(void *a0, s32 a1, u32 a2);
void GX_LoadBG1Char(void *a0, s32 a1, u32 a2);
void GXS_LoadBG1Char(const void *a0, u32 a1, u32 a2);
void GX_LoadBG2Char(const void *a0, u32 a1, u32 a2);
void GXS_LoadBG2Char(void *a0, s32 a1, u32 a2);
void GX_LoadBG3Char(void *a0, s32 a1, u32 a2);
void GXS_LoadBG3Char(void *a0, s32 a1, u32 a2);

#ifdef __cplusplus
}
#endif
