#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f22d8.h"

class CFieldContext;

struct Unkov002_020f3540;
struct Unkov002_020f3540B;
struct Unkov002_020f2fdc;
struct Unkov002_020f3188;
struct Unkov002_020f2fdcY;
struct Unkov002_020ee09c;
struct Unkov002_020f3188X;
struct Unkov002_020f3188Y;
struct Unkov002_020f32bcZ;
struct Unkov002_020f3998Z;
struct Unkov002_020f39b0X;
struct Unkov002_020f39b0Y;
struct Unkov002_020f39b0Z;
struct Unkov002_020f3dc4X;

class CFieldTargetObjectThrowRock : public CFieldTargetObject {
public:
    CFieldTargetObjectThrowRock();
    virtual ~CFieldTargetObjectThrowRock();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30(s32 a1);
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);

    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 mUnk_928;
    /* 92c */ struct Unk020031ac mUnk_92c;
};

class CFieldTargetObjectMagmaFloor : public CFieldTargetObject {
public:
    CFieldTargetObjectMagmaFloor();
    virtual ~CFieldTargetObjectMagmaFloor();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30(s32 a1);
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);

    /* 924 */ s32 mUnk_924;
};

class CFieldTargetObjectSpout : public CFieldTargetObject {
public:
    CFieldTargetObjectSpout();
    virtual ~CFieldTargetObjectSpout();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v39();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual s32 func_v53(s32 a1, s32 a2);

    /* 924 */ u32 mUnk_924;
    /* 928 */ u32 mUnk_928;
    /* 92c */ u16 mUnk_92c;
    /* 92e */ u8 pad_92e[0x2];
    /* 930 */ s32 mUnk_930;
    /* 934 */ s32 mUnk_934;
    /* 938 */ s32 mUnk_938;
    /* 93c */ s32 mUnk_93c;
    /* 940 */ s32 mUnk_940;
    /* 944 */ s32 mUnk_944;
    /* 948 */ u32 mUnk_948;
    /* 94c */ s32 mUnk_94c;
};

struct Unkov002_020f3188X {
    /* 0000 */ struct Unkov002_020f3188Y *mUnk_00;
    /* 0004 */ s32 pad_04[1988];
    /* 1f14 */ s32 mUnk_1f14;
};

struct Unkov002_020f3188Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[10];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unkov002_020f32bcZ {
    /* 000 */ s32 pad_00[535];
    /* 85c */ s32 mUnk_85c;
    /* 860 */ s32 mUnk_860;
    /* 864 */ s32 pad_864[49];
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
    /* 930 */ s32 mUnk_930;
};

struct Unkov002_020f3998Z {
    /* 000 */ s32 pad_00[534];
    /* 858 */ s32 mUnk_858;
};

struct Unkov002_020f39b0X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f39b0Y {
    /* 000 */ struct Unkov002_020f39b0Z *mUnk_00;
    /* 004 */ s32 pad_04[519];
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ s32 pad_830[13];
    /* 864 */ s32 mUnk_864;
};

struct Unkov002_020f39b0Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f3dc4X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

void func_ov002_020f2f9c(CFieldTargetObjectElectricFloor *a0, s32 a1);
s32 func_ov002_020f2fc4(void);
void func_ov002_020f2fcc(void);
void func_ov002_020f2fdc(CFieldTargetObjectElectricFloor *a0, CFieldContext *a1);
s32 func_ov002_020f3160(CFieldTargetObjectElectricFloor *a0);
s32 func_ov002_020f3188(CFieldTargetObjectElectricFloor *a0, CFieldContext *a1, s32 a2);
void func_ov002_020f32bc(CFieldTargetObjectElectricFloor *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
void func_ov002_020f331c(CFieldTargetObjectElectricFloor *a0, s32 a1, s32 a2);
void func_ov002_020f33a4(CFieldTargetObjectElectricFloor *a0);
void func_ov002_020f353c(void);
void func_ov002_020f3540(CFieldTargetObjectThrowRock *a0, CFieldContext *a1);
s32 func_ov002_020f3690(CFieldTargetObjectThrowRock *a0, CFieldContext *a1);
void func_ov002_020f3874(CFieldTargetObjectThrowRock *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
void func_ov002_020f3958(CFieldTargetObjectMagmaFloor *a0, s32 a1);
s32 func_ov002_020f3980(void);
void func_ov002_020f3988(void);
void func_ov002_020f398c(CFieldTargetObjectMagmaFloor *a0, CFieldContext *a1);
void func_ov002_020f3998(CFieldTargetObjectMagmaFloor *a0, CFieldContext *a1);
s32 func_ov002_020f39b0(CFieldTargetObjectMagmaFloor *a0, CFieldContext *a1);
void func_ov002_020f3b04(CFieldTargetObjectMagmaFloor *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
void func_ov002_020f3c40(CFieldTargetObjectSpout *a0, s32 a1);
s32 func_ov002_020f3c68(void);
void func_ov002_020f3c70(void);
void func_ov002_020f3c74(CFieldTargetObjectSpout *a0, CFieldContext *a1);
