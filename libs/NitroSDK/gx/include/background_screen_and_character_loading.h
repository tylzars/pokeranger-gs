#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void GX_LoadBG0Scr(const void *src, u32 offset, u32 size);
void GXS_LoadBG0Scr(const void *src, u32 offset, u32 size);
void GX_LoadBG1Scr(const void *src, u32 offset, u32 size);
void GXS_LoadBG1Scr(const void *src, u32 offset, u32 size);
void GX_LoadBG2Scr(const void *src, u32 offset, u32 size);

extern u32 GXi_DmaId;

void GXS_LoadBG2Scr(const void *src, u32 offset, u32 size);
void GX_LoadBG3Scr(const void *src, u32 offset, u32 size);
void GXS_LoadBG3Scr(const void *src, u32 offset, u32 size);
void GX_LoadBG0Char(const void *src, u32 offset, u32 size);
void GXS_LoadBG0Char(const void *src, u32 offset, u32 size);
void GX_LoadBG1Char(const void *src, u32 offset, u32 size);
void GXS_LoadBG1Char(const void *src, u32 offset, u32 size);
void GX_LoadBG2Char(const void *src, u32 offset, u32 size);
void GXS_LoadBG2Char(const void *src, u32 offset, u32 size);
void GX_LoadBG3Char(const void *src, u32 offset, u32 size);
void GXS_LoadBG3Char(const void *src, u32 offset, u32 size);

#ifdef __cplusplus
}
#endif
