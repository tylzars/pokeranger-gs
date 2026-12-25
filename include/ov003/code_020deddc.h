#pragma once

#include "types.h"

struct Unkov003_020df904;
struct Unkov003_020df8bc;
struct Unkov003_020de158_4;
class UnkStruct_0211d910;
struct Unkov003_020d4088Y;
struct Unkov003_020dd790;
struct Unkov003_020df790Z;
struct Unkov003_020df7d4Y;
struct Unkov003_020ed9f4;
struct Unkov003_020ed9f4B;

struct Unkov003_020df790Z {
    /* 0000 */ u8 pad_00[0x159];
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 pad_15a[0x436e];
    /* 44c8 */ struct Unkov003_020d4088Y *mUnk_44c8;
};

struct Unkov003_020ed9f4B {
    /* 0 */ u8 pad_00[0x820];
};

struct Unkov003_020ed9f4 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x18b];
    /* 0190 */ struct Unkov003_020ed9f4B mUnk_190;
    /* 09b0 */ u8 pad_9b0[0x30c0];
    /* 3a70 */ u8 mUnk_3a70;
};

extern u8 data_020b79e8[];

s32 func_ov003_020deddc(struct Unkov003_020de158_4 *a0, s32 a1);
void func_ov003_020df11c(struct Unkov003_020de158_4 *a0);
void func_ov003_020df9b0(struct Unkov003_020de158_4 *a0, s32 a1, s32 a2);
void func_ov003_020df1a8(struct Unkov003_020dd790 *a0);
void func_ov003_020df718(struct Unkov003_020dd790 *a0);
void func_ov003_020df790(struct Unkov003_020df790Z *a0);
void func_ov003_020df7d4(struct Unkov003_020df7d4Y *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_020df8bc(struct Unkov003_020df8bc *a0, s32 a1);
s32 func_ov003_020df8ec(struct Unkov003_020dd790 *a0);
void func_ov003_020df904(struct Unkov003_020df904 *a0, s32 a1);
