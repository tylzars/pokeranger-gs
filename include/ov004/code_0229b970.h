#pragma once

#include "types.h"

struct Unkov004_0229b970;
struct Unkov004_0229b9d8;
struct Unkov004_0229c4e8Z;

typedef struct Unkov004_0229b970 {
    /* 0 */ s8 mUnk_00;
    /* 1 */ s8 mUnk_01;
} Unkov004_0229b970;

typedef struct Unkov004_0229b9d8 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
} Unkov004_0229b9d8;

typedef struct Unkov004_0229c4e8Z {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
} Unkov004_0229c4e8Z;

#ifdef __cplusplus
extern "C" {
#endif

s32 GetUrlEncodedLength(s8 *a0);
s32 EncodeUrlChar(struct Unkov004_0229b9d8 *a0, s32 a1);
s32 ReadDecimalNumber(s8 *a0, s32 a1);
s32 WriteDecimalNumber(struct Unkov004_0229c4e8Z *a0, s32 a1);

s32 ReadHexNumber(char *a0, s32 a1);
s32 CompareHttpFieldName(char *a0, char *a1);
s32 ReadDecimalIgnoringOthers(char *a0, s32 a1);

#ifdef __cplusplus
}
#endif
