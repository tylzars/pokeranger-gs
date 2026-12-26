#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02012314.h"
#include "ov023/code_020d33a0.h"

class IDrawableListener;
struct Unkov023_020d7a78X;
struct Unk01ff8050B;
struct Unk0204f230;
struct Unk020a1e78;
class CWaterPlayerControl;

class CWaterGauge : public CDrawable {
public:
    CWaterGauge();
    virtual ~CWaterGauge();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    void func_ov023_020d75f4(s32 a1);
    void func_ov023_020d765c(class CActor *a1, s32 a2);
    void func_ov023_020d7668(s32 a1, s32 a2, s32 a3);
    void func_ov023_020d7878(s32 a1, s32 a2);
    void func_ov023_020d7898();

    /* 0c */ s32 mUnk_0c;
    /* 10 */ CActor *mUnk_10;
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
    void func_ov023_020d734c(class CWaterPlayer *a1);
    virtual void func_v0(class CWaterContext *a1);
    s32 func_ov023_020d74a4(class CWaterContext *a1);
    s32 func_ov023_020d7408();

    /* 04 */ class CWaterPlayer *mUnk_04;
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
    virtual ~CWaterEnvEffectManage() {}
    virtual void func_v6(s32 a1);
    virtual CActor *func_v8();

    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

class CWaterPlayer : public CWaterActor {
public:
    CWaterPlayer();
    s32 func_ov023_020d6a74();
    void func_ov023_020d70bc();
    void func_ov023_020d71b0();
    void func_ov023_020d6c0c();
    virtual ~CWaterPlayer() {}
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    s32 func_ov023_020d6cc8(s32 a1, s32 a2);
    void func_ov023_020d6eec(s32 a1, s32 a2);
    void func_ov023_020d7030();
    void func_ov023_020d7144(s32 a1);
    void func_ov023_020d69ec(struct Unk020031ac *a1);
    void func_ov023_020d71d8(s32 a1, s32 a2);
    void func_ov023_020d7254();
    void func_ov023_020d7280();
    void func_ov023_020d72f4();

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

void func_ov023_020d75f0(void);
void func_ov023_020d7a78(struct Unkov023_020d7a78X *a0, s32 a1);
