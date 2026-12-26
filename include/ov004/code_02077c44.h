#pragma once

#include "types.h"

struct Unk02285ce0TV;
struct Unk02077c44;

struct Unk02285ce0TV {
    /* 0 */ struct Unk02285ce0TV *mUnk_00;
};

struct Unk02077c44 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ void *mUnk_20[1];
    /* 024 */ u8 pad_24[0xdc];
    /* 100 */ s32 mUnk_100;
    /* 104 */ struct Unk02285ce0TV *mUnk_104;
    /* 108 */ u16 mUnk_108;
    /* 10a */ u8 pad_10a[0x2];
    /* 10c */ u8 mUnk_10c[0x4];
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif
