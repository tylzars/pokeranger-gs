#pragma once

#include "main/code_02006cf8.h"
#include "main/code_02007794.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0201e2f0.h"
#include "types.h"

class UnkStruct_020b4da4;
struct Unk02006d08;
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
    void func_0201e2f0();

    /* 0000 */ COBJText mUnk_00;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ COBJText mUnk_50;
    /* 0098 */ struct Unk02007b08 mUnk_98[3];
    /* 03b0 */ s32 mUnk_3b0;
    /* 03b4 */ s32 mUnk_3b4;
    /* 03b8 */ s32 mUnk_3b8;
    /* 03bc */ s32 mUnk_3bc;
    /* 03c0 */ s32 mUnk_3c0;
    /* 03c4 */ s32 mUnk_3c4;
    /* 03c8 */ s32 mUnk_3c8;
    /* 03cc */ s32 mUnk_3cc;
    /* 03d0 */ s32 mUnk_3d0;
    /* 03d4 */ s32 mUnk_3d4;
    /* 03d8 */ s32 mUnk_3d8;
    /* 03dc */ struct Unk0200a910 mUnk_3dc;
    /* 0434 */ s32 mUnk_434;
    /* 0438 */ struct UnkStruct_0200ab40 mUnk_438;
    /* 04b0 */ struct CG2DCell mUnk_4b0;
    /* 0538 */ s32 mUnk_538;
    /* 053c */ s32 mUnk_53c;
    /* 0540 */ struct CG2DCell mUnk_540[4];
    /* 0760 */ u8 mUnk_760[0x20];
    /* 0780 */ struct CG2DCell mUnk_780[2];
    /* 0890 */ s32 mUnk_890;
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ s32 mUnk_8a4;
    /* 08a8 */ s32 mUnk_8a8;
    /* 08ac */ s32 mUnk_8ac;
    /* 08b0 */ s32 mUnk_8b0;
    /* 08b4 */ s32 mUnk_8b4;
    /* 08b8 */ s32 mUnk_8b8;
    /* 08bc */ struct UnkStruct_0201e44c mUnk_8bc;
};

void func_0201c47c(struct Unk0201b7f8Y *a0, s32 a1, s32 a2);
s32 func_0201c510(struct Unk0201b7f8Y *a0);
s32 func_0201c518(struct Unk0201b7f8Y *a0);
void func_0201c65c(void *a0, s32 a1, s32 a2, s32 a3);
void func_0201c9b0(UnkStruct_020b4da4 *a0, s32 a1, s32 a2);
void func_0201ccb8(struct Unk0201ccb8Z *a0, s32 a1, s32 a2);
void func_0201cccc(void *a0, struct Unk02026704Y *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
s32 func_0201ceac(struct Unk0201ceacY *a0);
void func_0201cec8(struct Unk02006d08 *a0);
