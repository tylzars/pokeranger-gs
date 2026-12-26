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

CEnvEffMassEmitter::CEnvEffMassEmitter() {}

CEnvEffMassEmitter::~CEnvEffMassEmitter() {
    func_v9();
}

void CEnvEffMassEmitter::func_v6() {

    CEnvEffectBase::func_v6();
    for (s32 v1 = 0; v1 < 4; v1++) {
        mUnk_104[v1] = 0;
        mUnk_114[v1] = 0;
    }
    mUnk_14 = 1;
    mUnk_9e = 0x1f;
}

void CEnvEffMassEmitter::func_02036c80() {
    s32 v2;
    s32 v3;

    for (s32 v1 = 0; v1 < 4; v1++) {
        v2 = (int) (func_020010ec(mUnk_3dc[v1] * 0xa4, 4));
        mUnk_41c = (struct Unk02037244X *) v2;
        (&mUnk_438)[v1] = (struct Unk02037244X *) v2;
        v3 = (int) (func_020010ec(mUnk_3dc[v1] << 7, 4));
        mUnk_418 = (struct Unk020398bcC *) v3;
        (&mUnk_428)[v1] = mUnk_418;
    }
    mUnk_418 = mUnk_428;
    mUnk_41c = mUnk_438;
    mUnk_58 = mUnk_174;
}

s32 func_02037b38(...);
s32 func_020374e8(...);

s32 func_020374e8(...);

void CEnvEffMassEmitter::func_v7(struct Unk02033348B *a1) {
    Unk020374e8B *b1 = (Unk020374e8B *) a1;
    s32 v1 __attribute__((aligned(4)));
    s32 v4;
    s32 v8;

    v1 = 0;
    mUnk_174 = b1->mUnk_68;
    while (v1 < 4) {
        mUnk_3dc[v1] = b1->mUnk_69;
        (&mUnk_3ec)[v1] = b1->mUnk_68;
        mUnk_104[v1] = b1->mUnk_1c[v1];
        mUnk_114[v1] = b1->mUnk_2c[v1];
        mUnk_1a0[v1] = b1->mUnk_40[v1];
        mUnk_1b4[v1] = b1->mUnk_50[v1];
        v1++;
    }
    func_02036c80();
    for (v4 = 0; v4 < 4; v4++) {
        if (mUnk_104[v4]) {
            func_02032ed8((CEnvEffectRain *) this, v4, mUnk_104[v4]->mUnk_0b, mUnk_104[v4]->mUnk_0c,
                          mUnk_104[v4]->mUnk_12);
            func_02032f8c((CEnvEffectRain *) this, v4, mUnk_1a0[v4], mUnk_1b4[v4]);
            func_02037b38(v4, mUnk_104[v4]);
        }
    }
    v8 = b1->mUnk_88;
    mUnk_27c[0].mUnk_14 = v8;
    mUnk_a8.mUnk_14 = v8;
    func_v5(b1->mUnk_64);
    mUnk_78 = 0;
    mUnk_3d8 = b1->mUnk_6a;
    func_020374e8(b1);
    mUnk_400 = 1;
    mUnk_404 = 1;
    mUnk_3d9 = 2;
    mUnk_f4 = 0;
    mUnk_10 = 1;
}

void CEnvEffMassEmitter::func_v9() {
    void *v2;
    void *v3;

    CEnvEffectBase::func_v9();
    for (s32 v1 = 0; v1 < 4; v1++) {
        v2 = (&mUnk_438)[v1];
        if (v2 != 0) {
            func_0200119c(v2);
            (&mUnk_438)[v1] = 0;
        }
        v3 = (&mUnk_428)[v1];
        if (v3 != 0) {
            func_0200119c(v3);
            (&mUnk_428)[v1] = 0;
        }
        mUnk_3dc[v1] = 0;
    }
}

void CEnvEffMassEmitter::func_v8(u32 a1) {
    s32 b1 = (s32) a1;
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == b1) {
            return;
        }
        if (mUnk_14 == 1) {
            func_v29();
        }
    }
}

struct Unk020a4238 {
    /* 0 */ void (*mUnk_00)(void);
    /* 4 */ u32 mUnk_04;
};

struct Unk020a4238 data_020a4238[20] = {
    {(void (*)(void)) func_02037c78, 0}, {(void (*)(void)) func_020382f0, 0}, {(void (*)(void)) func_02038614, 0},
    {(void (*)(void)) func_020388a0, 0}, {(void (*)(void)) func_02038bcc, 0}, {(void (*)(void)) func_0203966c, 0},
    {(void (*)(void)) func_02037c78, 0}, {(void (*)(void)) func_02037c78, 0}, {(void (*)(void)) func_02039924, 0},
    {(void (*)(void)) func_02037f34, 0}, {(void (*)(void)) func_0203812c, 0}, {(void (*)(void)) func_02038960, 0},
    {(void (*)(void)) func_02038a0c, 0}, {(void (*)(void)) func_02038f5c, 0}, {(void (*)(void)) func_020392e4, 0},
    {(void (*)(void)) func_02039924, 0}, {(void (*)(void)) func_02039e60, 0}, {(void (*)(void)) func_02039c6c, 0},
    {(void (*)(void)) func_0203a14c, 0}, {(void (*)(void)) func_02039924, 0}};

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
typedef void (CEnvEffMassEmitter::*Pmf6ee8)(A6ee8 *, B6ee8 *);
void CEnvEffMassEmitter::func_v29() {
    s32 v18;
    B6ee8 *p = (B6ee8 *) mUnk_438;
    mUnk_41c = (struct Unk02037244X *) p;
    u8 *q = (u8 *) mUnk_428;
    mUnk_418 = (struct Unk020398bcC *) q;
    for (s32 i = 0; i < mUnk_3ec; i++) {
        (this->*((Pmf6ee8 *) data_020a4238)[((C6ee8 *) q)->mUnk_41])(&((A6ee8 *) mUnk_418)[i],
                                                                     &((B6ee8 *) mUnk_41c)[i]);
        q += 0x80;
        p->mUnk_10 = -(MUL_FIXED12_ROUNDED(mUnk_254[0], p->mUnk_64) >> 12);
        p->mUnk_14 = -(MUL_FIXED12_ROUNDED(mUnk_268[0], p->mUnk_68) >> 12);
        V6ee8 v = *(V6ee8 *) &p->mUnk_38;
        p->mUnk_08 = v.x >> 12;
        p->mUnk_0c = v.y >> 12;
        if (mUnk_f4 % mUnk_3d9 == 0) {
            func_02031148((struct Unk02030fe4 *) p->mUnk_48);
        }
        p++;
    }
    v18 = mUnk_74;
    switch (v18) {
        case -1:
            break;
        default:
            mUnk_74 = v18 - 1;
            break;
        case 0:
            mUnk_0c = 1;
            break;
    }
    mUnk_f4++;
}
