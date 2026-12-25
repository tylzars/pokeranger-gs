#pragma once

#include "types.h"
#include "code_02068e10.h"

typedef struct Unk02088830 {
    /* 00 */ u8 mUnk_00[44];
    /* 2c */ u32 mUnk_2c;
    /* 30 */ u8 mUnk_30[12];
    /* 3c */ u32 mUnk_3c;
    /* 40 */ u8 mUnk_40[32];
} Unk02088830;

#ifdef __cplusplus
extern "C" {
#endif

u32 MB_GetSegmentLength(FSFile *file);

#ifdef __cplusplus
}
#endif
