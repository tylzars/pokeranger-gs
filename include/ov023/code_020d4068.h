#pragma once

#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"

class CActor;

struct Unkov023_020d4688;
struct Unkov023_020d4a74X;
struct Unkov023_020d4968X;
struct Unkov023_020d48bcX;
struct Unkov023_020d41e0;
struct Unkov023_020d41e0B;
struct Unkov023_020d40b8X;
struct Unk02010668;
struct Unk02013730;
struct Unk020a1e78;
struct Unkov023_020d449cZ;
struct Unkov023_020d4574Y;
struct Unkov023_020d4574Z;
struct Unkov023_020d45a4Z;
struct Unkov023_020d45d8Y;
struct Unkov023_020d4d58B;
struct Unkov023_020d4d58D;

class CWaterShotObjectManage : public CActorManage {
public:
    CWaterShotObjectManage();
    virtual ~CWaterShotObjectManage();

    /* 014 */ u8 pad_14[0x4];
    /* 018 */ u8 mUnk_18[0x160];
    /* 178 */ s32 mUnk_178;
};

struct Unkov023_020d4d58D {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov023_020d4d58B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov023_020d4d58B {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov023_020d4d58D mUnk_148;
};

struct Unkov023_020d5214 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

class CWaterShotObject : public CActorEffect {
public:
    CWaterShotObject();
    void func_ov023_020d4798();
    void func_ov023_020d48bc();
    void func_ov023_020d4968();
    void func_ov023_020d4a74();
    void func_ov023_020d4cd4();
    s32 func_ov023_020d4cf8();
    virtual ~CWaterShotObject();
    virtual void func_v2(s32 a1);

    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 mUnk_27c;
    /* 280 */ u16 mUnk_280;
    /* 282 */ u8 pad_282[0x2];
    /* 284 */ Unk020031ac mUnk_284;
    /* 28c */ u8 pad_28c[0x4];
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ Unk020031ac mUnk_298;
    /* 2a0 */ struct Unkov023_020d5214 *mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x4];
    /* 2a8 */ s32 mUnk_2a8;
};

struct Unkov023_020d449cZ {
    /* 00 */ struct Unk02010668 *mUnk_00;
    /* 04 */ struct Unk02010668 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[1];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov023_020d4574Y {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[1];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov023_020d45a4Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 mUnk_28;
};

extern struct Unkov023_020d0690V *data_ov023_020d9460;

s32 func_ov023_020d40b8(CWaterShotObjectManage *a0);
s32 func_ov023_020d41e0(s32 a0, CActor *a1, struct Unkov023_020d41e0B a2);
void func_ov023_020d449c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
void func_ov023_020d4574(s32 a0, s32 a1, s32 a2, struct Unkov023_020d4574Z *a3);
void func_ov023_020d45a4(s32 a0, s32 a1, s32 a2);
void *func_ov023_020d45bc(s32 a0, s32 a1);
s32 func_ov023_020d45d8(struct Unkov023_020d45d8Y *a0, s32 a1);
void func_ov023_020d48bc(CWaterShotObject *a0);
void func_ov023_020d4968(CWaterShotObject *a0);
void func_ov023_020d4a74(CWaterShotObject *a0);
void func_ov023_020d4bf4(CWaterShotObject *a0);
