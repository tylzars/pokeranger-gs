#pragma once

#include "types.h"
#include "mi_memory.h"
#include "main/code_0200191c.h"
#include "main/code_0200da64.h"

struct Unk02022d24Z;
struct Unk02029a60;
struct Unk0202a34c;
struct Unk0202a34cB;
struct Unkov002_02113460U;
struct Unk0202f6d4Z;
class UnkStruct_020287f4;

struct Unk020a3090 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02[8];
};

struct Unk02022d24Z {
    /* 000 */ s32 pad_00[314];
    /* 4e8 */ u8 mUnk_4e8[0x38c];
    /* 874 */ struct Unk02029a60 *mUnk_874;
    /* 878 */ struct Unk02029a60 *mUnk_878;
    /* 87c */ struct Unk02029a60 *mUnk_87c;
    /* 880 */ struct Unk02029a60 *mUnk_880;
    /* 884 */ struct Unk02029a60 *mUnk_884;
};

struct Unk0202a34cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unk0202a34c {
    /* 000 */ struct Unk02002150Z mUnk_00;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unk02002150Z mUnk_1c;
    /* 034 */ struct Unkov002_02113460U *mUnk_34;
    /* 038 */ struct Unk0202a34cB mUnk_38[25];
    /* 100 */ struct Unk0202a34cB mUnk_100[24];
    /* 1c0 */ struct Unk0202a34cB mUnk_1c0[16];
    /* 240 */ struct Unk0202a34cB mUnk_240[4];
    /* 260 */ struct Unk0200e724Z mUnk_260;
};

struct Unk0202f6d4Z {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 pad_04[21];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 pad_5c[5];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 pad_74[3];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

extern struct Unk020a3090 data_020a3090[];

void func_02027cac(struct Unk02022d24Z *a0, s32 a1);
void func_02027f98(void *a0);
s32 func_02028130(UnkStruct_020287f4 *a0);
