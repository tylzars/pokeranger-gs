#pragma once

#include "types.h"

struct Unk0201b7f8Y;
struct Unk0201ccb8Z;
struct Unk0201ceacY;
struct Unk0201ceacZ;
struct Unk02026704Y;

struct Unk0201ccb8Z {
    /* 000 */ s32 pad_00[18];
    /* 048 */ s32 mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 pad_50[221];
    /* 3c4 */ s32 mUnk_3c4;
};

struct Unk0201ceacZ {
    /* 0 */ s32 pad_00[66];
};

struct Unk0201ceacY {
    /* 000 */ s32 pad_00[38];
    /* 098 */ struct Unk0201ceacZ mUnk_98[3];
    /* 3b0 */ s32 mUnk_3b0;
};

class UnkStruct_0201c520 {
public:
    UnkStruct_0201c520();
    ~UnkStruct_0201c520();
    /* 0 */ u8 pad_00[0x13b4];
};

void func_0201c47c(struct Unk0201b7f8Y *a0, s32 a1, s32 a2);
s32 func_0201c510(struct Unk0201b7f8Y *a0);
s32 func_0201c518(struct Unk0201b7f8Y *a0);
void func_0201c65c(void *a0, s32 a1, s32 a2, s32 a3);
void func_0201ccb8(struct Unk0201ccb8Z *a0, s32 a1, s32 a2);
void func_0201cccc(void *a0, struct Unk02026704Y *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
s32 func_0201ceac(struct Unk0201ceacY *a0);
void func_0201cec8(void *a0);
