#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02013730.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"

class CMapPlacementDataLayerActor;
struct Unk020403f8Y;
struct Unk020401acB;
class CMapPlacementDataLayerRunawayPoint;

struct Unk020031ac;
struct Unk020401acB {
    /* 00 */ s32 mUnk_00[9];
};

struct Unk020403f8Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[2];
};

class CMapPlacementDataLayerObject : public CMapPlacementDataLayerActor {
public:
    virtual s32 func_v0();
    virtual s32 func_v3(u8 *a1);
};

class CMapPlacementDataLayerStartPoint : public CMapPlacementDataLayerObject {
public:
    virtual s32 func_v0();
};

class CMapPlacementDataLayerWallAttribute : public CMapPlacementDataLayerBase {
public:
    CMapPlacementDataLayerWallAttribute() {
        mUnk_04 = 0;
        mUnk_08 = 0;
        mUnk_0c = 0;
        mUnk_10 = 0;
    }
    virtual s32 func_v0() {
        return 9;
    }

    virtual ~CMapPlacementDataLayerWallAttribute() {
        func_v4();
    }
    virtual s32 func_v3(u8 *a1);
    virtual void func_v4();
    s32 func_02040860(struct Unk020031ac *a1, struct UnkS16x2 *a2);
    s32 func_020408e0(struct UnkS16x2 *a1);
    s32 func_02040834(s32 a1);
    s32 func_02040910(struct Unk020031ac *a1);
    s32 func_020409c4(Unk020031ac a1, s32 a2, s32 a3);

    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 *mUnk_14;
};

class CMapPlacementDataLayerShadow : public CMapPlacementDataLayerWallAttribute {
public:
    virtual s32 func_v0();
};

class CMapPlacementDataLayerNpc : public CMapPlacementDataLayerActor {
public:
    virtual s32 func_v0();
    virtual s32 func_v3(u8 *a1);
};

class CMapPlacementDataLayerEnemy : public CMapPlacementDataLayerActor {
public:
    virtual s32 func_v0();
    virtual s32 func_v3(u8 *a1);
};

class CMapPlacementDataLayerRunawayPoint : public CMapPlacementDataLayerObject {
public:
    CMapPlacementDataLayerRunawayPoint();
    void func_02040360(s32 a1);
    virtual s32 func_v0();
    virtual ~CMapPlacementDataLayerRunawayPoint();
    virtual s32 func_v3(u8 *a1);
    s32 func_020400f8(s32 a1);
    s32 func_020401ac(s32 a1);
    void func_02040338(s32 a1);
    void func_020403a0(s32 a1, s32 a2);
    void func_020403d0(s32 a1, s32 a2);

    /* 0c */ struct Unk020401acB *mUnk_0c;
};

extern const struct UnkU8x2 data_0209c358[12];
extern const struct UnkU8x2 data_0209c370[14];
extern const struct UnkU8x2 data_0209c38c[11];
extern u8 data_020a4954[];
extern u8 data_020a4958[];
extern u8 data_020a495c[];

struct Unk020400f8B *func_02040068(class CMapPlacementDataLayerActor *a0, s32 a1);
struct Unk020400f8B *func_020400b0(class CMapPlacementDataLayerActor *a0, s32 a1);
void func_020403f8(CMapPlacementDataLayerActor *a0, s32 a1, s32 a2, s16 *a3, s16 *a4);
