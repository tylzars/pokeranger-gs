#include "types.h"
#include "ov027/code_020d0d58.h"
#include "code_020d1e04.h"
#include "code_020d1600.h"

struct Unkov027_020d1e04_2 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

struct Unkov027_020d1530_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 pad_07[0x1];
    /* 008 */ u8 mUnk_08[0x8];
    /* 010 */ u8 mUnk_10[0x44];
    /* 054 */ u8 mUnk_54;
    /* 055 */ u8 pad_55[0x8b];
    /* 0e0 */ u8 mUnk_e0[0xca4];
    /* d84 */ struct Unkov027_020d1530_2 *mUnk_d84;
    /* d88 */ s32 mUnk_d88;
    /* d8c */ u8 mUnk_d8c;
    /* d8d */ u8 pad_d8d[0x3];
    /* d90 */ s32 mUnk_d90;
    /* d94 */ s32 mUnk_d94;
    /* d98 */ u16 mUnk_d98;
    /* d9a */ u16 mUnk_d9a;
    /* d9c */ u8 mUnk_d9c;
    /* d9d */ u8 mUnk_d9d;
    /* d9e */ u8 mUnk_d9e;
    /* d9f */ u8 mUnk_d9f;
    /* da0 */ u8 mUnk_da0;
    /* da1 */ u8 mUnk_da1;
};

struct Unkov027_020eac94_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov027_020d1530_2 *mUnk_08;
};

struct Unkov027_020d1e04_2 *func_ov027_020d1e04(void) {
    return (*(struct Unkov027_020eac94_2 *) &data_ov027_020eac94).mUnk_08->mUnk_d90;
}
