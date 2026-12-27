#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "screen_data_unpack.h"
#include "main/code_02010668.h"

struct AcfHeader;
struct Unk0200bb78;
class CActorDataManage;
struct Unk0200f448;
struct Unk02010668;

// An entry of the cell bank tables.
struct Unk0200f4a8X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
};

// The header of a cell bank resource; the tables are offsets until the block is loaded.
struct Unk0200ee10 {
    /* 00 */ u8 pad_00[0x9];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200f4a8X *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk020031ac *mUnk_24;
};

struct Unk0200ee10C {
    /* 0 */ NNSG2dBinaryBlockHeader mUnk_00;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ s32 mUnk_0c;
};

struct Unk02010668 *LoadNewData(CActorDataManage *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8,
                                s32 a9);
struct Unk02010668 *func_0200e9cc(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
struct Unk02010668 *func_0200ed48(struct Unk02010668 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_0200f35c(struct Unk02010668 *a0);
class CActorDataManage;
