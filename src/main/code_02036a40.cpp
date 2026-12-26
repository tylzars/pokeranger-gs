#include "main/code_02036460.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_02033348.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "main/code_0203068c.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "unk_virtuals.h"
#include "main/code_02037c78.h"
#include "main/code_020388a0.h"
#include "main/code_020392e4.h"
#include "main/code_02039e60.h"
#include "main/code_02037054.h"
#include "main/code_0203577c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"

inline CEnvEffectFilterBase::~CEnvEffectFilterBase() {}

typedef s32 (*FN)(...);

extern const struct Unk0209bdb8 data_0209c150[2];
extern const struct Unk0209bdd8 data_0209c164[2];

CEnvEffectPrimTriSurfaceWater::CEnvEffectPrimTriSurfaceWater() {}

void CEnvEffectPrimTriSurfaceWater::func_v6() {
    CEnvEffectPrimTri::func_v6();
}

void CEnvEffectPrimTriSurfaceWater::func_v7(struct Unk02033348B *a1) {
    CEnvEffectPrimTri::func_v7(a1);
    mUnk_e8 = 0;
    mUnk_154 = 0;
    CEnvEffectBase::func_v18(0, -1);
}

const u8 data_0209c1b4[12] = {3, 0, 0, 0, 0, 0, 0, 1, 0, 8, 0, 0};

void CEnvEffectPrimTriSurfaceWater::func_v8(u32 a1) {
    Unk020292c4 *a0 = (Unk020292c4 *) this;
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_e8;
    switch (v1) {
        case 0:
            ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(0, -1);
            break;
        case 1:
            func_02030dc8((struct Unk0209bdb8 *) data_0209c1b4, &a0->mUnk_158);
            a0->mUnk_a8.mUnk_18 = a0->mUnk_158.mUnk_04;
            ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(1, -1);
            a0->mUnk_74 = 0x3b;
            a0->mUnk_e8 = 2;
            break;
        case 2:
            v2 = a0->mUnk_74;
            if (v2 == 0) {
                a0->mUnk_e8 = 0;
            } else {
                a0->mUnk_74 = v2 - 1;
            }
            func_02030e3c(&a0->mUnk_158, 0);
            a0->mUnk_a8.mUnk_18 = a0->mUnk_158.mUnk_04;
            ((CEnvEffectBase *) a0)->func_020292c4((struct Unk02029298B_15 *) &a0->mUnk_a8);
            break;
    }
    CEnvEffectPrimTri::func_v27();
}

void CEnvEffectPrimTriSurfaceWater::func_v19() {
    if (mUnk_e8 == 2) {
        mUnk_74 = 0x3b;
    } else {
        mUnk_e8 = 1;
    }
}

void CEnvEffectPrimTriSurfaceWater::func_v3(IDrawableListener *a1) {
    s32 a0 = (s32) this;
    CEnvEffectPrimTri::func_v3(a1);
}

void CEnvEffectPrimTriSurfaceWater::func_v9() {
    CEnvEffectPrimTri::func_v9();
}

CEnvEffectPrimTriSurfaceWater::~CEnvEffectPrimTriSurfaceWater() {}

s32 func_02037b38(...);
s32 func_020374e8(...);

s32 func_020374e8(...);

struct A6ee8 {
    u8 pad_00[0x80];
};
struct B6ee8 {
    u8 pad_00[8];
    s32 mUnk_08;
    s32 mUnk_0c;
    s32 mUnk_10;
    s32 mUnk_14;
    u8 pad_18[0x20];
    s32 mUnk_38;
    s32 mUnk_3c;
    u8 pad_40[8];
    u8 mUnk_48[0x1c];
    s32 mUnk_64;
    s32 mUnk_68;
    u8 pad_6c[0x38];
};
struct V6ee8 {
    s32 x;
    s32 y;
};
struct C6ee8 {
    u8 pad_00[0x41];
    u8 mUnk_41;
};
struct S6ee8 {
    void *v;
};
typedef void (S6ee8::*Pmf6ee8)(A6ee8 *, B6ee8 *);
