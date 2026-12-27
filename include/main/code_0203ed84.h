#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02012314.h"

class IDrawableListener;
struct MapPlacementData;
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
    s32 func_ov002_020dfacc_inline() {
        switch (mUnk_05) {
            case 1:
                return 1;
            case 7:
                return 2;
            case 10:
                return 3;
        }
        return 0;
    }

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
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct Unk020031ac mUnk_08;
};

// Which map to enter and how.
struct Unk02113de0 {
    /* 00 */ union {
        struct {
            /* 00 */ u8 mUnk_00;
            /* 01 */ u8 pad_01[0x7];
            /* 08 */ struct Unk020031ac mUnk_08;
        };
        struct Unk020d6408L mUnk_00_a[4];
    };
    /* 40 */ struct Unkov002_0212c268 *mUnk_40;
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
    /* 7c */ class CCommuDataManager *mUnk_7c;
    /* 80 */ u8 mUnk_80;
};

// What CFieldMapDataManage makes of it, kept by the field context.
struct Unk0203f4a8 : public Unk02113de0 {
    /* 84 */ u8 pad_84[0x20];
    /* a4 */ struct Unk0203f478 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
};

struct Unk020d6408I {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u16 mUnk_08;
};

// CMapPlacementDataLayerBase::GetLayerKind
#define MAP_LAYER_ENEMY 1
#define MAP_LAYER_NPC 2
#define MAP_LAYER_OBJECT 3
#define MAP_LAYER_EVENT_RECT 4
#define MAP_LAYER_START_POINT 5
#define MAP_LAYER_RUNAWAY_POINT 6
#define MAP_LAYER_FLOOR_ATTRIBUTE 8
#define MAP_LAYER_WALL_ATTRIBUTE 9
#define MAP_LAYER_SHADOW 0xa
class CMapPlacementDataLayerBase {
public:
    virtual s32 GetLayerKind() = 0;
    virtual ~CMapPlacementDataLayerBase() {}
    virtual BOOL LoadData(u8 *a1) = 0;
    virtual void Release() = 0;

    /* 4 */ s32 mEntryCount;
};

class CMapPlacementDataLayerActor : public CMapPlacementDataLayerBase {
public:
    CMapPlacementDataLayerActor() {
        mEntryCount = 0;
        mEntries = 0;
    }
    virtual s32 GetLayerKind() = 0;
    virtual ~CMapPlacementDataLayerActor() {
        Release();
    }
    virtual BOOL LoadData(u8 *a1) = 0;
    virtual void Release();
    BOOL LoadEntries(u8 *a1, const struct UnkU8x2 *a2, s32 a3);

    /* 8 */ struct Unk020400f8B *mEntries;
};

class CFieldTargetLine : public CDrawable {
public:
    CFieldTargetLine() : mUnk_0c(0) {
        mColor = 0x7fff;
        mUnk_04 = 0x7fffffff;
    }
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mStartX;
    /* 14 */ s32 mStartY;
    /* 18 */ s32 mEndX;
    /* 1c */ s32 mEndY;
    /* 20 */ u16 mColor;
};
