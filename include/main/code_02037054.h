#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02025fc4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202f9c8.h"
struct EnvEffectParamRecord;

class IDrawableListener;
struct Unk02037244X;
struct Unk020374e8B;
struct Unk020398bcC;
struct EnvEffectModelFile;
struct Unk0209bdb8;
struct Unk0209bdd8;

struct Unk02037244X {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x4];
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x18];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ struct Unk020031ac mUnk_38;
    /* 40 */ u8 pad_40[0x8];
    /* 48 */ struct Unk02030fe4 mUnk_48;
    /* 58 */ struct Unk020305c4B mUnk_58;
    /* 98 */ struct AlphaRamp mUnk_98;
};

struct Unk020374e8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x14];
    /* 1c */ struct EnvEffectParamRecord *mUnk_1c[4];
    /* 2c */ struct Unk020305c4 *mUnk_2c[4];
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ CTexture *mUnk_40[4];
    /* 50 */ struct TexturePalette *mUnk_50[4];
    /* 60 */ u16 mUnk_60;
    /* 62 */ u8 pad_62[0x2];
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 mUnk_68;
    /* 69 */ u8 mUnk_69;
    /* 6a */ u8 mUnk_6a;
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u16 mUnk_6e;
    /* 70 */ s16 mUnk_70;
    /* 72 */ u8 pad_72[0x2];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s16 mUnk_78;
    /* 7a */ u16 mUnk_7a;
    /* 7c */ u8 pad_7c[0x8];
    /* 84 */ u16 mUnk_84;
    /* 86 */ u16 mUnk_86;
    /* 88 */ u16 mUnk_88;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 mUnk_8b;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ s16 mUnk_a0;
    /* a2 */ s16 mUnk_a2;
    /* a4 */ s16 mUnk_a4;
    /* a6 */ s16 mUnk_a6;
    /* a8 */ u8 pad_a8[0x10];
    /* b8 */ struct EnvEffectModelFile *mUnk_b8;
    /* bc */ s32 mUnk_bc;
};

struct Unk020398bcC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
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
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 pad_3e[0x2];
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 mUnk_41;
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 mUnk_43;
    /* 44 */ u16 mUnk_44;
    /* 46 */ u16 mUnk_46;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u16 mUnk_4a;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
    /* 50 */ s16 mUnk_50;
    /* 52 */ u16 mUnk_52;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u16 mUnk_68;
    /* 6a */ u16 mUnk_6a;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x4];
    /* 74 */ s16 mUnk_74;
    /* 76 */ u16 mUnk_76;
    /* 78 */ u16 mUnk_78;
    /* 7a */ u16 mUnk_7a;
    /* 7c */ u16 mUnk_7c;
    /* 7e */ u16 mUnk_7e;
};

class CEnvEffMassEmitter : public CEnvEffMassPrimBase {
public:
    void func_020374e8(struct Unk020374e8B *a1);
    void func_02037b38(s32 a1, struct EnvEffectParamRecord *a2);
    CEnvEffMassEmitter();
    virtual ~CEnvEffMassEmitter();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void Reset();
    virtual void Setup(void *a1);
    virtual void Update(u32 a1);
    virtual void Release();
    virtual void SetPosition(struct Unk020031ac *a1, s32 a2);
    virtual void Start();
    virtual void Stop();
    virtual void FadeIn(s32 a1);
    virtual void FadeOut(s32 a1);
    virtual void InitParticles(s32 a1);
    virtual void func_v28();
    virtual void Advance();
    void func_02036c80();

    /* 3d0 */ u8 pad_3d0[0x8];
    /* 3d8 */ u8 mUnk_3d8;
    /* 3d9 */ u8 mUnk_3d9;
    /* 3da */ u8 pad_3da[0x2];
    /* 3dc */ s32 mUnk_3dc[4];
    /* 3ec */ s32 mUnk_3ec;
    /* 3f0 */ u8 pad_3f0[0x10];
    /* 400 */ s32 mUnk_400;
    /* 404 */ s32 mUnk_404;
    /* 408 */ u8 pad_408[0x10];
    /* 418 */ struct Unk020398bcC *mUnk_418;
    /* 41c */ struct Unk02037244X *mUnk_41c;
    /* 420 */ u8 pad_420[0x4];
    /* 424 */ void *mUnk_424;
    /* 428 */ struct Unk020398bcC *mUnk_428;
    /* 42c */ u8 pad_42c[0xc];
    /* 438 */ struct Unk02037244X *mUnk_438;
    /* 43c */ u8 pad_43c[0xc];
};

extern const struct Unk0209bdb8 data_0209c1c0;
extern const struct Unk0209bdb8 data_0209c1fc;
extern const struct Unk0209bdd8 data_0209c210;
extern const struct Unk0209bdd8 data_0209c238;
