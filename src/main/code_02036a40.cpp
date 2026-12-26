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

struct Unk020366d0X {
    /* 000 */ s32 pad_00[31];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 pad_80[10];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 pad_b8[2];
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 pad_c4[1];
    /* 0c8 */ u16 mUnk_c8;
    /* 0ca */ u8 pad_ca[0x1e];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 pad_ec[23];
    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c[2];
    /* 154 */ s32 mUnk_154[2];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ struct Unk020366d0Z mUnk_174;
    /* 180 */ s32 pad_180[3];
    /* 18c */ struct Unk020366d0Y mUnk_18c[1];
};

struct Unk020366d0W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[6];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

extern const struct Unk0209bdb8 data_0209c150[2];
extern const struct Unk0209bdd8 data_0209c164[2];

struct Unk02036874D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x38];
};

struct Unk02036874C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xa];
};

struct Unk02036874 {
    /* 000 */ u8 pad_00[0x1c];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x10];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x68];
    /* 0a8 */ struct Unk02029298B mUnk_a8;
    /* 0cc */ u8 pad_cc[0x90];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164[2];
    /* 16c */ s32 mUnk_16c[3];
    /* 178 */ struct Unk02036874C mUnk_178[2];
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02036874D mUnk_198[1];
};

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

struct Unk020a4238 {
    /* 0 */ void (*mUnk_00)(void);
    /* 4 */ u32 mUnk_04;
};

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
