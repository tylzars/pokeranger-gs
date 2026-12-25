#pragma once

#include "types.h"
#include "main/code_02009e6c.h"
#include "main/code_0203ed84.h"

struct Unk020400b0_6;
struct Unk020409c4W;
struct Unk01ff8050B;
class CMapPlacementDataLayerWallAttribute;
class CMapPlacementDataLayerFloorAttribute;
struct Unk02040860;
struct Unk02040d48C;
struct Unk020417a4Z;
struct Unk020418ac;

struct Unk02040860 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02040d48C {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk020418ac {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x84];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ u8 pad_94[0x1c];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
};

class CMapPlacementDataLayerEventRect : public CMapPlacementDataLayerBase {
public:
    CMapPlacementDataLayerEventRect() {
        mUnk_04 = 0;
        mUnk_08 = 0;
    }
    virtual s32 func_v0();
    virtual ~CMapPlacementDataLayerEventRect() {
        func_v4();
    }
    virtual s32 func_v3(u8 *a1);
    virtual void func_v4();

    /* 8 */ void *mUnk_08;
};

class CMapPlacementDataLayerFloorAttribute : public CMapPlacementDataLayerBase {
public:
    CMapPlacementDataLayerFloorAttribute() {
        mUnk_04 = 0;
        mUnk_08 = 0;
        mUnk_0c = 0;
        mUnk_10 = 0;
    }
    virtual s32 func_v0();
    virtual ~CMapPlacementDataLayerFloorAttribute() {
        func_v4();
    }
    virtual s32 func_v3(u8 *a1);
    virtual void func_v4();

    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk02040e90B : public Unk0200a910 {
    Unk02040e90B() {}
    ~Unk02040e90B() {}
};

class CFieldUpperMap {
public:
    void func_02041454(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_020416f8(s32 *a1, s32 *a2, s32 *a3, s32 *a4);
    void func_020417f0(s32 a1, s32 a2);
    void func_020417fc(s32 a1, s32 a2);
    void *func_02041830();
    CFieldUpperMap();
    virtual ~CFieldUpperMap();
    virtual void func_v2();
    virtual s32 func_v3(s32 a1, s32 a2, s32 a3);
    virtual void func_v4();
    virtual void func_v5(s32 a1, s32 a2, s32 a3, s32 a4);
    virtual void func_v6(s32 a1, s32 a2);
    virtual void func_v7(s32 a1, s32 a2);
    virtual void func_v8(s32 a1);
    virtual s32 func_v9();

    /* 0004 */ struct Unk0200a910 mUnk_04;
    /* 005c */ struct Unk020417a4Z *mUnk_5c;
    /* 0060 */ void *mUnk_60;
    /* 0064 */ u8 pad_64[0x8];
    /* 006c */ s32 mUnk_6c;
    /* 0070 */ s32 mUnk_70;
    /* 0074 */ u8 pad_74[0x8];
    /* 007c */ s32 mUnk_7c;
    /* 0080 */ s32 mUnk_80;
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ s32 mUnk_8c;
    /* 0090 */ s32 mUnk_90;
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u8 pad_96[0x2];
    /* 0098 */ s32 mUnk_98;
    /* 009c */ u16 *mUnk_9c;
    /* 00a0 */ s32 mUnk_a0;
    /* 00a4 */ s32 mUnk_a4;
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ s32 mUnk_ac;
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ s32 mUnk_b4;
    /* 00b8 */ s32 mUnk_b8;
    /* 00bc */ s32 mUnk_bc;
    /* 00c0 */ s32 mUnk_c0;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 mUnk_cc[0x4];
    /* 00d0 */ u8 pad_d0[0x27fc];
};

s32 func_02040834(CMapPlacementDataLayerWallAttribute *a0, s32 a1);
s32 func_02040860(CMapPlacementDataLayerWallAttribute *a0, struct Unk02040860 *a1, struct Unk02040d48C *a2);
s32 func_020408e0(CMapPlacementDataLayerWallAttribute *a0, struct Unk02040d48C *a1);
s32 func_02040910(CMapPlacementDataLayerWallAttribute *a0, struct Unk02040860 *a1);
s32 func_02040948(s32 a0);
s32 func_02040964(s32 a0);
s32 func_02040980(s32 a0);
s32 func_0204099c(s32 a0);
s32 func_020409c4(struct Unk020400b0_6 *a0, struct Unk020409c4W a1);
s32 func_02040d1c(CMapPlacementDataLayerFloorAttribute *a0, s32 a1);
s32 func_02040d48(CMapPlacementDataLayerFloorAttribute *a0, struct Unk02040860 *a1, struct Unk02040d48C *a2);
s32 func_02040dc8(CMapPlacementDataLayerFloorAttribute *a0, struct Unk02040d48C *a1);
s32 func_02040df8(CMapPlacementDataLayerFloorAttribute *a0, struct Unk02040860 *a1);
s32 func_020411ac(void);
void func_020411b4(struct Unk01ff8050B **a0);
void func_020411b8(struct Unk020418ac *a0);
