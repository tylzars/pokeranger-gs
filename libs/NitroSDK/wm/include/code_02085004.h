#pragma once

#include "types.h"
#include "code_02085794.h"

struct Unk02084ab0;
struct Unk02086264;
struct Unk02086bc0B;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02084ab0 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ struct Unk02086264 *mUnk_04;
    /* 008 */ u8 pad_08[0xc0];
    /* 0c8 */ s32 (*mUnk_c8)(...);
    /* 0cc */ s32 (*mUnk_cc[16])(...);
    /* 10c */ struct Unk02086bc0B *mUnk_10c[16];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ u16 mUnk_150;
};

struct Unk02086264 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0xa];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x28];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u16 mUnk_3e;
    /* 040 */ u8 pad_40[0x3c];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ u8 pad_80[0x6];
    /* 086 */ u8 mUnk_86[0x16];
    /* 09c */ u16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x1e];
    /* 0bc */ u16 mUnk_bc;
    /* 0be */ u8 pad_be[0x8];
    /* 0c6 */ u16 mUnk_c6;
    /* 0c8 */ u8 pad_c8[0x30];
    /* 0f8 */ u16 mUnk_f8;
    /* 0fa */ u8 pad_fa[0x88];
    /* 182 */ u16 mUnk_182;
    /* 184 */ u8 pad_184[0x4];
    /* 188 */ u16 mUnk_188;
};

struct Unk02086bc0B {
    /* 000 */ u8 pad_00[0x800];
    /* 800 */ u16 mUnk_800[5];
    /* 80a */ u16 mUnk_80a;
    /* 80c */ u8 pad_80c[0x10];
    /* 81c */ u16 mUnk_81c;
};

s32 func_02085004(WirelessMessageCallback a0);

#ifdef __cplusplus
}
#endif
