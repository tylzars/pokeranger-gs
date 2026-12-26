#pragma once

#include "unk_plain_types.h"
#include "types.h"

struct Unk02044c24X;
class CSignMemoListState;
struct Unkov030_020d05e0;

struct Unk02044c24X {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 pad_08[0x2];
    /* a */ u16 mUnk_0a;
};

extern const struct UnkS16x4 data_ov030_020d5738[];

void func_ov030_020d2ad0(class CSignMemoListState *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
s32 func_ov030_020d2b4c(class CSignMemoListState *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
