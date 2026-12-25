#pragma once

#include "types.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"

struct Unk01ff8050B;
struct Unk02012764Z;
struct Unk0201e4f0;
struct Unk02021350Y;
struct Unk02021350Z;
struct Unk02021394Z;
class UnkStruct_0201fa34;

struct Unk02012764Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unk02021350Y {
    /* 00 */ struct Unk02021350Z *mUnk_00;
    /* 04 */ s32 pad_04[5];
    /* 18 */ void *mUnk_18;
    /* 1c */ s32 pad_1c[5];
    /* 30 */ u8 mUnk_30[0x4];
};

struct Unk02021350Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 (*mUnk_08)(...);
};

class UnkStruct_0201fa34 {
public:
    void func_0201fad4(s32 a1, s32 a2);
    void func_0201fd40();
    s32 func_02021394(s32 a1);
    void func_020215a8(s32 a1);

    /* 0000 */ u8 pad_00[0xc];
    /* 000c */ struct Unk02021394Z *mUnk_0c;
    /* 0010 */ u8 pad_10[0x3460];
    /* 3470 */ s32 mUnk_3470;
    /* 3474 */ u8 pad_3474[0x10];
    /* 3484 */ s32 mUnk_3484;
    /* 3488 */ u8 pad_3488[0xc0];
};

s32 func_0201f814(struct Unk0201e4f0 *a0);
void func_0201f838(struct Unk0201e4f0 *a0);
UnkStruct_0201fa34 *func_0201fa34(UnkStruct_0201fa34 *a0);
s32 func_0201faa4(s32 a0);
void func_0201fd58(UnkStruct_0201fa34 *a0);

struct Unk0201fcec_2;
void func_0201fcec(struct Unk0201fcec_2 *a0);
