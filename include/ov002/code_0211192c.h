#pragma once

#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020e9044.h"

struct Unk01ff8050B;
struct Unk020114d4;
struct Unk0203f870;
struct Unk020474cc;
struct Unk0204f2c4;
class UnkStruct_02111b4c;
struct Unkov002_020d8568Z;
struct Unkov002_020db5b4Y;
struct Unkov002_020dd0dcB;
struct Unkov002_020dd0dcD;
struct Unkov002_020dd0dcE;
struct Unkov002_020dfaa8Y;
struct Unkov002_020ee594;
struct Unkov002_020f7764Z;
struct Unkov002_0211192cZ;
struct Unkov002_02111a00Y;
struct Unkov002_02111fecX;
struct Unkov002_02111fecY;
struct Unkov002_02112024;
struct Unkov002_02112024B;
struct Unkov002_021120fcU;
struct Unkov002_021120fcW;
struct Unkov002_021120fcY;
struct Unkov002_02112280;

class UnkStruct_0210b44c : public UnkStruct_02121718 {
public:
    UnkStruct_0210b44c();
    ~UnkStruct_0210b44c();
    virtual void func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2);
    virtual void func_v4(s32 a1, s32 a2);
    virtual void func_v5(s32 a1, s32 a2);

    /* 148 */ s32 mUnk_148;
};

class UnkStruct_021119ac : public UnkStruct_02120e4c {
public:
    virtual void func_v0(UnkStruct_020d3fe4 *a1);
    virtual void func_v1(UnkStruct_020d3fe4 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(UnkStruct_020d3fe4 *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ struct Unk0203f870 mUnk_18;
    /* 28 */ u8 pad_28[0x14];
    /* 3c */ struct Unk020474cc mUnk_3c;
};

class UnkStruct_02111b4c : public UnkStruct_020f63c8 {
public:
    virtual ~UnkStruct_02111b4c();
};

class UnkStruct_02111c1c : public UnkStruct_02120e4c, public UnkStruct_02120ef0 {
public:
    UnkStruct_02111c1c();
    void func_ov002_02112024();
    void func_ov002_021120a0();
    s32 func_ov002_021120fc(struct Unkov002_021120fcU **a1);
    void func_ov002_0211234c();
    void func_ov002_021123ac();
    void func_ov002_021123dc();
    void func_ov002_021124c8();
    virtual void func_v0(UnkStruct_020d3fe4 *a1);
    virtual void func_v1(UnkStruct_020d3fe4 *a1, s32 a2);
    virtual void func_v2(UnkStruct_020d3fe4 *a1);
    virtual void func_v3();
    virtual void func_v4(UnkStruct_020d3fe4 *a1);
    virtual void func_v0(s32 a1, s32 a2);
    virtual ~UnkStruct_02111c1c();

    /* 008 */ struct Unkov002_021120fcY *mUnk_08;
    /* 00c */ struct Unkov002_021120fcW *mUnk_0c;
    /* 010 */ u8 mUnk_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x14];
    /* 038 */ struct Unk01ff8050B **mUnk_38;
    /* 03c */ struct Unk01ff8050B **mUnk_3c[20];
    /* 08c */ s32 mUnk_8c;
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ u8 pad_a0[0x18];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 mUnk_c4[1];
    /* 0c8 */ u8 pad_c8[0x1fc];
    /* 2c4 */ s32 mUnk_2c4;
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ s32 mUnk_2cc;
    /* 2d0 */ s32 mUnk_2d0;
    /* 2d4 */ s32 mUnk_2d4;
    /* 2d8 */ s32 mUnk_2d8;
};

class UnkStruct_02125338 : public UnkStruct_02012764 {
public:
    virtual ~UnkStruct_02125338();
    virtual s32 func_v8();
};

struct Unkov002_020ee594 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unkov002_020dd0dcB *mUnk_08;
    /* c */ struct Unkov002_020dd0dcB *mUnk_0c;
};

