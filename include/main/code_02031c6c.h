#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"

class IDrawableListener;
struct Unk020317d4_2;
struct Unk020305c4;
struct Unk020305c4B;
struct Unk02030ad0;
struct Unk02030ad0B;
struct Unk020320b8;
struct Unk02032514Y;
struct Unk02032b74;
struct Unk02032b74B;
struct Unk02033348B;
struct Unk020a38f4;

struct Unk020a38f4 {
    Unk020a38f4() : mUnk_00(0), mUnk_04(0) {}

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0202cd98C;

class CEnvEffectGimickStorm : public CEnvEffectBase {
public:
    void func_02032b74(s32 a1);
    CEnvEffectGimickStorm();
    virtual ~CEnvEffectGimickStorm();
    virtual s32 func_v2(s32 a1, struct UnkS32x2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v5(s32 a1);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v27(s32 a1);
    s32 func_0203271c();

    /* 0a8 */ struct Unk02029298B mUnk_a8;
    /* 0cc */ struct Unk020293ecB mUnk_cc;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ struct Unk02030ad0 *mUnk_f4;
    /* 0f8 */ struct Unk020305c4 *mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ struct Unk0202cd98C *mUnk_100[4];
    /* 110 */ struct Unk020305c4 *mUnk_110[4];
    /* 120 */ struct Unk020305c4B mUnk_120;
    /* 160 */ struct Unk02030ad0B mUnk_160;
    /* 16c */ struct Unk02030ad0B mUnk_16c;
    /* 178 */ u8 pad_178[0x4];
    /* 17c */ s32 mUnk_17c;
    /* 180 */ s32 mUnk_180;
    /* 184 */ s32 mUnk_184;
    /* 188 */ u8 pad_188[0x8];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ struct Unk02032b74 *mUnk_198;
    /* 19c */ struct Unk02032b74B *mUnk_19c;
};

extern const struct Unk020a38f4 data_020a38f4;
