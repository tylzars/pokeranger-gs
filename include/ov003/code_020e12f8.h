#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02012314.h"

class CCapturePlayer;


struct Unkov003_020e16d0V : public Unk020031ac {
    Unkov003_020e16d0V(const Unkov003_020e16d0V &a) : Unk020031ac(a), mUnk_08(a.mUnk_08) {}

    /* 8 */ s32 mUnk_08;
};

struct Unkov003_020e16d0W {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 pad_07[0x5];
};

void func_ov003_020e12f8(CCapturePlayer *a0);
s32 func_ov003_020e13e4(CCapturePlayer *a0);
s32 func_ov003_020e1a78(CCapturePlayer *a0, struct UnkS32x3 *a1);
s32 func_ov003_020e1b34(CCapturePlayer *a0);
