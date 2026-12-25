#pragma once

#include "types.h"

struct Unkov004_02274480;

struct Unkov004_02274480 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

#ifdef __cplusplus
extern "C" {
#endif

BOOL ReadNvramEntries(void *buffer);

#ifdef __cplusplus
}
#endif
