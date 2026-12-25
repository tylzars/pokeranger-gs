#pragma once

#include "types.h"

struct Unk02000aacD {
    /* 00 */ u32 mUnk_00_0 : 8;
    /* 01 */ u32 mUnk_00_8 : 4;
    /* 01 */ u32 mUnk_00_12 : 4;
    /* 02 */ u32 mUnk_00_16 : 16;
};

struct Unk02000aacC {
    /* 00 */ struct Unk02000aacD mUnk_00;
    /* 04 */ struct Unk02000aacD mUnk_04;
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif
