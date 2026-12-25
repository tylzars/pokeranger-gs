#pragma once

#include "types.h"
#include "main/code_0201c000.h"

struct Unk02050bd8;
struct Unk02056fa4;
struct Unk01ff8050B;
struct Unk02021700B;
struct Unk020228ec;
struct Unk02026704Y;
struct Unk02056c28;
struct Unk02056f20;
struct Unk02056f20B;
struct Unk020570ecA;
struct Unk020570ecU;
struct Unk020570ecV;
struct Unk020570ecW;
struct Unk020570ecX;
struct Unk020570ecY;
struct Unk020570ecZ;
struct Unk02057630;
struct Unk02057768Z;
struct Unk02057784;

struct Unk020228ec {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x6];
    /* 008 */ struct Unk02021700B *mUnk_08;
    /* 00c */ u8 mUnk_0c[0x238];
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ u8 pad_24c[0x4];
    /* 250 */ s32 mUnk_250;
};

struct Unk020570ecA {
    /* 000 */ u8 pad_00[0x274];
};

struct Unk020570ecU {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020570ecV {
    /* 00 */ s32 mUnk_00;
    union {
        /* 04 */ struct Unk020570ecW *mUnk_04;
        /* 04 */ s32 mUnk_04_1;
    };
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020570ecW {
    /* 000 */ u8 pad_00[0x11];
    /* 011 */ u8 mUnk_11;
    /* 012 */ u16 mUnk_12;
    /* 014 */ u8 mUnk_14[4];
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 pad_19[0x2b];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0x3];
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x2];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 mUnk_6c;
    /* 06d */ u8 pad_6d[0x1];
    /* 06e */ u16 mUnk_6e;
    /* 070 */ u8 mUnk_70;
    /* 071 */ u8 mUnk_71;
    /* 072 */ u8 pad_72[0x2];
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 pad_7c[65];
    /* 180 */ struct Unk020570ecZ *mUnk_180;
    /* 184 */ s32 pad_184[1];
    /* 188 */ struct Unk020570ecX *mUnk_188;
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 pad_190[2];
    /* 198 */ struct Unk020570ecA *mUnk_198;
};

struct Unk020570ecX {
    /* 000 */ struct Unk020570ecY *mUnk_00;
    /* 004 */ s32 pad_04[60];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[10];
    /* 124 */ u16 mUnk_124;
};

struct Unk020570ecY {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unk020570ecZ {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x14];
    /* 1a */ u8 mUnk_1a[1];
};

struct Unk02057630 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk01ff8050B **mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02057768Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02057784 {
    /* 0 */ struct Unk02026704Y *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

s32 func_02056c28(struct Unk02056c28 *a0, s32 a1);
s32 func_02056c70(struct Unk02056c28 *a0);
void func_02056f20(struct Unk02056f20 *a0, struct Unk02056f20B *a1);
void func_02056fa4(struct Unk02050bd8 *a0, struct Unk02056fa4 *a1);
s32 func_020570ec(struct Unk020570ecV *a0);
s32 func_02057630(struct Unk02057630 *a0);
void func_02057684(s32 *a0);
void func_020576b8(s32 *a0);
void func_020576d0(s32 *a0);
void func_020576e8(void);
s32 func_020576f8(void);
void func_02057708(s32 *a0);
void func_0205773c(s32 *a0);
s32 func_02057754(void);
s32 func_02057768(struct Unk02057768Z *a0);
s32 func_02057784(struct Unk02057784 *a0);
s32 func_020577c0(struct Unk02057784 *a0);
s32 func_02057800(struct Unk02057784 *a0);
s32 func_02057840(struct Unk02057784 *a0);
