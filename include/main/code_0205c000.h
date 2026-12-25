#pragma once

#include "types.h"

struct Unk0205d9b8 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unk020bd32cA {
    /* 0000 */ u32 mUnk_00_0 : 1;
    /* 0000 */ u32 mUnk_00_1 : 1;
    /* 0000 */ u32 mUnk_00_2 : 30;
    /* 0004 */ char mUnk_04[0x28];
    /* 002c */ u16 mUnk_2c;
    /* 002e */ u8 pad_2e[0x4];
    /* 0032 */ u16 mUnk_32;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ s32 mUnk_38;
    /* 003c */ u8 mUnk_3c;
    /* 003d */ u8 mUnk_3d;
    /* 003e */ u8 mUnk_3e;
    /* 003f */ u8 mUnk_3f;
    /* 0040 */ u8 pad_40[0x17f0];
    /* 1830 */ s32 mUnk_1830[35];
    /* 18bc */ u8 pad_18bc[0x50c];
    /* 1dc8 */ s32 mUnk_1dc8;
    /* 1dcc */ u8 pad_1dcc[0x21];
    /* 1ded */ u8 mUnk_1ded;
    /* 1dee */ u8 mUnk_1dee;
};

class Unk020bd32c {
public:
    s32 func_0205c3a4(s32 a1);
    s32 func_0205c418(s32 a1);
    void func_0205c4b0(s32 a1, s32 a2);
    s32 func_0205d7a0();
    s32 func_0205d804();
    s32 func_0205d884();
    s32 func_0205d8c4();
    Unk0205d9b8 *func_0205d9b8(s32 a1);

    Unk020bd32cA *func_0205c3a4_inline() {
        return (Unk020bd32cA *) &mUnk_00[mUnk_04];
    }
    u8 func_0205c3a4_inline2() {
        return func_0205c3a4_inline()->mUnk_00_0;
    }
    u8 func_0205c3a4_inline3() {
        return func_0205c3a4_inline()->mUnk_3c ^ func_0205c3a4_inline()->mUnk_1dee;
    }
    u8 func_0205c3a4_inline4() {
        return func_0205c3a4_inline()->mUnk_3d ^ func_0205c3a4_inline()->mUnk_1ded;
    }
    s32 func_0205c3a4_inline5() {
        return func_0205c3a4_inline()->mUnk_34 ^ func_0205c3a4_inline()->mUnk_1dc8;
    }

    /* 00 */ u32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
};

extern Unk020bd32c data_020bd32c;
