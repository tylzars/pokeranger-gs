#pragma once

#include "types.h"
#include "main/code_02013730.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"

struct Unk02040268;
struct Unk0203f5b8X;
struct Unk0203f8f4X;
struct Unk0203f8f4Y;
struct Unk0203fb18Y;
struct Unk02040068;
struct Unk02040068B;
struct Unk020400b0;
struct Unk020400b0B;
struct Unk020403f8Y;
struct Unk020401acB;
class CMapPlacementDataLayerRunawayPoint;

struct Unk020031ac;
struct Unk02040d48C;
struct Unk0203fb18Z {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unk020401acB {
    /* 00 */ s32 mUnk_00[9];
};

struct Unk0203f8f4X {
    /* 00 */ s32 pad_00[24];
    /* 60 */ struct Unk0203f8f4Y *mUnk_60;
    /* 64 */ s32 pad_64[1];
};

struct Unk0203f8f4Y {
    /* 0 */ s32 pad_00[2];
    /* 8 */ u16 mUnk_08;
};

struct Unk0203fb18Y {
    /* 00 */ struct Unk0203fb18Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02040068 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unk02040068B *mUnk_08;
};

struct Unk02040068B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 pad_04[0xa];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[0xe];
};

struct Unk020400b0 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020400b0B *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 *mUnk_14;
};

struct Unk020400b0B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 pad_04[0xa];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 pad_18[3];
};

struct Unk020403f8Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[2];
};

class CMapPlacementDataLayerObject : public CMapPlacementDataLayerActor {
public:
    virtual s32 func_v0();
    virtual ~CMapPlacementDataLayerObject() {}
    virtual s32 func_v3(u8 *a1);
};

class CMapPlacementDataLayerStartPoint : public CMapPlacementDataLayerObject {
public:
    virtual s32 func_v0();
    virtual ~CMapPlacementDataLayerStartPoint() {}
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
    s32 func_02040860(struct Unk020031ac *a1, struct Unk02040d48C *a2);
    s32 func_020408e0(struct Unk02040d48C *a1);
    s32 func_02040834(s32 a1);
    s32 func_02040910(struct Unk020031ac *a1);

    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 *mUnk_14;
};

class CMapPlacementDataLayerShadow : public CMapPlacementDataLayerWallAttribute {
public:
    virtual s32 func_v0();
    virtual ~CMapPlacementDataLayerShadow() {}
};

class CMapPlacementDataLayerNpc : public CMapPlacementDataLayerActor {
public:
    virtual s32 func_v0();
    virtual ~CMapPlacementDataLayerNpc() {}
    virtual s32 func_v3(u8 *a1);
};

class CMapPlacementDataLayerEnemy : public CMapPlacementDataLayerActor {
public:
    virtual s32 func_v0();
    virtual ~CMapPlacementDataLayerEnemy() {}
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

extern const struct Unk0203f5b8X data_0209c358[12];
extern const struct Unk0203f5b8X data_0209c370[14];
extern const struct Unk0203f5b8X data_0209c38c[11];
extern u8 data_020a4954[];
extern u8 data_020a4958[];
extern u8 data_020a495c[];

s32 func_0203f8f4(struct Unk0203f8f4Z *a0);
void func_0203fa74(struct Unk0203f8f4Z *a0);
struct Unk020a483c_2 **func_0203fe58(struct Unk020a483c_2 **a0);
struct Unk0203fb18Y *func_0203fb18(struct Unk0203f8f4Z *a0, s32 a1);
void *func_0203fdd8(struct Unk0203f8f4Z *a0, s32 a1);
struct Unk02040068B *func_02040068(struct Unk02040068 *a0, s32 a1);
struct Unk020400b0B *func_020400b0(struct Unk020400b0 *a0, s32 a1);
void func_020403f8(struct Unk020400b0 *a0, s32 a1, s32 a2, s16 *a3, s16 *a4);
