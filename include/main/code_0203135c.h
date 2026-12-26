#pragma once

#include "types.h"
#include "main/code_02025fc4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_0202bfd0.h"

class IDrawableListener;
struct Unk020291bcB;
struct Unk020305c4;
struct Unk02030ad0;
struct Unk020320b8;
struct Unk020320b8B;
struct Unk02032314;
struct Unk02033348B;
struct Unk0209bdb8;

struct Unk020320b8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ struct Unk020031ac mUnk_20;
    /* 28 */ struct Unk020031ac mUnk_28;
    /* 30 */ struct Unk02030fe4 mUnk_30;
    /* 40 */ u8 pad_40[0x4c];
};

struct Unk020320b8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk020031ac mUnk_1c;
    /* 24 */ u8 pad_24[0x8];
};

struct Unk02032314 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x18];
    /* 20 */ struct Unk020031ac mUnk_20;
    /* 28 */ struct Unk020031ac mUnk_28;
    /* 30 */ u8 pad_30[0x10];
    /* 40 */ struct Unk02030ad0B mUnk_40;
    /* 4c */ struct Unk020305c4B mUnk_4c;
};

class CEnvEffectAvalanche : public CEnvEffectBase {
public:
    void func_02031c6c();
    CEnvEffectAvalanche();
    virtual ~CEnvEffectAvalanche();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v27();
    void func_020318ec(s32 a1, s32 a2);
    void func_020319ac();
    void func_020320b8();
    s32 func_02032314(s32 a1, s32 a2, s32 a3);

    /* 0a8 */ struct Unk02029298B mUnk_a8;
    /* 0cc */ struct Unk020293ecB mUnk_cc;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ u8 pad_f4[0x4];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ u8 pad_100[0x8];
    /* 108 */ s32 mUnk_108;
    /* 10c */ struct Unk02030ad0 *mUnk_10c[4];
    /* 11c */ struct Unk020305c4 *mUnk_11c[4];
    /* 12c */ struct Unk020292c4B *mUnk_12c[4];
    /* 13c */ struct Unk020292c4C *mUnk_13c[4];
    /* 14c */ u8 pad_14c[0x40];
    /* 18c */ struct Unk02030fe4 mUnk_18c;
    /* 19c */ u8 pad_19c[0x30];
    /* 1cc */ struct Unk02030ad0B mUnk_1cc;
    /* 1d8 */ u8 pad_1d8[0x4];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020320b8 *mUnk_1e0;
    /* 1e4 */ struct Unk020320b8B *mUnk_1e4;
    /* 1e8 */ struct Unk02029298B mUnk_1e8;
    /* 20c */ struct Unk020293ecB mUnk_20c;
    /* 228 */ struct Unk02029298B mUnk_228;
    /* 24c */ struct Unk020293ecB mUnk_24c;
    /* 268 */ struct Unk02032314 *mUnk_268;
    /* 26c */ struct Unk020320b8B *mUnk_26c;
};

extern const struct Unk0209bdb8 data_0209c0bc;
