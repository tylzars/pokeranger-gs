#pragma once

#include "main/code_02010000.h"
#include "types.h"

struct Unk0205d9b8 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unk020bd32cA {
    BOOL func_ov002_020d1cec_inline(s32 a) {
        return (mUnk_1df0 & (1 << a)) != 0;
    }
    BOOL func_ov002_020d1cec_inline2(s32 a) {
        return (mUnk_1ce8 & (1 << a)) != 0;
    }
    BOOL func_ov002_020d1cec_inline3(s32 a) {
        return (mUnk_1cec & (1 << a)) != 0;
    }
    u8 func_ov002_020d1cec_inline4() {
        return mUnk_3d ^ mUnk_1ded;
    }

    /* 0000 */ u32 mUnk_00_0 : 1;
    /* 0000 */ u32 mUnk_00_1 : 1;
    /* 0000 */ u32 mUnk_00_2 : 1;
    /* 0000 */ u32 mUnk_00_3 : 1;
    /* 0000 */ u32 mUnk_00_4 : 1;
    /* 0000 */ u32 mUnk_00_5 : 1;
    /* 0000 */ u32 mUnk_00_6 : 1;
    /* 0000 */ u32 mUnk_00_7 : 1;
    /* 0000 */ u32 mUnk_00_8 : 1;
    /* 0000 */ u32 mUnk_00_9 : 1;
    /* 0000 */ u32 mUnk_00_10 : 1;
    /* 0000 */ u32 mUnk_00_11 : 1;
    /* 0000 */ u32 mUnk_00_12 : 1;
    /* 0000 */ u32 mUnk_00_13 : 19;
    /* 0004 */ char mUnk_04[0x20];
    /* 0024 */ Unk020031ac mUnk_24;
    /* 002c */ u16 mUnk_2c;
    /* 002e */ s8 mUnk_2e;
    /* 002f */ u8 mUnk_2f;
    /* 0030 */ u16 mUnk_30;
    /* 0032 */ u16 mUnk_32;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ s32 mUnk_38;
    /* 003c */ u8 mUnk_3c;
    /* 003d */ u8 mUnk_3d;
    /* 003e */ u8 mUnk_3e;
    /* 003f */ u8 mUnk_3f;
    /* 0040 */ u8 pad_40[0x17f0];
    /* 1830 */ s32 mUnk_1830[35];
    /* 18bc */ u8 pad_18bc[0x42c];
    /* 1ce8 */ u32 mUnk_1ce8;
    /* 1cec */ u32 mUnk_1cec;
    /* 1cf0 */ u8 pad_1cf0[0xd8];
    /* 1dc8 */ s32 mUnk_1dc8;
    /* 1dcc */ u8 pad_1dcc[0x21];
    /* 1ded */ u8 mUnk_1ded;
    /* 1dee */ u8 mUnk_1dee;
    /* 1def */ u8 pad_1def[0x1];
    /* 1df0 */ u32 mUnk_1df0;
    /* 1df4 */ u8 pad_1df4[0x8];
    /* 1dfc */ u16 mUnk_1dfc;
    /* 1dfe */ u8 pad_1dfe[0x2];
    /* 1e00 */ s32 mUnk_1e00;
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08;
};

class Unk020bd32c {
public:
    s32 func_0205c3a4(s32 a1);
    s32 func_0205c418(s32 a1);
    void func_0205c43c(s32 a1, s32 a2);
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
    void func_0205c588(char *a1);
    void func_0205c5c8();
    void func_0205c668();
    void func_0205c790(s32 a1, s32 a2, s32 a3);
    s32 func_0205cbb4(s32 a1);
    u32 func_0205ccf0(s32 a1, s32 a2);
    Unk020031ac *func_0205cffc(s32 a1);

    /* 00 */ u32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08_0 : 1;
    /* 08 */ s32 mUnk_08_1 : 2;
    /* 08 */ s32 mUnk_08_3 : 1;
    /* 08 */ s32 mUnk_08_4 : 28;
    /* 0c */ u8 pad_0c[0x4];
};

extern Unk020bd32c data_020bd32c;
