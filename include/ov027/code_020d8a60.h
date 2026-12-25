#pragma once

#include "ov027/code_020d949c.h"
#include "types.h"
#include "multiboot_communication.h"
#include "code_02085794.h"

struct Unkov027_020d8ad8;
struct Unkov027_020d8b60Z;
struct Unkov027_020d9168Z;
struct Unkov027_020da5a8;
struct Unkov027_020eacdc;

struct Unk020d949cE {
    /* 00 */ u16 mUnk_00[12];
};

struct Unkov027_020d8ad8 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09;
    /* a */ u8 mUnk_0a;
};

struct Unkov027_020d8b60Z {
    /* 00 */ struct Unkov027_020d8ad8 mUnk_00[1];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
};

struct Unkov027_020d9168Z {
    /* 0 */ s32 mUnk_00;
    /* 04 */ struct Unk020d949cE mUnk_04;
    /* 1c */ struct Unk020d949cE mUnk_1c;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 mUnk_36;
};

struct Unk020d949cD {
    /* 00 */ struct Unkov027_020d9168Z mUnk_00[1];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 mUnk_3a;
    /* 3b */ u8 mUnk_3b_0 : 4;
    /* 3b */ u8 mUnk_3b_4 : 4;
};

struct Unkov027_020da5a8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u8 mUnk_04[0x6];
    /* 0a */ u8 pad_0a[0x3a];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x8];
    /* 50 */ struct Unk020d949cB mUnk_50;
    /* 54 */ struct Unk020d949cB mUnk_54;
    /* 58 */ struct Unk020d949cE mUnk_58;
    /* 70 */ struct Unk020d949cE mUnk_70;
};

struct Unkov027_020eacdc {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ ScanParam *mUnk_24;
    /* 28 */ struct Unkov027_020da5a8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ void *mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk020d949cC mUnk_40;
    /* 48 */ u16 mUnk_48[12];
    /* 60 */ u16 mUnk_60[12];
    /* 78 */ struct Unk020d949cC mUnk_78;
    /* 80 */ u8 pad_80[0x10];
    /* 90 */ u8 mUnk_90[0x3c];
    /* cc */ struct Unkov027_020da658 mUnk_cc;
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

s32 func_ov027_020d8a60(void);
s32 func_ov027_020d8a74(u8 *a0);
s32 func_ov027_020d8a98(void);
struct Unkov027_020d8ad8 *func_ov027_020d8ad8(s32 a0);
s32 func_ov027_020d8b08(void);
s32 func_ov027_020d8b60(void);
s32 func_ov027_020d8bc8(void);
void func_ov027_020d8c7c(WirelessMessage *a0);
