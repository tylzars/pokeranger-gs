#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"

struct Unk020141a8;
struct Unk02013d90_24;
struct Unk02013b3c_2;
struct Unk01ff8050B;
struct Unk02013b3c;
struct Unk02013d90;
struct Unk020141a8Y;
struct Unk020141a8Z;
struct Unk0201461cZ;
struct Unk02022d24Y;
class UnkStruct_020422a4;
class UnkStruct_020d3fe4;
class UnkStruct_020fb120;
struct Unkov002_020f8854;
struct Unkov002_02105590;

struct Unk02013b3c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk020141a8Z {
    /* 0 */ s32 pad_00[11];
};

struct Unk020141a8Y {
    /* 0000 */ s32 pad_00[15];
    /* 003c */ struct Unk0201461cZ *mUnk_3c;
    /* 0040 */ u8 **mUnk_40;
    /* 0044 */ u8 **mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u16 mUnk_50;
    /* 0052 */ u16 mUnk_52;
    /* 0054 */ u16 mUnk_54;
    /* 0056 */ u16 mUnk_56;
    /* 0058 */ u8 mUnk_58[0xf0];
    /* 0148 */ struct Unk020141a8Z mUnk_148;
    /* 0174 */ s32 pad_174[993];
    /* 10f8 */ u8 *mUnk_10f8;
    /* 10fc */ s32 mUnk_10fc[5];
    /* 1110 */ s32 mUnk_1110;
    /* 1114 */ s32 mUnk_1114;
    /* 1118 */ s32 mUnk_1118;
    /* 111c */ s32 mUnk_111c;
    /* 1120 */ s32 mUnk_1120;
    /* 1124 */ s32 mUnk_1124;
    /* 1128 */ s32 mUnk_1128;
    /* 112c */ s32 mUnk_112c;
    /* 1130 */ s32 mUnk_1130;
    /* 1134 */ s32 mUnk_1134;
    /* 1138 */ s32 mUnk_1138;
    /* 113c */ s32 mUnk_113c;
    /* 1140 */ s32 mUnk_1140;
    /* 1144 */ s32 mUnk_1144;
    /* 1148 */ s32 mUnk_1148;
    /* 114c */ s32 mUnk_114c;
    /* 1150 */ s32 pad_1150[2];
    /* 1158 */ s32 mUnk_1158;
    /* 115c */ s32 mUnk_115c;
    /* 1160 */ s32 mUnk_1160;
    /* 1164 */ s32 mUnk_1164;
    /* 1168 */ s32 mUnk_1168;
    /* 116c */ void *mUnk_116c;
    /* 1170 */ void *mUnk_1170;
    /* 1174 */ s32 mUnk_1174;
    /* 1178 */ s32 mUnk_1178;
};

struct Unk0201461cZ {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u8 mUnk_08[6];
    /* 0e */ u8 mUnk_0e[6];
};

extern char data_020a2a98[];
extern char data_020a2aac[];
extern u32 (*data_020a9808)(s32 szByte, s32 is4pltt, s32 opt);

void func_02013b3c(struct Unk02013b3c_2 *a0, s32 a1);
void func_02013d90(struct Unk02013d90_24 *a0, s32 a1, s32 a2, s32 a3);
void func_02013df8(struct Unk02013d90_24 *a0);
void func_02013e24(struct Unk02013b3c *a0, s32 a1, s32 a2, s32 a3);
void func_02013e58(struct Unk02013d90 *a0, s32 a1, s32 a2);
void func_02013e78(struct Unk02013b3c *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_02013ea8(struct Unk02013b3c *a0, s32 a1, s32 a2, s32 a3);
void func_0201406c(struct Unk020141a8Y *a0, char *a1, s32 a2);
void func_020141a8(struct Unk020141a8 *a0, void *a1, s32 a2);
void func_020142d0(struct Unk020141a8Y *a0, struct Unk0201461cZ *a1, s32 a2);
