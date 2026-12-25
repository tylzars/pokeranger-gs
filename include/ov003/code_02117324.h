#pragma once

#include "types.h"
#include "main/code_0200fbcc.h"

struct Unkov003_02117930Z;
struct Unkov003_021178d4_25;
struct Unkov003_0211784c;
struct Unkov003_021176e4_3;
struct Unkov003_02117438Y;
struct Unk01ff8050B;
struct Unkov003_021176e4;
struct Unkov003_02117cb4Z;
struct Unkov003_02117db0W;
struct Unkov003_02117db0X;
struct Unkov003_02117fb4Z;

class UnkStruct_0211754c : public UnkStruct_020103f4 {
public:
    UnkStruct_0211754c();
    virtual ~UnkStruct_0211754c();
    virtual void func_v2(s32 a1);
    virtual void func_v3();

    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_021176e4 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_02117cb4Z {
    /* 0000 */ s32 (**mUnk_00)(...);
    /* 0004 */ s32 pad_04[912];
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ s32 pad_e48[1282];
    /* 2250 */ s32 mUnk_2250;
};

struct Unkov003_02117db0W {
    /* 000 */ struct Unkov003_02117db0X *mUnk_00;
    /* 004 */ s32 pad_04[911];
    /* e40 */ s32 mUnk_e40;
    /* e44 */ s32 mUnk_e44;
    /* e48 */ s32 pad_e48[1];
    /* e4c */ s32 mUnk_e4c;
};

struct Unkov003_02117db0X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 pad_08[4];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_02117fb4Z {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 (*mUnk_0c)(...);
};

extern u8 data_ov003_0211dc38[];
extern u8 data_ov003_0211dc98[];

void func_ov003_02117324(s32 a0);
void func_ov003_021173fc(s32 a0);
void func_ov003_02117438(struct Unkov003_02117438Y *a0);
void func_ov003_021176e4(struct Unkov003_021176e4 *a0);
void func_ov003_021176f4(s32 a0);
void func_ov003_021176f8(struct Unkov003_021176e4_3 *a0);
void func_ov003_0211784c(struct Unkov003_0211784c *a0);
struct Unkov003_021178d4_25 *func_ov003_021178d4(struct Unkov003_021178d4_25 *a0);
s32 func_ov003_02117930(struct Unkov003_02117930Z *a0);
