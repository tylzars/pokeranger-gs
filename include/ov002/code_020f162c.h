#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

struct Unkov002_020f1a90B;
struct Unkov002_020f1a90C;
struct Unkov002_020eddf0Z;
struct Unkov002_020ede30Z;
struct Unkov002_020ee100Y;
struct Unkov002_020ee290Y;
struct Unkov002_020ee290Z;
struct Unkov002_020f162cS;
struct Unkov002_020f162cT;
struct Unkov002_020f162cU;
struct Unkov002_020f162cV;
struct Unkov002_020f162cW;
struct Unkov002_020f162cX;
struct Unkov002_020f162cY;
struct Unkov002_020f162cZ;
struct Unkov002_020f19b0Z;
struct Unkov002_020f1ec4Z;
struct Unkov002_020f1f48Z;

class CFieldTargetObjectPokeSwitch : public CFieldTargetObject {
public:
    CFieldTargetObjectPokeSwitch();
    virtual ~CFieldTargetObjectPokeSwitch();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30();
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual s32 func_v53(s32 a1, s32 a2);
};

class CFieldTargetObjectRaikouJump : public CFieldTargetObject {
public:
    virtual ~CFieldTargetObjectRaikouJump();
    virtual void func_v3();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
};

class CFieldTargetObjectSuikunJump : public CFieldTargetObject {
public:
    virtual ~CFieldTargetObjectSuikunJump();
    virtual void func_v3();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
};

struct Unkov002_020ee290Y {
    /* 000 */ struct Unkov002_020ee290Z *mUnk_00;
    /* 004 */ s32 pad_04[533];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c[5];
};

struct Unkov002_020ee290Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov002_020f162cS {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_020f162cT {
    /* 000 */ struct Unkov002_020f162cU *mUnk_00;
    /* 004 */ s32 pad_04[526];
    /* 83c */ s8 mUnk_83c;
    /* 83d */ u8 pad_83d[0x3];
    /* 840 */ s32 mUnk_840;
};

struct Unkov002_020f162cU {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f162cW {
    /* 000 */ s32 pad_00[111];
    /* 1bc */ s32 mUnk_1bc;
};

struct Unkov002_020f162cV {
    /* 0000 */ struct Unkov002_020f162cX *mUnk_00;
    /* 0004 */ s32 pad_04[1989];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[56];
    /* 2000 */ struct Unkov002_020f162cW mUnk_2000;
};

struct Unkov002_020f162cX {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f162cY {
    /* 000 */ struct Unkov002_020f162cZ *mUnk_00;
    /* 004 */ s32 pad_04[4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 pad_18[522];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 pad_850[2];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c;
    /* 860 */ s32 pad_860[49];
    /* 924 */ s32 mUnk_924;
};

struct Unkov002_020f162cZ {
    /* 00 */ s32 pad_00[33];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
    /* 8c */ s32 pad_8c[3];
    /* 98 */ s32 (*mUnk_98)(...);
};

struct Unkov002_020f19b0Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[522];
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 pad_834[16];
    /* 874 */ u8 mUnk_874;
};

struct Unkov002_020f1ec4Z {
    /* 000 */ s32 pad_00[79];
    /* 13c */ s32 mUnk_13c;
};

struct Unkov002_020f1f48Z {
    /* 000 */ s32 pad_00[79];
    /* 13c */ s32 mUnk_13c;
};

extern u8 data_ov002_02122e4c[];

void func_ov002_020f162c(struct Unkov002_020f162cY *a0, struct Unkov002_020f162cV *a1);
void func_ov002_020f17bc(struct Unkov002_020ee100Y *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
s32 func_ov002_020f17f4(struct Unkov002_020ee290Y *a0, s32 a1, s32 a2);
s32 func_ov002_020f1978(struct Unkov002_020eddf0Z **a0);
s32 func_ov002_020f1994(struct Unkov002_020ede30Z **a0);
s32 func_ov002_020f19b0(struct Unkov002_020f19b0Z *a0);
void func_ov002_020f1a84(s32 a0, s32 a1);
void func_ov002_020f1a90(struct Unkov002_020f1a90C **a0, struct Unkov002_020f1a90B *a1);
void func_ov002_020f1cb8(struct Unkov002_020ee290Y *a0);
s32 func_ov002_020f1de4(struct Unkov002_020ee290Y *a0, s32 a1, s32 a2);
void func_ov002_020f1ec4(struct Unkov002_020f1ec4Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
void func_ov002_020f1f48(struct Unkov002_020f1f48Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);

struct Unkov002_020f1cb8 {
    /* 000 */ u8 pad_000[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_00c[0xb98];
    /* ba4 */ s32 mUnk_ba4;
};
