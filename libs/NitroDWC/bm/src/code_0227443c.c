#include "types.h"
#include "code_02273c50.h"
#include "code_0227470c.h"
#include "code_0227443c.h"

struct Unkov004_02274e38B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[0xef];
    /* f1 */ u8 mUnk_f1;
    /* f2 */ u8 mUnk_f2[0xe];
};

struct Unkov004_02274e38 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x3e];
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 pad_41[0x7f];
    /* 0c0 */ u8 mUnk_c0;
    /* 0c1 */ u8 pad_c1[0x3];
    /* 0c4 */ u8 mUnk_c4;
    /* 0c5 */ u8 pad_c5[0x3];
    /* 0c8 */ u8 mUnk_c8;
    /* 0c9 */ u8 pad_c9[0x3];
    /* 0cc */ u8 mUnk_cc;
    /* 0cd */ u8 pad_cd[0x3];
    /* 0d0 */ u8 mUnk_d0;
    /* 0d1 */ u8 pad_d1[0x16];
    /* 0e7 */ u8 mUnk_e7;
    /* 0e8 */ u8 pad_e8[0x7];
    /* 0ef */ u8 mUnk_ef;
    /* 0f0 */ u8 mUnk_f0[0xe];
    /* 0fe */ struct Unkov004_02274e38B mUnk_fe[2];
    /* 2fe */ u8 pad_2fe[0x2];
    /* 300 */ u8 mUnk_300[0xfe];
    /* 3fe */ u16 mUnk_3fe;
    /* 400 */ u8 pad_400[0x100];
    /* 500 */ u8 mCrcTable[0x2];
};

struct Unkov004_022ef41c_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 ReadNvramEntriesOffset(struct Unkov004_02274e38 *a0) {
    if (readNvram(0x20, 0x20, a0) == 0) {
        return 0;
    }
    data_ov004_022ef41c.mUnk_08 = (a0->mUnk_00 << 3) - 0x400;
    return 1;
}
