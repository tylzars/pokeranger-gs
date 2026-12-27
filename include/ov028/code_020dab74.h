#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02012314.h"
#include "ov028/code_020d34e4.h"
#include "main/code_02012fcc.h"

class IDrawableListener;
class CActor;
struct Unk01ff8050B;
struct Vec3;

struct Unkov028_020d59a0Z;

class CDemoWave : public CDrawable {
public:
    CDemoWave() : mUnk_8dc(0) {}
    virtual ~CDemoWave() {}
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v4(s32 a1);
    virtual void func_v5();
    void func_ov028_020da8f4();
    void func_ov028_020da964();

    /* 00c */ struct Unkov028_020dd714 *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18[0x11][0x21];
    /* 8dc */ struct Unkov028_020d59a0Z *mUnk_8dc;
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
};

class CDemoCloud : public CDrawable {
public:
    CDemoCloud() : mUnk_10d0(0) {}
    virtual ~CDemoCloud() {}
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual CDemoCloud *func_v4(s32 a1);
    virtual void func_v5();
    void func_ov028_020dae4c();
    void func_ov028_020daed0();

    /* 000c */ u8 pad_0c[0x4];
    /* 0010 */ s32 mUnk_10[17][21];
    /* 05a4 */ s32 mUnk_5a4[17][21];
    /* 0b38 */ s32 mUnk_b38[17][21];
    /* 10cc */ u8 pad_10cc[0x4];
    /* 10d0 */ struct Unkov028_020d59a0Z *mUnk_10d0;
    /* 10d4 */ s32 mUnk_10d4;
};

class CDemoSky : public CDemoActor {
public:
    void func_ov028_020db270();
    void func_ov028_020db288();
    virtual ~CDemoSky() {}
    virtual void func_v2(s32 a1);
    virtual void func_v3();
};

class UnkStruct_020da2ac {
public:
    UnkStruct_020da2ac();
    ~UnkStruct_020da2ac();
    void func_ov028_020da4c4();
    void func_ov028_020da564();
    s32 func_ov028_020da71c(s32 a1);
    void func_ov028_020da7e0();
    void func_ov028_020da81c();
    void func_ov028_020da88c(struct UnkS32x4 *a1, s32 a2, s32 a3, s32 a4);
    s32 func_ov028_020da8ac(struct UnkS32x4 *a1);

    /* 0000 */ s32 mUnk_00;
    /* 0004 */ CDemoWave mUnk_04;
    /* 08f0 */ CDemoCloud mUnk_8f0;
    /* 19c8 */ CDemoSky mUnk_19c8;
    /* 1be8 */ struct UnkS32x4 mUnk_1be8;
    /* 1bf8 */ struct UnkS32x4 mUnk_1bf8;
    /* 1c08 */ s32 mUnk_1c08;
};

struct Unkov028_020db374 {
    Unkov028_020db374();
    ~Unkov028_020db374();
    s32 func_ov028_020db7a4();

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

void func_ov028_020db37c(struct Unkov028_020db374 *a0);
void func_ov028_020db38c(Unkov028_020db374 *a0);
void func_ov028_020db740(Unkov028_020db374 *a0);
void func_ov028_020db744(struct UnkS32x3 *a0, s32 a1);
