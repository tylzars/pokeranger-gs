#pragma once

#include "types.h"

struct Unk01ff8050B;
struct Unk020418d4Y;
struct Unk020b7a7c;
struct Unkov002_020e2ef0Y;
struct Unkov002_020e2ef0Z;
struct Unkov002_02119644;
struct Unkov002_02119afcZ;
struct Unkov002_02119bb0Z;
struct Unkov002_02119c7cZ;
struct Unkov002_02119e28Z;
struct Unkov002_02119e94Z;

struct Unk020418d4Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 pad_09[0x2b];
};

struct Unk020b7a7c {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u16 mUnk_42;
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ u16 mUnk_54;
    /* 56 */ u16 mUnk_56;
};

struct Unkov002_020e2ef0Z {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1f];
};

struct Unkov002_020e2ef0Y {
    /* 000 */ s32 pad_00[51];
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0[2];
    /* 0d8 */ struct Unkov002_020e2ef0Z mUnk_d8[2];
    /* 118 */ s32 mUnk_118[1];
};

struct Unkov002_02119afcZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_02119bb0Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s8 *mUnk_08;
};

struct Unkov002_02119c7cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov002_02119e28Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_02119e94Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern struct Unk020b7a7c data_020b7a7c;
extern class UnkStruct_02106564 data_ov002_02129980;

s32 func_ov002_02119a50(struct Unkov002_02119644 *a0);
s32 func_ov002_02119ac4(struct Unkov002_02119644 *a0);
s32 func_ov002_02119afc(struct Unkov002_02119644 *a0);
s32 func_ov002_02119bb0(struct Unkov002_02119bb0Z *a0);
s32 func_ov002_02119c7c(struct Unkov002_02119c7cZ *a0);
s32 func_ov002_02119cb4(s32 *a0);
s32 func_ov002_02119cdc(void);
s32 func_ov002_02119d14(s32 *a0);
s32 func_ov002_02119d38(struct Unkov002_02119644 *a0);
s32 func_ov002_02119d74(struct Unkov002_02119644 *a0);
s32 func_ov002_02119dd0(void);
s32 func_ov002_02119dd8(struct Unkov002_02119644 *a0);
s32 func_ov002_02119e28(struct Unkov002_02119644 *a0);
s32 func_ov002_02119e94(struct Unkov002_02119e94Z *a0);
s32 func_ov002_02119f40(s32 *a0);
s32 func_ov002_02119fc0(s32 *a0);
s32 func_ov002_02119fec(s32 *a0);
s32 func_ov002_0211a09c(void);
s32 func_ov002_0211a0d8(s32 *a0);
s32 func_ov002_0211a158(void);
s32 func_ov002_0211a178(void);
s32 func_ov002_0211a20c(s32 *a0);
s32 func_ov002_0211a240(s32 *a0);
s32 func_ov002_0211a294(struct Unkov002_02119644 *a0);
s32 func_ov002_0211a2b4(struct Unkov002_02119644 *a0);
s32 func_ov002_0211a2d4(s32 *a0);
s32 func_ov002_0211a358(s32 *a0);
s32 func_ov002_0211a378(s32 *a0);
s32 func_ov002_0211a42c(s32 *a0);
s32 func_ov002_0211a4c0(void);
s32 func_ov002_0211a53c(void);
s32 func_ov002_0211a554(void);
s32 func_ov002_0211a56c(void);
s32 func_ov002_0211a584(s32 *a0);
s32 func_ov002_0211a5a4(s32 *a0);
s32 func_ov002_0211a5c4(s32 *a0);
s32 func_ov002_0211a5f4(struct Unkov002_02119644 *a0);
s32 func_ov002_0211a624(s32 *a0);
s32 func_ov002_0211a63c(void);
s32 func_ov002_0211a658(s32 *a0);
s32 func_ov002_0211a670(s32 *a0);
s32 func_ov002_0211a688(void);
s32 func_ov002_0211a6a4(s32 *a0);

struct Unkov002_0211a018;
struct Unkov002_0211a198;
struct Unkov002_0211a2fc;

/* script system calls */
s32 func_ov002_02119b58(s32 *a0);
s32 func_ov002_02119bec(s32 *a0);
s32 func_ov002_02119ce4(s32 *a0);
s32 func_ov002_02119ec0(s32 *a0);
s32 func_ov002_02119f00(s32 *a0);
s32 func_ov002_0211a018(struct Unkov002_0211a018 *a0);
s32 func_ov002_0211a060(void);
s32 func_ov002_0211a114(void);
s32 func_ov002_0211a198(struct Unkov002_0211a198 *a0);
s32 func_ov002_0211a268(void);
s32 func_ov002_0211a2fc(struct Unkov002_0211a2fc *a0);
s32 func_ov002_0211a398(void);
s32 func_ov002_0211a3c8(void);
s32 func_ov002_0211a450(void);
s32 func_ov002_0211a468(s32 *a0);
s32 func_ov002_0211a494(s32 *a0);
s32 func_ov002_0211a4e0(s32 a0);
s32 func_ov002_0211a510(void);
s32 func_ov002_0211a528(void);
s32 func_ov002_0211a6bc(void);
