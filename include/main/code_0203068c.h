#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0202bfd0.h"

class IDrawableListener;
struct Unk02031304;
class EnvEffectParams;
struct Unk020305c4B;
struct EnvEffectParamRecord;
struct AlphaRamp;
struct Unk02030fe4;
struct Unk0209bdb8;
struct Unk0209c03a;

struct Unk0209c03a {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x4];
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
};

class CEnvEffectEmitPrim : public CEnvEffectBase {
public:
    CEnvEffectEmitPrim();
    void func_02030be0(s32 a1, struct AlphaRamp *a2, s32 a3);
    virtual ~CEnvEffectEmitPrim();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void Reset();
    virtual void Setup(void *a1);
    virtual void Update(u32 a1);
    virtual void Release();
    virtual void SetPosition(struct Unk020031ac *a1, s32 a2);
    virtual void Start();
    virtual void Stop();
    virtual void SetParams(class EnvEffectParams *a1);
    virtual void SetColor(s32 a1, s32 a2, s32 a3);

    /* 0cc */ struct EnvEffectQuad mUnk_cc;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ u8 pad_100[0x4];
    /* 104 */ u16 mUnk_104;
    /* 106 */ u8 pad_106[0x2];
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ u16 mUnk_110;
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x50];
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x4];
    /* 178 */ s16 mUnk_178;
    /* 17a */ s16 mUnk_17a;
    /* 17c */ struct EnvEffectParamRecord *mUnk_17c;
    /* 180 */ struct Unk020305c4 *mUnk_180;
    /* 184 */ struct Unk020305c4 *mUnk_184;
    /* 188 */ struct Unk020305c4 *mUnk_188[4];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ struct Unk02030fe4 mUnk_1a8;
    /* 1b8 */ struct Unk020305c4B mUnk_1b8;
    /* 1f8 */ struct AlphaRamp mUnk_1f8;
};

extern const struct Unk0209bdb8 data_0209c01c;
extern const u16 data_0209c026[];
extern const struct Unk0209c03a data_0209c03a[];
extern const struct Unk0209c03a data_0209c076[];
extern s32 data_020b6d0c;

void func_02030a88(s32 a0, struct AlphaRamp *a1);
void func_02030cc8(s32 a0, struct AlphaRamp *a1);
void func_02030d34(const struct Unk0209bdb8 *a0, struct AlphaRamp *a1, s32 a2);
void func_02030dc8(const struct Unk0209bdb8 *a0, struct AlphaRamp *a1);
void func_02031054(struct Unk02030fe4 *a0, s32 a1);
void func_02031234(struct Unk02031304 *a0, struct Unk020031ac *a1, struct Unk020031ac *a2, s32 a3, s32 a4);
