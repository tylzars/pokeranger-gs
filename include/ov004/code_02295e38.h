#pragma once

#include "ov004/code_0227e120.h"
#include "ov004/code_022959c0.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern OamRanges *gOamRanges;

void ReleaseOamRanges(void);
OamRange *CreateOamRange(u32 a0, s32 a1, s32 a2);
void DeleteOamRange(OamRange *a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

OamEntry *GetOamRangeEntry(OamRange *range, int index);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u8 GetOamRangeEntryCount(OamRange *a0);
void SetOamRangeEffect(OamRange *a0, s32 a1, u32 a2, u32 a3);
void SetOamRangeMode(OamRange *a0, s32 a1, u32 a2, u32 a3);
void SetOamRangePosition(OamRange *a0, s32 a1, u32 a2, u32 a3);
void SetOamRangePriority(OamRange *a0, s32 a1, u32 a2);

#ifdef __cplusplus
}
#endif
