#pragma once

#include "types.h"
#include "main/code_02012314.h"

struct Unk020291bcB;
struct Unk0203f8f4Z;
struct Unk0203fb18Y;
struct Unk0203f0bc;
struct Unk0203f0bcB;
struct Unk0203f0bcC;
struct Unk0203f3fcZ;
struct Unk0203f478B;
struct Unk0203f4a8;
struct Unk0203f5b8X;
struct Unk020400f8B;

struct Unk0203f0bcC {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0203f0bc {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unk0203f0bcC mUnk_0c[256];
    /* 80c */ u8 pad_80c[0x3fc];
    /* c08 */ s32 mUnk_c08;
};

struct Unk0203f0bcB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0203f3fcZ {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u8 mUnk_0c[0x4];
};

struct Unk0203f8f4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0203fb18Y **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c[3];
    /* 18 */ void *mUnk_18;
    /* 1c */ s32 pad_1c[1];
    /* 20 */ s32 mUnk_20;
};

struct Unk020400f8B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
};

struct Unk0203f478B {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ u8 pad_24[0x2];
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ s16 mUnk_2e;
    /* 30 */ s16 mUnk_30;
    /* 32 */ s16 mUnk_32;
    /* 34 */ s16 mUnk_34;
    /* 36 */ s16 mUnk_36;
    /* 38 */ s16 mUnk_38;
    /* 3a */ s16 mUnk_3a;
    /* 3c */ s16 mUnk_3c;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ s16 mUnk_40;
    /* 42 */ s16 mUnk_42;
    /* 44 */ s16 mUnk_44;
    /* 46 */ s16 mUnk_46;
    /* 48 */ s16 mUnk_48;
    /* 4a */ s16 mUnk_4a;
    /* 4c */ s16 mUnk_4c;
    /* 4e */ s16 mUnk_4e;
    /* 50 */ s16 mUnk_50;
    /* 52 */ s16 mUnk_52;
    /* 54 */ s16 mUnk_54;
    /* 56 */ s16 mUnk_56;
    /* 58 */ s16 mUnk_58;
    /* 5a */ s16 mUnk_5a;
    /* 5c */ s16 mUnk_5c;
    /* 5e */ s16 mUnk_5e;
    /* 60 */ s16 mUnk_60;
    /* 62 */ s16 mUnk_62;
    /* 64 */ s16 mUnk_64;
    /* 66 */ s16 mUnk_66;
    /* 68 */ s16 mUnk_68;
    /* 6a */ s16 mUnk_6a;
    /* 6c */ u8 mUnk_6c[14];
    /* 7a */ u8 mUnk_7a;
    /* 7b */ u8 mUnk_7b;
    /* 7c */ u8 mUnk_7c;
};

struct Unk0203f4a8 {
    /* 00 */ u8 pad_00[0x50];
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u8 pad_5a[0x6];
    /* 60 */ u16 mUnk_60;
    /* 62 */ u16 mUnk_62;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u16 mUnk_68;
    /* 6a */ u16 mUnk_6a;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u16 mUnk_6e;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u16 mUnk_72;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u16 mUnk_76;
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 mUnk_7a;
    /* 7b */ u8 mUnk_7b;
    /* 7c */ u8 pad_7c[0x28];
    /* a4 */ struct Unk0203f478B *mUnk_a4;
};

struct Unk0203f5b8X {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

class CMapPlacementDataLayerBase {
public:
    virtual s32 func_v0() = 0;
    virtual ~CMapPlacementDataLayerBase() {}
    virtual s32 func_v3(u8 *a1) = 0;
    virtual void func_v4() = 0;

    /* 4 */ s32 mUnk_04;
};

class CMapPlacementDataLayerActor : public CMapPlacementDataLayerBase {
public:
    CMapPlacementDataLayerActor() {
        mUnk_04 = 0;
        mUnk_08 = 0;
    }
    virtual s32 func_v0() = 0;
    virtual ~CMapPlacementDataLayerActor() {
        func_v4();
    }
    virtual s32 func_v3(u8 *a1) = 0;
    virtual void func_v4();

    /* 8 */ struct Unk020400f8B *mUnk_08;
};

class CFieldTargetLine : public CDrawable {
public:
    CFieldTargetLine() : mUnk_0c(0) {
        mUnk_20 = 0x7fff;
        mUnk_04 = 0x7fffffff;
    }
    virtual ~CFieldTargetLine();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
};

struct Unk020b7c7c_8 {
    /* 00 */ struct Unk020a1e78_52 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk02041b64 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78_52 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

struct Unk020a1e78_52 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ u8 pad_6c[0xc];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

s32 func_0203f0bc(struct Unk0203f0bc *a0, struct Unk0203f0bcB *a1);
void func_0203f0f0(struct Unk0203f0bc *a0, s32 a1, s32 a2);
s32 func_0203f5b8(CMapPlacementDataLayerActor *a0, u8 *a1, struct Unk0203f5b8X *a2, s32 a3);
struct Unk0203f8f4Z *func_0203f870(struct Unk0203f8f4Z *a0);
struct Unk0203f8f4Z *func_0203f898(struct Unk0203f8f4Z *a0);
s32 func_0203f8b4(struct Unk0203f8f4Z *a0, s32 a1);