struct Unkov002_020dd0dcB {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x13c];
    /* 148 */ struct Unk020114d4 mUnk_148;
    /* 1d0 */ u8 pad_1d0[0x8];
    /* 1d8 */ struct Unk0204f2c4 mUnk_1d8;
    /* 5b0 */ u8 pad_5b0[0x224];
    /* 7d4 */ u16 mUnk_7d4;
    /* 7d6 */ u16 mUnk_7d6;
    /* 7d8 */ u16 mUnk_7d8;
    /* 7da */ u8 pad_7da[0x1a];
    /* 7f4 */ struct Unkov002_020ee594 mUnk_7f4;
    /* 804 */ s32 mUnk_804;
    /* 808 */ u8 pad_808[0x1c];
    /* 824 */ u8 mUnk_824[0x14];
    /* 838 */ struct Unkov002_020dd0dcD *mUnk_838;
    /* 83c */ u16 mUnk_83c;
    /* 83e */ u8 pad_83e[0x2];
    /* 840 */ u8 mUnk_840[0x4];
    /* 844 */ s32 *mUnk_844;
    /* 848 */ u8 pad_848[0x10];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s16 mUnk_85c;
    /* 85e */ u8 pad_85e[0x2];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0xc];
    /* 870 */ s32 mUnk_870;
    /* 874 */ u8 pad_874[0x4];
    /* 878 */ u16 mUnk_878;
    /* 87a */ u8 pad_87a[0x2];
    /* 87c */ u8 mUnk_87c[0x4];
    /* 880 */ s32 *mUnk_880;
    /* 884 */ u8 pad_884[0x9c];
    /* 920 */ struct Unkov002_020dd0dcE *mUnk_920;
};

struct Unkov002_020dd0dcD {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 pad_32[0x24];
    /* 56 */ u16 mUnk_56;
};

struct Unkov002_020dd0dcE {
    /* 00 */ u8 pad_00[0x13];
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
};

struct Unkov002_0211192cZ {
    /* 0000 */ s32 pad_00[2010];
    /* 1f68 */ u16 mUnk_1f68;
    /* 1f6a */ u16 mUnk_1f6a;
    /* 1f6c */ u16 mUnk_1f6c;
    /* 1f6e */ u16 mUnk_1f6e;
};

struct Unkov002_02111a00Y {
    /* 0000 */ s32 pad_00[2009];
    /* 1f64 */ s32 mUnk_1f64;
};

struct Unkov002_02111fecX {
    /* 00 */ s32 pad_00[37];
    /* 94 */ u16 mUnk_94;
};

struct Unkov002_02111fecY {
    /* 0000 */ s32 pad_00[1918];
    /* 1df8 */ s32 mUnk_1df8;
};

struct Unkov002_02112024 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ struct Unkov002_02112024B *mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0xac];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ struct Unkov002_02112024B *mUnk_c0;
    /* 0c4 */ s32 mUnk_c4[130];
    /* 2cc */ s32 mUnk_2cc;
};

struct Unkov002_02112280 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ struct Unkov002_020dd0dcB *mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x28];
    /* 038 */ struct Unk01ff8050B **mUnk_38;
    /* 03c */ s32 mUnk_3c[20];
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x2c];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ u8 pad_c0[0x210];
    /* 2d0 */ s32 mUnk_2d0;
    /* 2d4 */ s32 mUnk_2d4;
};

struct Unk020474cc_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x30];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unkov002_021119ac {
    Unkov002_021119ac();
    ~Unkov002_021119ac();
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ struct Unk020474cc_2 mUnk_3c;
};

UnkStruct_02111b4c *func_ov002_02111b4c(UnkStruct_02111b4c *a0);
void func_ov002_021120e0(struct Unkov002_02112024 *a0);
s32 func_ov002_021124b0(struct Unkov002_02112280 *a0);
