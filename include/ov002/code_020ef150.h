#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

struct Unkov002_020efa18W;
struct Unkov002_020efa18Y;
struct Unkov002_020ef5f8B;
struct Unkov002_020ef5f8C;
struct Unkov002_020ef150B;
struct Unkov002_020ef150C;
struct Unk01ff8050B;
struct Unk02063d28;
struct Unkov002_020eddf0Z;
struct Unkov002_020ede30Z;
struct Unkov002_020ede70Z;
struct Unkov002_020ef430Z;
struct Unkov002_020ef478Z;
struct Unkov002_020ef4c8Z;
struct Unkov002_020ef518Z;
struct Unkov002_020ef8e8Z;
struct Unkov003_0211e4dc;

class CFieldTargetObjectSwitchPress : public CFieldTargetObject {
public:
    CFieldTargetObjectSwitchPress();
    virtual ~CFieldTargetObjectSwitchPress();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30();
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
};

class CFieldTargetObjectDoorCoupledWithSwitch : public CFieldTargetObject {
public:
    CFieldTargetObjectDoorCoupledWithSwitch();
    virtual ~CFieldTargetObjectDoorCoupledWithSwitch();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30();
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v48(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual s32 func_v53(s32 a1, s32 a2);
};

class CFieldTargetObjectBossZone : public CFieldTargetObject {
public:
    CFieldTargetObjectBossZone();
    virtual ~CFieldTargetObjectBossZone();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30();
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
};

struct Unk02063d28 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[3];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 pad_18[2];
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 pad_bc[2];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[9];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[9];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0xe];
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ struct Unk01ff8050B **mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ s32 pad_148[35];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 pad_1f8[2];
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 mUnk_208;
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 pad_214[18];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ s32 mUnk_28c;
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ struct Unkov003_0211e4dc *mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 mUnk_2ac;
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4;
    /* 2b8 */ s32 pad_2b8[33];
    /* 33c */ s32 (**mUnk_33c)(...);
    /* 340 */ s32 pad_340[245];
    /* 714 */ s32 mUnk_714;
    /* 718 */ s32 mUnk_718;
    /* 71c */ s32 pad_71c[1];
    /* 720 */ u8 mUnk_720[0x4];
};

struct Unkov002_020ef430Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[522];
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 pad_834[16];
    /* 874 */ u8 mUnk_874;
};

struct Unkov002_020ef478Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[522];
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 pad_834[16];
    /* 874 */ u8 mUnk_874;
};

struct Unkov002_020ef4c8Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[522];
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 pad_834[16];
    /* 874 */ u8 mUnk_874;
};

struct Unkov002_020ef518Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[522];
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 pad_834[16];
    /* 874 */ u8 mUnk_874;
};

struct Unkov002_020ef8e8Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[530];
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 pad_854[8];
    /* 874 */ u8 mUnk_874;
};

void func_ov002_020ef150(struct Unkov002_020ef150C **a0, struct Unkov002_020ef150B *a1);
s32 func_ov002_020ef430(struct Unkov002_020ef430Z *a0);
s32 func_ov002_020ef478(struct Unkov002_020ef478Z *a0);
s32 func_ov002_020ef4c8(struct Unkov002_020ef4c8Z *a0);
s32 func_ov002_020ef518(struct Unkov002_020ef518Z *a0);
void func_ov002_020ef5ec(s32 a0, s32 a1);
void func_ov002_020ef5f8(struct Unkov002_020ef5f8C **a0, struct Unkov002_020ef5f8B *a1);
s32 func_ov002_020ef8e8(struct Unkov002_020ef8e8Z *a0);
s32 func_ov002_020ef930(struct Unkov002_020eddf0Z **a0);
s32 func_ov002_020ef950(struct Unkov002_020ede30Z **a0);
s32 func_ov002_020ef96c(struct Unkov002_020ede70Z **a0);
void func_ov002_020efa0c(s32 a0, s32 a1);
void func_ov002_020efa18(struct Unkov002_020efa18Y *a0, struct Unkov002_020efa18W *a1);
s32 func_ov002_020efdec(void);
s32 func_ov002_020efdf4(void);
s32 func_ov002_020efdfc(void);
s32 func_ov002_020efe04(void);
void func_ov002_020efe0c(void);
void func_ov002_020efe10(void);
