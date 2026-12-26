#pragma once

#include "types.h"

class UnkStruct_02016094;
struct Unk0204d550W;
struct Unk0204d45cY;
struct Unk01ff8050B;
struct Unk02019e3c;
struct Unk0201a5f8;
struct Unk0204d278B;
class UnkStruct_0204e5d0;
class UnkStruct_020422a4;
class CCommuFieldUpperNormal;

struct Unk02019e3c {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk01ff8050B ***mUnk_60;
};

struct Unk0204d278B {
    /* 0000 */ u8 pad_00[0x22d0];
    /* 22d0 */ s32 mUnk_22d0;
};

struct Unk0204d668Y;

s32 func_0204cf2c(CCommuFieldUpperNormal *a0);
void func_0204d45c(struct Unk0204d45cY *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, void *a9);
void func_0204d668(s32 a0, struct Unk0204d668Y **a1);
