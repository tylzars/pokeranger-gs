#pragma once

#include "types.h"
#include "main/code_02012314.h"

struct Unk01ff8050B;
struct Unk02015258Z;
struct Unk02015308;
struct Unk02015308B;
struct Unk020153d4;
struct Unk020153d4B;
struct Unk02015be8;
struct Unk02015be8B;
struct Unk020291bcB;
class UnkStruct_02013ee8;
class UnkStruct_020d3fe4;

struct Unk02015258Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk02015308 {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ struct Unk02015308B *mUnk_3c;
    /* 40 */ u8 pad_40[0x4];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 mUnk_4c;
};

struct Unk02015308B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020153d4 {
    /* 00 */ u8 pad_00[0x50];
    /* 50 */ u16 mUnk_50;
    /* 52 */ u16 mUnk_52;
};

struct Unk020153d4B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02015be8 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unk02015be8B *mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x8];
};

struct Unk02015be8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unk02015be8B *mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk020291bcB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

class UnkStruct_02013ee8 : public UnkStruct_020a29a4 {
public:
    virtual ~UnkStruct_02013ee8();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 000c */ u8 mUnk_0c[0x18];
    /* 0024 */ u8 mUnk_24[0x18];
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ void *mUnk_40;
    /* 0044 */ void *mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u16 mUnk_50;
    /* 0052 */ u16 mUnk_52;
    /* 0054 */ u16 mUnk_54;
    /* 0056 */ u16 mUnk_56;
    /* 0058 */ struct Unk01ff8050B *mUnk_58;
    /* 005c */ u8 pad_5c[0xec];
    /* 0148 */ struct Unk02015be8 mUnk_148[4];
    /* 01f8 */ struct Unk02015be8B mUnk_1f8[0xa0];
    /* 10f8 */ void *mUnk_10f8;
    /* 10fc */ u32 mUnk_10fc[5];
    /* 1110 */ u8 pad_1110[0x8];
    /* 1118 */ s32 mUnk_1118;
    /* 111c */ u8 pad_111c[0x18];
    /* 1134 */ s32 mUnk_1134;
    /* 1138 */ u8 pad_1138[0x8];
    /* 1140 */ s32 mUnk_1140;
    /* 1144 */ s32 mUnk_1144;
    /* 1148 */ s32 mUnk_1148;
    /* 114c */ s32 mUnk_114c;
    /* 1150 */ s32 mUnk_1150;
    /* 1154 */ s32 mUnk_1154;
    /* 1158 */ s32 mUnk_1158;
    /* 115c */ s32 mUnk_115c;
    /* 1160 */ u8 pad_1160[0xc];
    /* 116c */ void *mUnk_116c;
    /* 1170 */ void *mUnk_1170;
    /* 1174 */ s32 mUnk_1174;
};

void func_02014748(UnkStruct_02013ee8 *a0);
struct Unk0201489cB {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u8 mUnk_08[6];
    /* e */ u8 mUnk_0e[4];
};

void func_02014890(UnkStruct_02013ee8 *a0);
void func_0201489c(UnkStruct_02013ee8 *a0, s32 a1, s32 a2);
void func_02014adc(struct UnkStruct_0201461c *a0, s32 a1, s32 a2);
void func_02014fac(UnkStruct_02013ee8 *a0);
void func_02014fb0(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_02015308(struct Unk02015308 *a0, s32 a1, s32 a2, s32 a3);
void func_020153d4(struct Unk020153d4 *a0, struct Unk020153d4B *a1);
