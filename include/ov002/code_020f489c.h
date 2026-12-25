#pragma once

#include "types.h"
#include "main/code_020422a4.h"
#include "ov002/code_020ed988.h"

struct Unkov002_020f489cY;
struct Unkov002_020f489cZ;
struct Unkov002_020f49a0W;
struct Unkov002_020f49a0X;
struct Unkov002_020f49a0Y;
struct Unkov002_020f49a0Z;
struct Unkov002_020f4a64Y;
struct Unkov002_020f4a64Z;
struct Unkov002_020f4cccZ;

class UnkStruct_020f51d0 : public CFieldTargetObject {
public:
    void func_ov002_020f51d0();

    /* 924 */ u8 pad_924[0x4];
    /* 928 */ s32 mUnk_928;
};

struct Unkov002_020f489cY {
    /* 000 */ struct Unkov002_020f489cZ *mUnk_00;
    /* 004 */ s32 pad_04[533];
    /* 858 */ s32 mUnk_858;
};

struct Unkov002_020f489cZ {
    /* 00 */ s32 pad_00[33];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 pad_90[16];
    /* d0 */ s32 (*mUnk_d0)(...);
    /* d4 */ s32 pad_d4[9];
    /* f8 */ s32 (*mUnk_f8)(...);
};

struct Unkov002_020f49a0W {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s16 mUnk_08;
    /* a */ u8 pad_0a[0x21a];
};

struct Unkov002_020f49a0X {
    /* 0000 */ s32 pad_00[2000];
    /* 1f40 */ s32 mUnk_1f40;
};

struct Unkov002_020f49a0Y {
    /* 000 */ struct Unkov002_020f49a0Z *mUnk_00;
    /* 004 */ s32 pad_04[533];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[3];
    /* 868 */ s32 mUnk_868;
};

struct Unkov002_020f49a0Z {
    /* 00 */ s32 pad_00[33];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 pad_88[28];
    /* f8 */ s32 (*mUnk_f8)(...);
};

struct Unkov002_020f4a64Y {
    /* 000 */ struct Unkov002_020f4a64Z *mUnk_00;
    /* 004 */ s32 pad_04[533];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[3];
    /* 868 */ s32 mUnk_868;
    /* 86c */ s32 mUnk_86c;
    /* 870 */ s32 pad_870[45];
    /* 924 */ s32 mUnk_924;
};

struct Unkov002_020f4a64Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[1];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 pad_20[26];
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f4cccZ {
    /* 000 */ s32 pad_00[534];
    /* 858 */ s32 mUnk_858;
};

extern struct Unk020b8878 data_020b8878[];

void func_ov002_020f489c(struct Unkov002_020f489cY *a0, s32 a1, s32 a2);
void func_ov002_020f4994(struct Unkov002_020f49a0Y *a0, struct Unkov002_020f49a0X *a1);
void func_ov002_020f49a0(struct Unkov002_020f49a0Y *a0, struct Unkov002_020f49a0X *a1);
s32 func_ov002_020f4a64(struct Unkov002_020f4a64Y *a0, s32 a1, s32 a2);
s32 func_ov002_020f4ccc(struct Unkov002_020f4cccZ *a0);
