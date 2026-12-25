#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

struct Unkov002_020f2898;
struct Unk020b617c_29;
struct Unkov002_020f2734Y;
struct Unkov002_020f246c;
struct Unkov002_020f2584B;
struct Unkov002_020f246cY;
struct Unk01ff8050B;
struct Unkov002_020ee100Y;
struct Unkov002_020f2584X;
struct Unkov002_020f2584Y;
struct Unkov002_020f2584Z;
struct Unkov002_020f26d8Z;
struct Unkov002_020f28bcX;
struct Unkov002_020f28bcY;
struct Unkov002_020f28bcZ;

class CFieldTargetObjectDropItem : public CFieldTargetObject {
public:
    CFieldTargetObjectDropItem() {
        mUnk_924 = 9;
    }
    virtual s32 func_v33(s32 a1);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);

    /* 924 */ u16 mUnk_924;
};

class CFieldTargetObjectSplinterFloor : public CFieldTargetObject {
public:
    CFieldTargetObjectSplinterFloor();
    virtual ~CFieldTargetObjectSplinterFloor();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30();
    virtual s32 func_v35(s32 a1);
    virtual void func_v39();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);

    /* 924 */ u8 pad_924[0xc];
};

class CFieldTargetObjectFlyingPlate : public CFieldTargetObject {
public:
    CFieldTargetObjectFlyingPlate();
    virtual ~CFieldTargetObjectFlyingPlate();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30();
    virtual void func_v39();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);

    /* 924 */ u8 pad_924[0xc];
};

class CFieldTargetObjectFallFloor : public CFieldTargetObject {
public:
    CFieldTargetObjectFallFloor();
    virtual ~CFieldTargetObjectFallFloor();
    virtual s32 func_v30();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);

    /* 924 */ s32 mUnk_924;
};

class CFieldTargetObjectElectricFloor : public CFieldTargetObject {
public:
    CFieldTargetObjectElectricFloor();
    virtual ~CFieldTargetObjectElectricFloor();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30();
    virtual s32 func_v35(s32 a1);
    virtual void func_v39();
    virtual void func_v40();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual s32 func_v53(s32 a1, s32 a2);

    /* 924 */ u8 pad_924[0x10];
};

struct Unkov002_020f2584X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f2584Y {
    /* 000 */ struct Unkov002_020f2584Z *mUnk_00;
    /* 004 */ s32 pad_04[519];
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ s32 pad_830[61];
    /* 924 */ s32 mUnk_924;
};

struct Unkov002_020f2584Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f26d8Z {
    /* 000 */ s32 pad_00[535];
    /* 85c */ s32 mUnk_85c;
    /* 860 */ s32 mUnk_860;
    /* 864 */ s32 pad_864[49];
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
};

struct Unkov002_020f28bcX {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f28bcY {
    /* 000 */ struct Unkov002_020f28bcZ *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[34];
    /* 0b0 */ u8 mUnk_b0[0x7a8];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[1];
    /* 860 */ s32 mUnk_860;
    /* 864 */ s32 pad_864[49];
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
};

struct Unkov002_020f28bcZ {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 pad_20[45];
    /* d4 */ s32 (*mUnk_d4)(...);
};

s32 func_ov002_020f2454(void);
void func_ov002_020f245c(void);
void func_ov002_020f2460(struct Unkov002_020f2584Y *a0, struct Unkov002_020f2584X **a1);
void func_ov002_020f246c(struct Unkov002_020f246cY *a0, struct Unkov002_020f2584X **a1);
s32 func_ov002_020f255c(struct Unkov002_020f2584Y *a0);
s32 func_ov002_020f2584(struct Unkov002_020f246c *a0, struct Unkov002_020f2584B **a1);
void func_ov002_020f26d8(struct Unkov002_020f26d8Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
void func_ov002_020f271c(s32 a0);
void func_ov002_020f2728(s32 a0);
s32 func_ov002_020f2734(struct Unkov002_020f2734Y *a0);
s32 func_ov002_020f288c(void);
void func_ov002_020f2894(void);
void func_ov002_020f2898(struct Unkov002_020f28bcY *a0, struct Unkov002_020f28bcX **a1);
void func_ov002_020f28bc(struct Unk020b617c_29 *a0, struct Unkov002_020f28bcX **a1);
s32 func_ov002_020f2a0c(struct Unk020b617c_29 *a0, struct Unkov002_020f2898 *a1);
s32 func_ov002_020f2a98(struct Unk020b617c_29 *a0, struct Unkov002_020f2898 *a1);
void func_ov002_020f2c38(struct Unk01ff8050B **a0);
void func_ov002_020f2ce8(void *a0);
void func_ov002_020f2cf4(void);
void func_ov002_020f2ee4(struct Unkov002_020ee100Y *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
