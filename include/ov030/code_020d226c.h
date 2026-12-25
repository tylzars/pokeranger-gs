#pragma once

#include "types.h"

struct Unkov030_020d2e7c_2;
struct Unk02044c24X;
class CSignMemoListState;
struct Unkov030_020d226cU;
struct Unkov030_020d05e0;

struct Unk02044c24X {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 pad_08[0x2];
    /* a */ u16 mUnk_0a;
};

struct Unkov030_020d226cU {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
};

extern const struct Unkov030_020d226cU data_ov030_020d5738[];

s32 func_ov030_020d226c(CSignMemoListState *a0, struct Unkov030_020d05e0 *a1);
void func_ov030_020d27dc(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov030_020d2ad0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
s32 func_ov030_020d2b4c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
void func_ov030_020d2e7c(struct Unkov030_020d2e7c_2 *a0, s32 a1, s32 a2);
