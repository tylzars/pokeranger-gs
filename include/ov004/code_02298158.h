#pragma once

#include "ov004/code_02297ef4_ov004.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern ObjCharRanges *gObjCharRanges;

ObjCharRange *CreateObjCharRange(s32 a0, s32 a1, s32 a2, s32 *a3);

#ifdef __cplusplus
}
#endif

#include "ov004/messages.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 GetStringLengthWithLimit(const u8 *bytes, s32 limit);

void DeleteObjCharRange(ObjCharRange *range);

#ifdef __cplusplus
}
#endif
