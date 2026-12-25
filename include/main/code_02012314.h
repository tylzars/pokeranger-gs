#pragma once

#include "main/code_02011948.h"
#include "main/code_02010000.h"
#include "main/code_02012764.h"
#include "types.h"

struct UnkStruct_020126e4B;
#include "main/code_02012764.h"

struct Unk02012f04B_2;
struct Unk02012f04_2;
struct Unk02012e70_6;
struct Unk02012e2c;
struct Unk020c15a8_4;
struct Unk02012de8Z;
struct Unk02012ae0_8;
struct Unk02012934B;
struct Unk02012934_2;
struct Unk020127bc_4;
struct Unk01ff8050B;
struct Unk02012214;
struct Unk02012764Z;
struct Unk02012ae0Y;
struct Unk02012dd0Z;
struct Unk02012e2cZ;
struct Unk02012f04;
struct Unk02012f04B;
struct Unk020291bcB;
struct Unk02051784Z;
class UnkStruct_020eb9ec;
class UnkStruct_0211d438;

struct Unk02012f04 {
    BOOL func_02012f04_inline() {
        return mUnk_04 >= 0;
    }

    /* 0 */ struct Unk02012f04B *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02012dd0Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u32 mUnk_04;
    /* 8 */ s32 *mUnk_08;
};

struct Unk02012eb4B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ void *mUnk_1c;
};

struct Unk02012eb4 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u32 mUnk_04;
    /* 8 */ struct Unk02012eb4B **mUnk_08;
};

s32 func_02012314(struct Unk02012214 *a0, u32 a1);
s32 func_0201238c(struct Unk02012214 *a0, u32 a1, s16 *a2);
struct UnkStruct_020126e4B *func_020126e4(struct Unk02012214 *a0, s32 a1);
struct Unk02012764Z **func_02012764(struct Unk02012764Z **a0);
struct Unk020127bc_4 *func_020127bc(struct Unk020127bc_4 *a0);
struct Unk02012934_2 *func_02012934(struct Unk02012934B *a0, struct Unk02012934_2 *a1, s32 a2);
void func_02012ae0(struct Unk02012ae0_8 *a0);
s32 func_02012dd0(struct Unk02012dd0Z *a0, u32 a1);
s32 func_02012de8(struct Unk02012de8Z *a0, s32 a1);
struct Unk02012e2c *func_02012e2c(struct Unk020c15a8_4 *a0, s32 (*a1)());
s32 func_02012e70(struct Unk02012e70_6 *a0, struct Unk02051784Z *a1);
s32 func_02012eb4(struct Unk02012eb4 *a0, void *a1);
struct Unk02012f04_2 *func_02012f04(struct Unk02012f04_2 *a0, struct Unk02012f04B_2 *a1);
s32 func_02012f54(struct Unk02012f04_2 *a0);
