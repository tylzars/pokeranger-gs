#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02025fc4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"

class IDrawableListener;
struct Unk02033348B;

struct Unk02035dcc_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct Unk02030fe4 mUnk_20;
    /* 30 */ struct Unk02030ad0B mUnk_30;
};

class CEnvEffectVolcano : public CEnvEffMassPrimBase {
public:
    CEnvEffectVolcano();
    virtual ~CEnvEffectVolcano();
    virtual s32 func_v2(s32 a1, struct UnkS32x2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v23(s32 a1);
    virtual void func_v24(s32 a1);
    virtual void func_v27(s32 a1);
    virtual void func_v28();
    virtual void func_v29();
    virtual void func_v30(s32 a1);
    void func_02035dcc(struct Unk02035dcc_2 *a1, s32 a2);

    /* 3d0 */ u8 *mUnk_3d0;
    /* 3d4 */ struct Unk02035dcc_2 *mUnk_3d4;
};
