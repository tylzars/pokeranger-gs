#pragma once

#include "types.h"
#include "main/code_02011414.h"

struct Unk020b617c_7;
struct Unkov002_020e9214B_2;
struct Unk01ff8050B;
struct Unkov002_02100c50Z;
struct Unkov002_02101068;
struct Unkov002_021012a4;

struct Unkov002_02100c50Z {
    /* 000 */ s32 pad_00[528];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 pad_844[11];
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
};

struct Unkov002_02101068 {
    /* 000 */ u8 pad_00[0x870];
    /* 870 */ s32 mUnk_870;
};

struct Unkov002_021012a4 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x120];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x6ce];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ u8 pad_7fc[0x4];
    /* 800 */ s32 mUnk_800;
    /* 804 */ u8 pad_804[0x24];
    /* 828 */ s32 mUnk_828;
    /* 82c */ u8 pad_82c[0x44];
    /* 870 */ s32 mUnk_870;
    /* 874 */ u8 pad_874[0xc];
    /* 880 */ s32 mUnk_880;
};

void func_ov002_02100c50(struct Unkov002_02100c50Z *a0);
s32 func_ov002_02100c6c(struct Unk020b617c_7 *a0, s32 a1, s32 a2, struct Unkov002_020e9214B_2 *a3, s32 a4, s32 a5,
                        s32 a6, s32 a7, s32 a8, s32 a9);
s32 func_ov002_02101068(struct Unkov002_02101068 *a0);
void func_ov002_0210107c(struct Unk020b617c_7 *a0);
void func_ov002_021010e4(struct Unk020b617c_7 *a0);
void func_ov002_021012a4(struct Unkov002_021012a4 *a0, s32 a1);
