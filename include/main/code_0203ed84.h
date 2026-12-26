#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02012314.h"

class IDrawableListener;
struct UnkStruct_0203f8b4;
struct Unk0203f478;
struct Unk0203f4a8;
struct Unk020400f8B;

struct Unk020400f8B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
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

struct Unk0203f478 {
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
    /* 24 */ s16 mUnk_24;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28[17];
    /* 4a */ s16 mUnk_4a[17];
    /* 6c */ u8 mUnk_6c[14];
    /* 7a */ u8 mUnk_7a;
    /* 7b */ u8 mUnk_7b;
    /* 7c */ u8 mUnk_7c;
};

struct Unk020d6408L {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x7];
    /* 08 */ struct Unk020031ac mUnk_08;
};

struct Unk020d6408M {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

// The record of the map being entered: CFieldMapDataManage fills it, the field context keeps it.
struct Unk0203f4a8 {
    /* 00 */ union {
        struct {
            /* 00 */ u8 mUnk_00;
            /* 01 */ u8 pad_01[0x7];
            /* 08 */ struct Unk020031ac mUnk_08;
        };
        struct Unk020d6408L mUnk_00_a[4];
    };
    /* 40 */ struct Unk020d6408M *mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ s8 mUnk_59;
    /* 5a */ s16 mUnk_5a;
    /* 5c */ s16 mUnk_5c;
    /* 5e */ u16 mUnk_5e;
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
    /* 7c */ u8 pad_7c[0x4];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x23];
    /* a4 */ struct Unk0203f478 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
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
    s32 func_0203f5b8(u8 *a1, const struct UnkU8x2 *a2, s32 a3);

    /* 8 */ struct Unk020400f8B *mUnk_08;
};

class CFieldTargetLine : public CDrawable {
public:
    CFieldTargetLine() : mUnk_0c(0) {
        mUnk_20 = 0x7fff;
        mUnk_04 = 0x7fffffff;
    }
    virtual ~CFieldTargetLine() {}
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
};
