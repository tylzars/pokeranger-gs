#pragma once

#include "types.h"
#include "code_0206ca58.h"
#include "code_0206f624.h"

struct Unk0206f624X;
struct Unk0206f624Y;
struct Unk0206f624Z;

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

void InitStrmPlayers(s32 a0, s32 a1);

#ifdef __cplusplus
}
#endif
