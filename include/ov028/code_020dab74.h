#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "ov028/code_020d34e4.h"
#include "main/code_02012fcc.h"

class IDrawableListener;
class CActor;
struct Unkov028_020db744;
struct Unkov028_020dae4cY;
struct Unk01ff8050B;
struct Unk020291bcB;
struct Unkov028_020daed0;
struct Unkov028_020db270;
struct Unkov028_020db37c;
struct Vec3;

struct Unkov028_020dabd8X;

class CDemoWave : public CDrawable {
public:
    CDemoWave() : mUnk_8dc(0) {}
    virtual ~CDemoWave() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v4();
    virtual void func_v5();

    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18[0x11][0x21];
    /* 8dc */ struct Unkov028_020dabd8X *mUnk_8dc;
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
};

class CDemoCloud : public CDrawable {
public:
    CDemoCloud() : mUnk_10d0(0) {}
    virtual ~CDemoCloud() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v4();
    virtual void func_v5();
    CDemoCloud *func_ov028_020daee0();

    /* 000c */ u8 pad_0c[0x4];
    /* 0010 */ s32 mUnk_10[17][21];
    /* 05a4 */ s32 mUnk_5a4[17][21];
    /* 0b38 */ s32 mUnk_b38[17][21];
    /* 10cc */ u8 pad_10cc[0x4];
    /* 10d0 */ struct Unkov028_020dabd8X *mUnk_10d0;
    /* 10d4 */ s32 mUnk_10d4;
};

class CDemoSky : public CDemoActor {
public:
    virtual ~CDemoSky() {}
    virtual void func_v2(s32 a1);
    virtual void func_v3();
};

class UnkStruct_020da2ac {
public:
    UnkStruct_020da2ac();
    ~UnkStruct_020da2ac();

    /* 0000 */ s32 mUnk_00;
    /* 0004 */ CDemoWave mUnk_04;
    /* 08f0 */ CDemoCloud mUnk_8f0;
    /* 19c8 */ CDemoSky mUnk_19c8;
};

struct Unkov028_020db374 {
    Unkov028_020db374();
    ~Unkov028_020db374();

    /* 0 */ s32 mUnk_00[4];
};

struct Unkov028_020db270 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
};

void func_ov028_020dae4c(struct Unkov028_020dae4cY *a0);
void func_ov028_020daed0(struct Unkov028_020daed0 *a0);
void func_ov028_020db270(struct Unkov028_020db270 *a0);
void func_ov028_020db288(s32 *a0);
void func_ov028_020db37c(struct Unkov028_020db37c *a0);
void func_ov028_020db38c(s32 a0);
void func_ov028_020db740(s32 a0);
void func_ov028_020db744(struct Unkov028_020db744 *a0, s32 a1);
