#pragma once

#include "types.h"
#include "code_0206ca58.h"
#include "code_0206f624.h"

struct Unk0206f624X;
struct Unk0206f624Y;
struct Unk0206f624Z;
struct Unk0206f858Z;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk0206f624X {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01[1];
};

struct Unk0206f624Y {
    /* 000 */ s32 pad_00[73];
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 pad_125[0x7];
    /* 12c */ void *mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 pad_134[16];
};

struct Unk0206f624Z {
    /* 000 */ u8 pad_00[0x126];
    /* 126 */ u8 mUnk_126;
};

struct Unk0206f858Z {
    /* 000 */ s32 pad_00[58];
    /* 0e8 */ u8 mUnk_e8[0x28];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 pad_11c[14];
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 pad_160[5];
};

extern struct Unk0206f858Z data_020c5ccc;

void func_0206f520(s32 a0, NNSSndHeap *a1);

#ifdef __cplusplus
}
#endif
