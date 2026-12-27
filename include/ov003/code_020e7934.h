#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02010000.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02012314.h"

class IDrawableListener;
class CCaptureDeltaPolygon;
class CCaptureDeltaLine;
struct Unkov003_020e7934C;
struct Unkov003_020e7934G;

struct Unk020031ac;
struct Unkov003_020e8028Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 mUnk_04;
};

struct Unkov003_021196c4 {
    /* 00 */ s32 mUnk_00[4][3];
};

class CCaptureDeltaPolygon : public CDrawable {
public:
    virtual ~CCaptureDeltaPolygon() {}
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    void func_ov003_020e7bac(Unk020031ac *a1, s32 a2);
    void func_ov003_020e8028();
    void func_ov003_020e8154();
    void func_ov003_020e82b0();
    void func_ov003_020e8508();

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk020031ac mUnk_14;
    /* 1c */ Unk020031ac mUnk_1c[4];
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 pad_41[0x1];
    /* 42 */ u16 mUnk_42;
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 pad_45[0x3];
    /* 48 */ struct Unkov003_020e8028Z mUnk_48[5];
};

struct Unkov003_020e7934C {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ u32 mUnk_0c;
    /* 010 */ u8 pad_10[0x8];
    /* 018 */ struct Unk020031ac *mUnk_18;
    /* 01c */ u8 pad_1c[0x4];
    /* 020 */ struct Unkov003_020e7934G **mUnk_20;
};

struct Unkov003_020e7934G {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ s32 mUnk_0c;
};

static inline struct Unkov003_020e7934G *func_ov003_020e7934_inline(struct Unkov003_020e7934C *c, u32 i) {
    if (c->mUnk_20 && i < c->mUnk_0c) {
        return c->mUnk_20[i];
    }
    return 0;
}

void func_ov003_020e7e10(CCaptureDeltaPolygon *a0);
