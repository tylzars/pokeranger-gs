#pragma once

#include "types.h"

struct PRCPoint;
struct PRCStrokes;
struct PRCPrototypeDB;
struct PRCPrototypeEntry;
struct PRCiPatternData;
struct PRCiPrototypeData;

#ifdef __cplusplus
extern "C" {
#endif

s32 func_02082198(struct PRCPrototypeEntry **a0, s32 *a1, s32 a2, s32 a3, struct PRCiPatternData *a4, struct PRCPrototypeDB *a5,
                  s32 a6);
s32 func_02082678(u16 *a0, s32 *a1, s32 a2, struct PRCPoint **a3);
s32 func_02082730(u16 *a0, s32 *a1, s32 a2, s32 a3, struct PRCStrokes *a4, s32 a5, struct PRCPoint *a6);
s32 func_020827bc(u16 *a0, s32 *a1, s32 a2, s32 a3, struct PRCStrokes *a4, s32 a5, struct PRCPoint *a6);
s32 func_02082964(u16 *a0, s32 *a1, s32 a2, s32 a3, struct PRCStrokes *a4, s32 a5, struct PRCPoint *a6);

#ifdef __cplusplus
}
#endif
