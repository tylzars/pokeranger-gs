#pragma once

#include "types.h"
#include "code_02081290.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"

struct Unk01ff8050B;
struct Unk02012764Z;
struct UnkStruct_0201e44c;
struct Unk02021350Y;
struct Unk02021350Z;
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

class UnkStruct_02021334 {
public:
    UnkStruct_02021334();
    ~UnkStruct_02021334();

    /* 0000 */ CBinaryFile mUnk_00;
    /* 0018 */ struct Unk020812ac *mUnk_18;
    /* 001c */ Unk020812acB mUnk_1c;
    /* 0028 */ s32 mUnk_28;
    /* 002c */ s32 mUnk_2c;
    /* 0030 */ CBinaryFile mUnk_30;
    /* 0048 */ s8 *mUnk_48[0x40];
    /* 0148 */ u8 pad_148[0x3328];
    /* 3470 */ s32 mUnk_3470;
    /* 3474 */ u8 pad_3474[0x10];
    /* 3484 */ s32 mUnk_3484;
    /* 3488 */ u8 pad_3488[0x1c];
};

class UnkStruct_0201fa34 : public UnkStruct_02021334 {
public:
    UnkStruct_0201fa34();
    ~UnkStruct_0201fa34();
    void func_0201fad4(s32 a1, s32 a2);
    void func_0201fd40();
    s32 func_02021394(s32 a1);
    void func_020215a8(s32 a1);
    void func_0201fd58();

    /* 34a4 */ CActorDataManage mUnk_34a4;
    /* 34dc */ u8 pad_34dc[0xc];
    /* 34e8 */ CActorManage mUnk_34e8;
    /* 34fc */ u8 pad_34fc[0x4c];
};

s32 func_0201f814(struct UnkStruct_0201e44c *a0);
void func_0201f838(struct UnkStruct_0201e44c *a0);
struct Unk020b6158 {
    /* 0 */ class UnkStruct_0201fd68 *mUnk_00;
    /* 4 */ s32 mUnk_04;
};
extern struct Unk020b6158 data_020b6158;

void func_0201fa20(struct Unk020b6158 *a0);
UnkStruct_0201fa34 *func_0201fa34(UnkStruct_0201fa34 *a0);
s32 func_0201faa4(s32 a0);

class UnkStruct_0201fd68;
void func_0201fcec(UnkStruct_0201fd68 *a0);
