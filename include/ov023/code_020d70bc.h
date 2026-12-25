#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "ov023/code_020d33a0.h"

class IDrawableListener;
struct Unkov023_020d7a78X;
struct Unkov023_020d7408Y;
struct Unkov023_020d7280_2;
struct Unkov023_020d71b0;
struct Unkov023_020d9488_2;
struct Unk01ff8050B;
struct Unk020291bcB;
struct Unk0204f230;
struct Unk020a1e78;
class CWaterPlayerControl;
struct Unkov023_020d69ec;
struct Unkov023_020d7144Z;
struct Unkov023_020d7254;
struct Unkov023_020d734cB;
struct Unkov023_020d7374B;
struct Unkov023_020d7374Y;
struct Unkov023_020d7374Z;
struct Unkov023_020d74a4W;
struct Unkov023_020d765c;
struct Unkov023_020d7668;

class CWaterGauge : public CDrawable {
public:
    CWaterGauge();
    virtual ~CWaterGauge();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x2];
};

class CWaterPlayerControl {
public:
    CWaterPlayerControl() : mUnk_04(0), mUnk_20(0) {}
    void func_ov023_020d734c(struct Unkov023_020d734cB *a1);
    virtual void func_v0(struct Unkov023_020d7374B *a1);
    s32 func_ov023_020d74a4(struct Unkov023_020d7374B *a1);

    /* 04 */ struct Unkov023_020d69ec *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

class CWaterEnvEffectManage : public CActorManage {
public:
    CWaterEnvEffectManage() : mUnk_14(0) {}
    virtual ~CWaterEnvEffectManage();
    virtual void func_v6(s32 a1);
    virtual s32 func_v8();

    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

class CWaterPlayer : public CWaterActor {
public:
    CWaterPlayer();
    s32 func_ov023_020d6a74();
    void func_ov023_020d6c0c();
    virtual ~CWaterPlayer() {}
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    s32 func_ov023_020d6cc8(s32 a1, s32 a2);
    void func_ov023_020d6eec(s32 a1, s32 a2);
    void func_ov023_020d7030();

    /* 33c */ s32 mUnk_33c;
    /* 340 */ CActorIcon mUnk_340;
    /* 718 */ s32 mUnk_718;
    /* 71c */ s32 mUnk_71c;
    /* 720 */ s32 mUnk_720;
    /* 724 */ s32 mUnk_724;
    /* 728 */ u16 mUnk_728;
    /* 72a */ u8 pad_72a[0x2];
    /* 72c */ s32 mUnk_72c;
    /* 730 */ s32 mUnk_730;
    /* 734 */ s32 mUnk_734;
    /* 738 */ s32 mUnk_738;
    /* 73c */ s32 mUnk_73c;
    /* 740 */ CActor mUnk_740;
    /* 914 */ s32 mUnk_914;
    /* 918 */ CWaterGauge mUnk_918;
    /* 950 */ s32 mUnk_950;
};

struct Unkov023_020d69ec {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 pad_04[43];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[67];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 pad_1dc[5];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 pad_1f4[329];
    /* 718 */ s32 mUnk_718;
    /* 71c */ s32 pad_71c[1];
    /* 720 */ s32 mUnk_720;
    /* 724 */ s32 pad_724[5];
    /* 738 */ s32 mUnk_738;
};

struct Unkov023_020d734cB {
    /* 000 */ u8 pad_00[0x1f0];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ u8 pad_1f4[0x148];
    /* 33c */ s32 mUnk_33c;
};

struct Unkov023_020d7374B {
    /* 000 */ u8 pad_00[0x354];
    /* 354 */ s32 mUnk_354;
};

struct Unkov023_020d7374Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov023_020d7374Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov023_020d74a4W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov023_020d765c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ struct Unk0204f230 *mUnk_10;
};

struct Unkov023_020d7668 {
    void func_ov023_020d75f4(s32 a1);

    /* 00 */ u8 pad_00[0x10];
    /* 10 */ CActor *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

void func_ov023_020d70bc(struct Unkov023_020d9488_2 *a0);
void func_ov023_020d7144(struct Unkov023_020d7144Z *a0, s32 a1);
void func_ov023_020d71b0(struct Unkov023_020d71b0 *a0);
void func_ov023_020d71d8(struct Unkov023_020d7144Z *a0, s32 a1, s32 a2);
void func_ov023_020d7254(struct Unkov023_020d7254 *a0);
void func_ov023_020d7280(struct Unkov023_020d7280_2 *a0);
void func_ov023_020d72f4(struct Unkov023_020d7254 *a0);
s32 func_ov023_020d7408(struct Unkov023_020d7408Y *a0);
void func_ov023_020d75f0(void);
void func_ov023_020d765c(struct Unkov023_020d765c *a0, struct Unk0204f230 *a1, s32 a2);
void func_ov023_020d7668(struct Unkov023_020d7668 *a0, s32 a1, s32 a2, s32 a3);
void func_ov023_020d76e4(void *a0);
void func_ov023_020d7878(struct Unkov023_020d7668 *a0, s32 a1, s32 a2);
void func_ov023_020d7898(u8 *a0);
void func_ov023_020d7a78(struct Unkov023_020d7a78X *a0, s32 a1);
