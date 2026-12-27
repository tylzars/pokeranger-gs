#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023f64.h"

class IDrawableListener;
class CActor;

struct Unk01ff8050B;
struct EnvEffectParamRecord;
class EnvEffectManage;
struct EnvEffectMaterial;
class CTexture;
struct EnvEffectQuad;
class EnvEffectParams;
struct Unk020305c4;
struct Unk020305c4B;
struct EnvEffectParamRecord;
struct AlphaRamp;
struct Unk02030fe4;
struct Unk02031304;

struct Unk020268d4 : public Unk020270cc {
    Unk020268d4() {
        s32 i;
        mUnk_00 = 0;
        mUnk_04 = 0;
        mUnk_10 = 0;
        mUnk_14 = 0;
        mUnk_84 = 0;
        mUnk_28 = 0;
        for (i = 0; i < 4; i++) {
            mUnk_2c[i] = 0;
            mUnk_3c[i] = 0;
            mUnk_50[i] = 0;
            mUnk_60[i] = 0;
        }
        mUnk_88 = 0x7fff;
    }
};

struct Unk02030fe4 {
    s32 func_02031148();
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 mUnk_07;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
    /* e */ u16 mUnk_0e;
};

class CEnvEfParamPrim : public CEnvEffectBase {
public:
    CEnvEfParamPrim();
    void func_020300d0(EnvEffectParams *a1);
    virtual ~CEnvEfParamPrim() {}
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void Reset();
    virtual void Setup(void *a1);
    virtual void Update(u32 a1);
    virtual void Release();
    virtual void SetPosition(struct Unk020031ac *a1, s32 a2);
    virtual void SetScale(struct Unk020031ac *a1, s32 a2);
    virtual void SetAlpha(s32 a1, s32 a2);
    virtual void SetAngle(s32 a1, s32 a2);
    virtual void Start();
    virtual void Stop();
    virtual void SetParams(class EnvEffectParams *a1);

    /* 0cc */ struct EnvEffectQuad mUnk_cc;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ u16 mUnk_104;
    /* 106 */ u8 pad_106[0x2];
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ u16 mUnk_11c;
    /* 11e */ u16 mUnk_11e;
    /* 120 */ s32 mUnk_120;
    /* 124 */ CActor *mUnk_124;
    /* 128 */ struct EnvEffectParamRecord *mUnk_128;
    /* 12c */ struct Unk020305c4 *mUnk_12c;
    /* 130 */ struct Unk020305c4 *mUnk_130;
    /* 134 */ struct Unk020305c4 *mUnk_134[4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ struct Unk02030fe4 mUnk_174;
    /* 184 */ struct Unk020305c4B mUnk_184;
    /* 1c4 */ struct AlphaRamp mUnk_1c4;
    /* 1d0 */ struct Unk02031304 mUnk_1d0;
};
