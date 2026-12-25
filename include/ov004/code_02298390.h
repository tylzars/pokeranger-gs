#pragma once

#include "types.h"
#include "ov004/code_022980f4.h"
#include "ov004/messages.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 GetStringLengthWithLimit(const u8 *bytes, s32 limit);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void DeleteObjCharRange(ObjCharRange *range);

#ifdef __cplusplus
}
#endif
