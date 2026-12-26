#pragma once

#include "ov004/code_0227e120.h"
#include "ov004/code_022959c0.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern OamRanges *gOamRanges;

void ReleaseOamRanges(void);
OamRange *func_ov004_02295f60(u32 a0, s32 a1, s32 a2);
void func_ov004_022960bc(OamRange *a0);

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

u8 func_ov004_02296148(OamRange *a0);
void func_ov004_02296150(OamRange *a0, s32 a1, u32 a2, u32 a3);
void func_ov004_022961f4(OamRange *a0, s32 a1, u32 a2, u32 a3);
void func_ov004_02296274(OamRange *a0, s32 a1, u32 a2, u32 a3);
void func_ov004_02296364(OamRange *a0, s32 a1, u32 a2);

#ifdef __cplusplus
}
#endif
