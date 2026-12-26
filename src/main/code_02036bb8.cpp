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
#include "main/code_02012fe8.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02023f64.h"
#include "code_0207178c.h"
#include "matrix_4x3_basic_2.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"
#include "fixed_arctangent.h"
#include "main/code_02025778.h"
#include "main/code_02023108.h"
#include "registers.h"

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
            FreeObject(v2);
            (&mUnk_438)[v1] = 0;
        }
        v3 = (&mUnk_428)[v1];
        if (v3 != 0) {
            FreeObject(v3);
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

typedef s32 (*FN)(...);

const struct Unk0209bdb8 data_0209c1c0 = {2, {0, 0}, 0x1000, -64, 0};
const struct Unk0209bdb8 data_0209c1fc = {2, {0, 0}, 0x1000, -64, 0};
const struct Unk0209bdd8 data_0209c210 = {0x1000, 0x1000, 5, 0x66, 0x1800, 0, 0x3000, 0, 0, 0};
const struct Unk0209bdd8 data_0209c238 = {0x1000, 0x1000, 5, 0x33, 0x1400, 0, 0x1400, 0, 0, 0};

struct Unk02037054A {
    /* 000 */ u8 pad_00[0x27c];
    /* 27c */ struct Unk02029298B mUnk_27c[5];
    /* 330 */ struct Unk020293ecB mUnk_330[1];
};

static inline void func_02037054_inline2(s32 x, s32 y, s32 z) {
    G3_Translate(x, y, z);
}

static inline void func_02037054_inline3(s32 x, s32 y, s32 z) {
    G3_Scale(x, y, z);
}

static inline void func_02037054_inline(CEnvEffMassEmitter *self, s32 group) {
    Unk02037054A *draw = (Unk02037054A *) self;
    s32 i;
    u8 *particle = (u8 *) (&self->mUnk_438)[group];

    self->mUnk_41c = (struct Unk02037244X *) particle;
    for (i = 0; i < (&self->mUnk_3ec)[group]; particle += 0xa4, i++) {
        reg_G3_MTX_PUSH = 0;
        u32 life = *(u16 *) particle;
        if (life != 0) {
            u32 limit = self->mUnk_9e;
            if (limit < life) {
                draw->mUnk_27c[*(u16 *) (particle + 6)].mUnk_18 = limit;
            } else {
                draw->mUnk_27c[*(u16 *) (particle + 6)].mUnk_18 = life;
            }
            ((CEnvEffectBase *) self)->func_020292c4((struct Unk02029298B *) &draw->mUnk_27c[*(u16 *) (particle + 6)]);
            MI_SendGXCommand(3, (const void *) self->mUnk_1c, self->mUnk_24);
            draw->mUnk_330[group].mUnk_0a = *(u16 *) (particle + 0x50);
            draw->mUnk_330[group].mUnk_08 = *(u16 *) (particle + 0x52);
            ((CEnvEffectBase *) self)->func_02029424(&draw->mUnk_330[group], 0);
            func_02037054_inline2(*(s32 *) (particle + 8), *(s32 *) (particle + 0xc), 0);
            G3_RotZ(*(s32 *) (particle + 0x30), *(s32 *) (particle + 0x34));
            func_02037054_inline2(*(s32 *) (particle + 0x10), *(s32 *) (particle + 0x14), 0);
            func_02037054_inline3(*(s32 *) (particle + 0x64), *(s32 *) (particle + 0x68), 0x1000);
            MI_SendGXCommand(3, (const void *) self->mUnk_28[group], self->mUnk_3c[group]);
        }
        G3_PopMtx(1);
    }
}

// non-matching: size
void CEnvEffMassEmitter::func_v3(IDrawableListener *a1) {
    if (mUnk_3c[0] != 0 && mUnk_10 == 1) {
        reg_G3_MTX_MODE = 3;
        reg_G3_MTX_IDENTITY = 0;
        reg_G3_MTX_MODE = 1;
        s32 group __attribute__((aligned(4))) = 0;
        func_02037054_inline(this, group);
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    if (a1 != 0) {
        a1->func_v0();
    }
}

void CEnvEffMassEmitter::func_v19() {
    if ((u32) (func_v4() - 0xa2) > 2) {
        return;
    }
    mUnk_9e = 0x1f;
    mUnk_10 = 1;
    mUnk_14 = 1;
}

void CEnvEffMassEmitter::func_v20() {
    struct Unk020398bcC *v1;
    struct Unk02037244X *v3;
    s32 v2;

    v1 = mUnk_428;
    v2 = 0;
    mUnk_418 = v1;
    v3 = mUnk_438;
    mUnk_41c = v3;
    for (; v2 < mUnk_3ec; v1++, v3++, v2++) {
        switch (v1->mUnk_41) {
            case 0:
                v1->mUnk_64 = v1->mUnk_64 << 1;
                v1->mUnk_41 = 9;
                mUnk_3d9 = 1;
                break;
            case 9:
                func_02030dc8((struct Unk0209bdb8 *) &data_0209c1fc, &v3->mUnk_98);
                func_02030620((struct Unk0209bdd8 *) &data_0209c210, (struct Unk02030620 *) v3->mUnk_58);
                v1->mUnk_68 = 0xb4;
                v1->mUnk_44 = v2 % 4;
                v1->mUnk_41 = 0xa;
                mUnk_3d9 = 1;
                break;
            case 3:
                v1->mUnk_41 = 0xb;
                v1->mUnk_68 = v2 % 8 * (v2 % 2 + 1);
                break;
            case 0xb:
                v1->mUnk_41 = 0xc;
                v1->mUnk_68 = 0x64;
                v1->mUnk_28 = FX_SinCosTable_[(v1->mUnk_38 >> 4) * 2];
                v1->mUnk_2c = FX_SinCosTable_[(v1->mUnk_38 >> 4) * 2 + 1];
                v1->mUnk_28 = MUL_FIXED12_ROUNDED_S64(v1->mUnk_28, 0x1400);
                v1->mUnk_2c = MUL_FIXED12_ROUNDED_S64(v1->mUnk_2c, 0x1400);
                v1->mUnk_20 = 0;
                v1->mUnk_24 = 0;
                func_02030dc8((struct Unk0209bdb8 *) &data_0209c1c0, &v3->mUnk_98);
                break;
            case 0xf:
                func_02030d34((struct Unk0209bdb8 *) &data_0209c1fc, &v3->mUnk_98, v3->mUnk_98.mUnk_04);
                func_02030620((struct Unk0209bdd8 *) &data_0209c238, (struct Unk02030620 *) v3->mUnk_58);
                v1->mUnk_68 = 0x5a;
                v1->mUnk_44 = v2 % 4 << 1;
                v1->mUnk_41 = 0x11;
                v1->mUnk_40 = 0;
                mUnk_f4 = 0;
                break;
            case 0x13:
                mUnk_9e = 0xe;
                v1->mUnk_41 = 0xf;
                break;
            case 0xd:
            case 0xe:
                mUnk_10 = 0;
                mUnk_14 = 0;
                break;
            case 1:
            case 2:
            case 4:
            case 0x10:
            case 0x11:
            case 0x12:
                mUnk_0c = 1;
                break;
        }
    }
    if (func_v4() != 0x84) {
        if (func_v4() != 6) {
            return;
        }
    }
    mUnk_0c = 1;
}

// data_020c20bc_inline with the range taken as s32 and narrowed after the draw
static inline u16 func_020374e8_inline(s32 a0) {
    gRandContext.mValue = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    u16 max = a0;
    if (max == 0) {
        return gRandContext.mValue >> 16;
    }
    return (gRandContext.mValue >> 16) * max >> 16;
}

void CEnvEffMassEmitter::func_020374e8(struct Unk020374e8B *a1) {
    s32 v8 __attribute__((aligned(4)));
    s32 v11;

    s32 v1 = a1->mUnk_78;
    if (mUnk_3d8 == 5) {
        mUnk_424 = a1->mUnk_b8 + 0x10;
    }
    mUnk_74 = -1;
    for (s32 v2 = 0; v2 < 1; v2++) {
        struct Unk02037244X *v4 = (&mUnk_438)[v2];
        mUnk_41c = v4;
        struct Unk020398bcC *v5 = (&mUnk_428)[v2];
        mUnk_418 = v5;
        for (s32 v3 = 0; v3 < (&mUnk_3ec)[v2]; v3++) {
            v5->mUnk_30 = a1->mUnk_00;
            u16 v7 = v1;
            v5->mUnk_34 = a1->mUnk_04;
            v5->mUnk_00 = v5->mUnk_30 << 0xc;
            v5->mUnk_04 = v5->mUnk_34 << 0xc;
            v5->mUnk_08 = v5->mUnk_00;
            v5->mUnk_0c = v5->mUnk_04;
            v5->mUnk_46 = v7;
            v5->mUnk_44 = v7;
            v5->mUnk_42 = a1->mUnk_8a;
            v5->mUnk_43 = a1->mUnk_8b;
            v5->mUnk_58 = a1->mUnk_90;
            v5->mUnk_3c = a1->mUnk_60;
            v5->mUnk_64 = a1->mUnk_70;
            v5->mUnk_50 = a1->mUnk_6c;
            v5->mUnk_54 = v5->mUnk_50 << 0xc;
            v5->mUnk_52 = a1->mUnk_6e;
            v5->mUnk_6c = 1;
            v5->mUnk_4a = a1->mUnk_78;
            v5->mUnk_48 = a1->mUnk_7a;
            v5->mUnk_4c = a1->mUnk_74;
            v4->mUnk_00 = 0x1f;
            v8 = mUnk_3d8;
            switch (v8) {
                case 1:
                    v5->mUnk_41 = 0;
                    break;
                case 2:
                    v5->mUnk_6a = a1->mUnk_86;
                    v5->mUnk_40 = a1->mUnk_6b;
                    v5->mUnk_4e = a1->mUnk_6c;
                    s32 sin = FX_SinCosTable_[(a1->mUnk_84 >> 4) * 2];
                    v5->mUnk_18 = 0;
                    s32 w = a1->mUnk_8c;
                    v5->mUnk_1c = (s32) (((s64) w * sin + 0x800) >> 12);
                    v5->mUnk_41 = 1;
                    break;
                case 3:
                    v5->mUnk_6c = 0;
                    v5->mUnk_41 = 0;
                    break;
                case 8:
                case 0xc:
                    if (v8 == 0xc) {
                        v11 = 0xf;
                    } else {
                        v11 = 0x13;
                    }
                    v5->mUnk_41 = v11;
                    v5->mUnk_44 = v3 % 0x10;
                    v5->mUnk_6c = 0;
                    break;
                case 0xd:
                    v5->mUnk_74 = -0x10;
                    v5->mUnk_76 = 4;
                    v5->mUnk_6c = 0;
                    v5->mUnk_41 = 0x12;
                    v5->mUnk_40 = v5->mUnk_42 + func_020374e8_inline(v5->mUnk_43);
                    break;
                case 0xe:
                case 0xf:
                    v5->mUnk_74 = 0x40;
                    v5->mUnk_76 = 0xc;
                    v5->mUnk_6c = 0;
                    v5->mUnk_41 = 0x10;
                    v5->mUnk_40 = data_020c20bc_inline(v5->mUnk_76) + 4;
                    break;
                case 0x10:
                    v5->mUnk_74 = 0x20;
                    v5->mUnk_76 = 8;
                    v5->mUnk_6c = 0;
                    v5->mUnk_41 = 0x10;
                    v5->mUnk_40 = data_020c20bc_inline(v5->mUnk_76) + 4;
                    break;
                case 4:
                    v5->mUnk_78 = a1->mUnk_a0;
                    v5->mUnk_7a = a1->mUnk_a2;
                    v5->mUnk_7c = a1->mUnk_a4;
                    v5->mUnk_7e = a1->mUnk_a6;
                    v5->mUnk_68 = 0;
                    v5->mUnk_41 = 2;
                    v4->mUnk_00 = 0x1c;
                    break;
                case 5:
                    v5->mUnk_68 = 0;
                    v5->mUnk_66 = v3;
                    v5->mUnk_41 = 3;
                    break;
                case 6:
                case 0xa:
                case 0xb:
                case 0x84:
                    v5->mUnk_6a = a1->mUnk_86;
                    v5->mUnk_4e = a1->mUnk_6c;
                    v5->mUnk_40 = v5->mUnk_42 + func_020374e8_inline(v5->mUnk_43);
                    sin = FX_SinCosTable_[(a1->mUnk_84 >> 4) * 2];
                    v5->mUnk_18 = 0;
                    w = a1->mUnk_8c;
                    v5->mUnk_1c = (s32) (((s64) w * sin + 0x800) >> 12);
                    v5->mUnk_68 = 0;
                    v4->mUnk_00 = 0;
                    s32 v26 = mUnk_3d8;
                    if (v26 == 0xa) {
                        v5->mUnk_41 = 0xd;
                    } else if (v26 == 0xb) {
                        v5->mUnk_41 = 0xe;
                    } else {
                        v5->mUnk_41 = 4;
                    }
                    break;
                case 7:
                    v5->mUnk_6a = a1->mUnk_86;
                    v5->mUnk_40 = a1->mUnk_6b;
                    v5->mUnk_4e = a1->mUnk_6c;
                    v5->mUnk_60 = a1->mUnk_8c;
                    v4->mUnk_00 = 1;
                    v4->mUnk_06 = 0;
                    mUnk_27c[0].mUnk_14 = 0x3e;
                    v5->mUnk_41 = 5;
                    break;
                default:
                    v5->mUnk_41 = 0;
                    break;
            }
            s32 v27 = mUnk_3d8;
            if (v27 == 1 || v27 == 0xc || v27 == 8 || v27 == 0xd || v27 == 0xe || v27 == 0xf || v27 == 3) {
                v1 = (u16) (v1 - a1->mUnk_74);
            } else {
                v1 = (u16) (v1 + a1->mUnk_74);
            }
            v5++;
            v4++;
        }
    }
    func_v27(0);
}

struct Unk020379e0W {
    /* 00 */ s16 mUnk_00[1];
    /* 02 */ s16 mUnk_02[1];
};

struct Unk020379e0P {
    s32 x, y;
};

static inline void func_020379e0_inline(struct Unk02037244X *v3, Unk020379e0P p) {
    v3->mUnk_08 = p.x >> 0xc;
    v3->mUnk_0c = p.y >> 0xc;
}

void CEnvEffMassEmitter::func_v27(s32 a1) {
    struct Unk02037244X *v3;
    struct Unk020398bcC *v5;
    s32 v4;
    s32 v1;
    s32 v2;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;

    v1 = (*(struct Unk020379e0W *) &FX_SinCosTable_).mUnk_00[0];
    v2 = (*(struct Unk020379e0W *) &FX_SinCosTable_).mUnk_02[0];
    v3 = mUnk_438;
    v4 = 0;
    mUnk_41c = v3;
    v5 = mUnk_428;
    mUnk_418 = v5;
    if (mUnk_3ec <= 0) {
        return;
    }
    do {
        v6 = v5->mUnk_46 >> 4 << 1;
        v7 = v5->mUnk_54;
        v8 = (*(struct Unk020379e0W *) &FX_SinCosTable_).mUnk_00[v6];
        v5->mUnk_10 = (s32) (((s64) v7 * v8 + 0x800) >> 12);
        v9 = v5->mUnk_54;
        v10 = (*(struct Unk020379e0W *) &FX_SinCosTable_).mUnk_02[v6];
        v11 = (s32) (((s64) v9 * v10 + 0x800) >> 12);
        v5->mUnk_14 = v11;
        Unk020379e0P p;
        p.x = v5->mUnk_00 + v5->mUnk_10;
        p.y = v5->mUnk_04 + v5->mUnk_14;
        *(Unk020379e0P *) &v3->mUnk_38 = p;
        func_020379e0_inline(v3, *(Unk020379e0P *) &v3->mUnk_38);
        func_02030fe4((struct Unk02030ad0 *) mUnk_104[0], (struct Unk02030fe4 *) v3->mUnk_48);
        func_02031054((struct Unk02030fe4 *) v3->mUnk_48, 0x10);
        func_020305c4(mUnk_114[0], (struct Unk020305c4B *) v3->mUnk_58);
        func_0203068c((struct Unk020305c4B *) v3->mUnk_58, 0x100);
        v3->mUnk_58[0] = 1;
        func_02030ad0((struct Unk02030ad0 *) mUnk_104[0], &v3->mUnk_98, 0);
        v3->mUnk_30 = v1;
        v3->mUnk_34 = v2;
        v3->mUnk_06 = 0;
        v4++;
        v5++;
        v3++;
    } while (v4 < mUnk_3ec);
}

s32 CEnvEffMassEmitter::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

struct Unk02037b38 {
    /* 000 */ u8 pad_00[0x27c];
    /* 27c */ struct Unk02029298B mUnk_27c[5];
    /* 330 */ struct Unk020293ecB mUnk_330[5];
};

void CEnvEffMassEmitter::func_02037b38(s32 a1, struct Unk0202cd98C *a2) {
    struct Unk02037b38 *v3;
    struct Unk02037b38 *v1 = (struct Unk02037b38 *) ((u8 *) this + a1 * 0x24);

    v1->mUnk_27c[0].mUnk_00 = (struct Unk020292c4B *) mUnk_1a0[a1];
    v1->mUnk_27c[0].mUnk_04 = (struct Unk020292c4C *) mUnk_1b4[a1];
    v1->mUnk_27c[0].mUnk_14 = 0x28;
    v1->mUnk_27c[0].mUnk_08 = 0;
    v1->mUnk_27c[0].mUnk_0c = 0;
    v1->mUnk_27c[0].mUnk_10 = 0;
    v1->mUnk_27c[0].mUnk_18 = a2->mUnk_0e;
    v1->mUnk_27c[0].mUnk_1c = 0;
    v1->mUnk_27c[0].mUnk_20 = a2->mUnk_14 | (a2->mUnk_15 << 5) | (a2->mUnk_16 << 0xa);
    if (mUnk_1c == 0) {
        mUnk_a8 = v1->mUnk_27c[0];
        func_02029298(&mUnk_a8);
    }
    ((struct Unk02037b38 *) this)->mUnk_330[a1].mUnk_00 = 0;
    v3 = (struct Unk02037b38 *) ((u8 *) this + a1 * 0x1c);
    v3->mUnk_330[0].mUnk_02 = 0;
    v3->mUnk_330[0].mUnk_04 = 0x38;
    v3->mUnk_330[0].mUnk_14 = 0;
    v3->mUnk_330[0].mUnk_18 = 0;
    v3->mUnk_330[0].mUnk_0a = a2->mUnk_09;
    v3->mUnk_330[0].mUnk_08 = a2->mUnk_0a;
    v3->mUnk_330[0].mUnk_0c = mUnk_218[a1];
    v3->mUnk_330[0].mUnk_0e = mUnk_22c[a1];
    v3->mUnk_330[0].mUnk_10 = mUnk_1c8[a1];
    v3->mUnk_330[0].mUnk_12 = mUnk_1dc[a1];
    func_020293ec(&((struct Unk02037b38 *) this)->mUnk_330[a1], a1);
}

const struct Unk0209bdb8 data_0209c206 = {2, {0, 0}, 4096, -128, 0};

void func_02037c78(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v8;
    u32 v13;
    u32 v14;
    u32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    u32 v21;
    u32 v22;

    v1 = a1->mUnk_46 >> 4 << 1;
    v2 = a1->mUnk_54;
    v3 = FX_SinCosTable_[v1];
    v4 = FX_SinCosTable_[v1 + 1];
    a1->mUnk_10 = FX_Mul(v2, v3);
    v5 = a1->mUnk_54;
    a1->mUnk_14 = FX_Mul(v5, v4);
    v8 = 0;
    func_02037c78_inline((Unk020031ac *) &a2->mUnk_38, a1, *(Unk020031ac *) &a1->mUnk_10, a1->mUnk_3c);
    a1->mUnk_46 = a1->mUnk_46 + a1->mUnk_64;
    v13 = a1->mUnk_48;
    v14 = a1->mUnk_46;
    v15 = v13 + a1->mUnk_64 << 0x10;
    if (v14 >= v13 && v14 < (u32) (v15 >> 0x10)) {
        v8 = 1;
        a1->mUnk_46 = a1->mUnk_4a;
    }
    v16 = func_020307c4((struct Unk020305c4B *) (&a2->mUnk_58), 1);
    if (a1->mUnk_6c == 0) {
        v17 = a1->mUnk_40;
        if (v17 == 0) {
            if (v16 == 1) {
                a2->mUnk_70 = -0xa;
                a2->mUnk_74 = -0x66;
                a1->mUnk_40 = 0xff;
            }
        } else if (v17 == 0xff) {
            if (v16 == 1) {
                func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) (&a2->mUnk_58));
                a2->mUnk_58 = 1;
            }
        } else {
            v18 = v17 - 1;
            a1->mUnk_40 = v18;
            if ((v18 & 0xff) == 0) {
                func_020305c4(a0->mUnk_118, (struct Unk020305c4B *) (&a2->mUnk_58));
                a2->mUnk_58 = 0;
            }
        }
    }
    if (v8 != 1) {
        return;
    }
    if (a1->mUnk_6c == 0) {
        if (MATH_Rand16_i2(&gRandContext, 0x18) >= 0x14) {
            a1->mUnk_40 = MATH_Rand16_i2(&gRandContext, 0x30) + 0x40;
        }
    }
    a1->mUnk_54 = a1->mUnk_50 + (u16) MATH_Rand16_i2(&gRandContext, a1->mUnk_52 - a1->mUnk_50) << 0xc;
}

s32 func_02037f34(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v8;
    u32 v13;
    u32 v14;
    u32 v15;
    s32 v16;
    s32 v21;

    v1 = a1->mUnk_46 >> 4 << 1;
    v2 = a1->mUnk_54;
    v3 = FX_SinCosTable_[v1];
    v4 = FX_SinCosTable_[v1 + 1];
    a1->mUnk_10 = FX_Mul(v2, v3);
    v5 = a1->mUnk_54;
    a1->mUnk_14 = FX_Mul(v5, v4);
    v8 = 0;
    func_02037c78_inline((Unk020031ac *) &a2->mUnk_38, a1, *(Unk020031ac *) &a1->mUnk_10, a1->mUnk_3c);
    a1->mUnk_46 = a1->mUnk_46 + a1->mUnk_64;
    v13 = a1->mUnk_48;
    v14 = a1->mUnk_46;
    v15 = v13 + a1->mUnk_64 << 0x10;
    if (v14 >= v13 && v14 < (u32) (v15 >> 0x10)) {
        v8 = 1;
        a1->mUnk_46 = a1->mUnk_4a;
    }
    v16 = func_020307c4((struct Unk020305c4B *) (&a2->mUnk_58), 1);
    if (a1->mUnk_6c == 0 && v16 == 1) {
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) (&a2->mUnk_58));
        v16 = 1;
        a2->mUnk_58 = v16;
    }
    if (v8 != 1) {
        return v16;
    }
    a1->mUnk_40 = 0xff;
    v21 = a1->mUnk_50 + (u16) MATH_Rand16_i2(&gRandContext, a1->mUnk_52 - a1->mUnk_50) << 0xc;
    a1->mUnk_54 = v21;
    return v21;
}

void func_0203812c(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v12;
    u32 v13;
    u32 v14;
    s32 v15;

    v1 = a1->mUnk_46 >> 4 << 1;
    v2 = a1->mUnk_54;
    v3 = FX_SinCosTable_[v1];
    v4 = FX_SinCosTable_[v1 + 1];
    a1->mUnk_10 = FX_Mul(v2, v3);
    v5 = a1->mUnk_54;
    a1->mUnk_14 = FX_Mul(v5, v4);
    func_02037c78_inline((Unk020031ac *) &a2->mUnk_38, a1, *(Unk020031ac *) &a1->mUnk_10, a1->mUnk_3c);
    a1->mUnk_46 = a1->mUnk_46 + a1->mUnk_64;
    v12 = a1->mUnk_48;
    v13 = a1->mUnk_46;
    v14 = v12 + a1->mUnk_64 << 0x10;
    if (v13 >= v12 && v13 < (u32) (v14 >> 0x10)) {
        a1->mUnk_46 = a1->mUnk_4a;
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
    func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0);
    a2->mUnk_00 = a2->mUnk_9c;
    if (a0->mUnk_f4 % a1->mUnk_44 == 0) {
        a1->mUnk_50 = a1->mUnk_50 + 1;
        a1->mUnk_54 = a1->mUnk_50 << 0xc;
    }
    v15 = a1->mUnk_68;
    if (v15 == 0) {
        a0->mUnk_0c = 1;
    } else {
        a1->mUnk_68 = v15 - 1;
    }
}

void func_020382f0(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020382f0C *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v15;
    s32 v20;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    struct Unk02030ad0B *v26;
    s32 v28;
    s32 v29;

    if (a1->mUnk_68 != 0) {
        v1 = a1->mUnk_46 >> 4 << 1;
        v2 = a1->mUnk_54;
        v3 = FX_SinCosTable_[v1];
        v5 = FX_SinCosTable_[v1 + 1];
        a1->mUnk_10 = FX_Mul(v2, v3);
        v6 = a1->mUnk_54;
        a1->mUnk_14 = FX_Mul(v6, v5);
        func_02037c78_inline((Unk020031ac *) &a2->mUnk_38, a1, *(Unk020031ac *) &a1->mUnk_10, a1->mUnk_3c);
        a2->mUnk_30 = FX_SinIdx(a1->mUnk_44);
        a2->mUnk_34 = FX_CosIdx(a1->mUnk_44);
        a1->mUnk_00 += a1->mUnk_18;
        a1->mUnk_04 += a1->mUnk_1c;
        a1->mUnk_44 += 0x200;
        a1->mUnk_46 += a1->mUnk_64;
        a1->mUnk_54 += a1->mUnk_58;
        v15 = a1->mUnk_68;
        if (v15 == 1) {
            if (func_02030e3c(&a2->mUnk_98, 0) == 1) {
                a1->mUnk_40 = a1->mUnk_42 + MATH_Rand16_i2(&gRandContext, a1->mUnk_43);
                a1->mUnk_68 = 0;
            }
        } else {
            a1->mUnk_68 = v15 - 1;
        }
        a2->mUnk_00 = a2->mUnk_98.mUnk_04;
    } else {
        v20 = a1->mUnk_40;
        if (v20 != 0) {
            a1->mUnk_40 = v20 - 1;
        } else {
            a1->mUnk_70 = 1;
            a1->mUnk_00 = a1->mUnk_08;
            a1->mUnk_04 = a1->mUnk_0c;
            a1->mUnk_44 = MATH_Rand16_i2(&gRandContext, 0x20) << 7;
            v22 = a1->mUnk_4e;
            a1->mUnk_50 = v22;
            a1->mUnk_54 = v22 << 0xc;
            a1->mUnk_68 = a1->mUnk_6a;
            v23 = a1->mUnk_46 >> 4 << 1;
            v24 = a1->mUnk_54;
            v25 = FX_SinCosTable_[v23];
            v26 = &a2->mUnk_98;
            a1->mUnk_10 = FX_Mul(v24, v25);
            v28 = a1->mUnk_54;
            v29 = FX_SinCosTable_[v23 + 1];
            a1->mUnk_14 = FX_Mul(v28, v29);
            func_02030dc8((struct Unk0209bdb8 *) &data_0209c206, v26);
            func_020305c4(a0->mUnk_114, &a2->mUnk_58);
        }
    }
    func_020307c4(&a2->mUnk_58, 1);
}

struct Unk02038614Z {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

struct Unk02038614Y {
    /* 000 */ s32 pad_00[65];
    /* 104 */ struct Unk02038614Z *mUnk_104[1];
};

struct Unk02038614X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[10];
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 pad_41[0x1];
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 mUnk_43;
    /* 44 */ s32 pad_44[1];
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 pad_4a[0x1e];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0xe];
    /* 78 */ s16 mUnk_78;
    /* 7a */ s16 mUnk_7a;
    /* 7c */ s16 mUnk_7c;
    /* 7e */ s16 mUnk_7e;
};

struct Unk02038614W {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x4];
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[10];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 pad_40[2];
    /* 48 */ u8 mUnk_48[0x4];
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 pad_4e[0xa];
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 pad_59[0x3f];
    /* 98 */ u8 mUnk_98[0x4];
    /* 9c */ u16 mUnk_9c;
};

static inline BOOL func_02038614_inline(struct Unk02038614W *a) {
    return a->mUnk_4d - 1 == a->mUnk_4c;
}

void func_02038614(struct Unk02038614Y *a0, struct Unk02038614X *a1, struct Unk02038614W *a2) {
    if (a1->mUnk_68 == 0) {
        if (func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0) == 1) {
            if (a1->mUnk_40 != 0) {
                a2->mUnk_9c = 1;
                a1->mUnk_40 = a1->mUnk_40 - 1;
            } else {
                a1->mUnk_40 = a1->mUnk_42 + MATH_Rand16_i2(&gRandContext, a1->mUnk_43);
                s32 w = a1->mUnk_7c;
                s32 h = a1->mUnk_7e;
                s32 rx = MATH_Rand16_i2(&gRandContext, w);
                s32 ry = MATH_Rand16_i2(&gRandContext, h);
                a1->mUnk_10 = a1->mUnk_78 + rx - w / 2 << 0xc;
                a1->mUnk_14 = a1->mUnk_7a + ry - h / 2 << 0xc;
                Unk020031ac p __attribute__((aligned(4)));
                p.mUnk_00 = a1->mUnk_00 + a1->mUnk_10;
                p.mUnk_04 = a1->mUnk_04 + a1->mUnk_14;
                *(Unk020031ac *) &a2->mUnk_38 = p;
                s32 v19 = MATH_Rand16_i2(&gRandContext, 4);
                func_02030fe4((struct Unk02030ad0 *) a0->mUnk_104[v19], (struct Unk02030fe4 *) a2->mUnk_48);
                func_02030ad0((struct Unk02030ad0 *) a0->mUnk_104[v19], (struct Unk02030ad0B *) a2->mUnk_98, 0);
                a2->mUnk_00 = a2->mUnk_9c;
                a2->mUnk_58 = 0;
                a2->mUnk_06 = v19;
                a1->mUnk_68 = a0->mUnk_104[v19]->mUnk_06 + 4;
                if (a1->mUnk_48 != 0) {
                    s32 v24 = MATH_Rand16_i2(&gRandContext, a1->mUnk_48);
                    if (MATH_Rand16_i2(&gRandContext, 3) > 1) {
                        v24 = (u16) (v24 + 0x8000);
                    }
                    a2->mUnk_30 = FX_SinIdx(v24);
                    a2->mUnk_34 = FX_CosIdx(v24);
                }
            }
        }
        a2->mUnk_00 = a2->mUnk_9c;
    } else {
        a1->mUnk_68 = a1->mUnk_68 - 1;
        func_02038614_inline(a2);
    }
}

const struct Unk0209bdb8 data_0209c1ca = {2, {0, 0}, 0x1000, -512, 0};

void func_020388a0(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
    u32 v3;

    if (a1->mUnk_68 != 0) {
        return;
    }
    a1->mUnk_10 = a0->mUnk_424[a1->mUnk_66].mUnk_00 - 0x40 << 0xc;
    a1->mUnk_14 = a0->mUnk_424[a1->mUnk_66].mUnk_02 - 0x28 << 0xc;
    s32 y = a1->mUnk_04;
    s32 dy = a1->mUnk_14;
    a2->mUnk_38 = a1->mUnk_00 + a1->mUnk_10;
    a2->mUnk_3c = y + dy;
    a2->mUnk_00 = 0;
    a2->mUnk_58 = 0;
    v3 = a1->mUnk_66;
    if (v3 > 0xc) {
        a2->mUnk_06 = 1;
    } else if (v3 > 0x15) {
        a2->mUnk_06 = 1;
    } else {
        a2->mUnk_06 = 0;
    }
    a1->mUnk_68 = 1;
    a1->mUnk_38 = FX_Atan2Idx((a2->mUnk_38 >> 0xc) - 0xe0, (a2->mUnk_3c >> 0xc) - 0x90);
}

void func_02038960(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 t0;
    s32 t1;

    v1 = a1->mUnk_68;
    v2 = a1->mUnk_66;
    if (v1 == 0) {
        a1->mUnk_10 = a0->mUnk_424[v2].mUnk_00 - 0x40 << 0xc;
        a1->mUnk_14 = a0->mUnk_424[v2].mUnk_02 - 0x28 << 0xc;
        a1->mUnk_18 = 0;
        a1->mUnk_1c = -0x5c00;
        v3 = a1->mUnk_04;
        v4 = a1->mUnk_14;
        t0 = a1->mUnk_00 + a1->mUnk_10;
        t1 = v3 + v4;
        a2->mUnk_38 = t0;
        a2->mUnk_3c = t1;
        a2->mUnk_58 = 0;
        a1->mUnk_68 = 2;
        v5 = a2->mUnk_00 + 6;
        if (v5 > 0xc) {
            v5 = 0xc;
        }
        a2->mUnk_00 = v5;
        a1->mUnk_44 = v2 << 9;
        return;
    }
    a1->mUnk_68 = v1 - 1;
}

void func_02038a0c(s32 a0, struct Unk020382f0B *a1, struct Unk020382f0C *a2) {
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u8 b32[48];
    struct Vec3 b20;
    struct Vec3 b8;

    if (a1->mUnk_68 != 0) {
        struct Unk020031ac pos = *(struct Unk020031ac *) &a1->mUnk_20;
        b8.x = pos.mUnk_00;
        b8.y = 0;
        b8.z = pos.mUnk_04;
        MTX_Identity43_(b32);
        MTX_RotX43_(b32, SIN_OF_ANGLE(DEG_TO_ANGLE(60 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(60 << 12)));
        MTX_MultVec43(&b8, (MtxFx43 *) b32, &b20);
        v3 = a1->mUnk_04;
        v4 = a1->mUnk_14 + b20.z;
        a2->mUnk_38 = a1->mUnk_00 + (a1->mUnk_10 + b20.x);
        a2->mUnk_3c = v3 + v4;
        v5 = a1->mUnk_66;
        v6 = v5 % 4;
        switch (v6) {
            case 0:
                v7 = 0x400;
                break;
            case 1:
                v7 = 0x266;
                break;
            case 2:
                v7 = 0x2cc;
                break;
            case 3:
                v7 = 0x333;
                break;
        }
        v8 = a1->mUnk_1c;
        a1->mUnk_14 += v8 / 2;
        a1->mUnk_1c += v7;
        v9 = a1->mUnk_24;
        v10 = a1->mUnk_2c;
        a1->mUnk_20 += a1->mUnk_28;
        a1->mUnk_24 = v9 + v10;
        v11 = a1->mUnk_68;
        if (v11 % 4 == v6) {
            a1->mUnk_44 += 0x400;
            a2->mUnk_30 = FX_SinIdx(a1->mUnk_44);
            a2->mUnk_34 = FX_CosIdx(a1->mUnk_44);
        }
        func_02030e3c(&a2->mUnk_98, 1);
        a2->mUnk_00 = a2->mUnk_98.mUnk_04;
        a1->mUnk_68--;
        return;
    }
    a2->mUnk_00 = 0;
}

static inline u16 rand02038bcc(s32 a) {
    return MATH_Rand16_i(&gRandContext, a);
}
void func_02038bcc(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    if (a1->mUnk_40 != 0) {
        a1->mUnk_40--;
        return;
    }
    if (a1->mUnk_68 != 0) {
        a1->mUnk_10 += a1->mUnk_18;
        a1->mUnk_14 += a1->mUnk_1c;

        struct Unk020031ac pos = *(struct Unk020031ac *) &a1->mUnk_10;
        u8 mtx[48];
        struct Vec3 dst;
        struct Vec3 src;
        s32 angle = a1->mUnk_3c;
        src.x = pos.mUnk_00;
        src.y = 0;
        src.z = pos.mUnk_04;
        MTX_Identity43_(mtx);
        angle <<= 0xc;
        MTX_RotX43_(mtx, FX_SinIdx(DEG_TO_ANGLE(angle)), FX_CosIdx(DEG_TO_ANGLE(angle)));
        MTX_MultVec43(&src, (MtxFx43 *) mtx, &dst);
        s32 py = a1->mUnk_04;
        s32 dz = dst.z;
        a2->mUnk_38 = a1->mUnk_00 + dst.x;
        a2->mUnk_3c = py + dz;
        if (a1->mUnk_68 == 1) {
            if (func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0) == 1) {
                a1->mUnk_40 = a1->mUnk_42 + rand02038bcc(a1->mUnk_43);
                a1->mUnk_68 = 0;
            }
        } else {
            a1->mUnk_68--;
        }
        a2->mUnk_00 = a2->mUnk_9c;
    } else {
        a1->mUnk_70 = 1;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        a1->mUnk_44 = data_020c20bc_inline(0x20) << 7;
        s32 n = a1->mUnk_4e;
        a1->mUnk_50 = n;
        a1->mUnk_54 = n << 0xc;
        a1->mUnk_68 = a1->mUnk_6a;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        s32 idx = a1->mUnk_46 >> 4 << 1;
        a1->mUnk_10 = FX_Mul(a1->mUnk_54, FX_SinCosTable_[idx]);
        a1->mUnk_14 = FX_Mul(a1->mUnk_54, FX_SinCosTable_[idx + 1]);

        struct Unk020031ac pos = *(struct Unk020031ac *) &a1->mUnk_10;
        u8 mtx[48];
        struct Vec3 dst;
        struct Vec3 src;
        s32 angle = a1->mUnk_3c;
        src.x = pos.mUnk_00;
        src.y = 0;
        src.z = pos.mUnk_04;
        MTX_Identity43_(mtx);
        angle <<= 0xc;
        MTX_RotX43_(mtx, FX_SinIdx(DEG_TO_ANGLE(angle)), FX_CosIdx(DEG_TO_ANGLE(angle)));
        MTX_MultVec43(&src, (MtxFx43 *) mtx, &dst);
        s32 py = a1->mUnk_04;
        s32 dz = dst.z;
        a2->mUnk_38 = a1->mUnk_00 + dst.x;
        a2->mUnk_3c = py + dz;
        s32 t = a1->mUnk_68 - 0x10;
        if (t < 8) {
            t = 8;
        }
        t = t + (t << 1) << 0xc;
        a1->mUnk_18 = -(s32) ((((s64) a1->mUnk_10 << 0xc) / (s64) t));
        a1->mUnk_1c = -(s32) ((((s64) a1->mUnk_14 << 0xc) / (s64) t));
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c206, (struct Unk02030ad0B *) a2->mUnk_98);
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) a2->mUnk_58);
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
}

void func_02038f5c(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    if (a1->mUnk_40 != 0) {
        a1->mUnk_40--;
        return;
    }
    if (a1->mUnk_68 != 0) {
        a1->mUnk_10 += a1->mUnk_18;
        a1->mUnk_14 += a1->mUnk_1c;

        struct Unk020031ac pos = *(struct Unk020031ac *) &a1->mUnk_10;
        u8 mtx[48];
        struct Vec3 dst;
        struct Vec3 src;
        s32 angle = a1->mUnk_3c;
        src.x = pos.mUnk_00;
        src.y = 0;
        src.z = pos.mUnk_04;
        MTX_Identity43_(mtx);
        angle <<= 0xc;
        MTX_RotX43_(mtx, FX_SinIdx(DEG_TO_ANGLE(angle)), FX_CosIdx(DEG_TO_ANGLE(angle)));
        MTX_MultVec43(&src, (MtxFx43 *) mtx, &dst);
        s32 py = a1->mUnk_04;
        s32 dz = dst.z;
        a2->mUnk_38 = a1->mUnk_00 + dst.x;
        a2->mUnk_3c = py + dz;
        if (a1->mUnk_68 == 1) {
            if (func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0) == 1) {
                a1->mUnk_40 = a1->mUnk_42 + MATH_Rand16_i2(&gRandContext, a1->mUnk_43);
                a1->mUnk_68 = 0;
                a2->mUnk_9c = 0;
            }
        } else {
            a1->mUnk_68--;
        }
        a2->mUnk_00 = a2->mUnk_9c;
    } else {
        a1->mUnk_70 = 1;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        a1->mUnk_44 = data_020c20bc_inline(0x20) << 7;
        s32 n = a1->mUnk_4e;
        a1->mUnk_50 = n;
        a1->mUnk_54 = n << 0xc;
        a1->mUnk_68 = a1->mUnk_6a;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        s32 idx = a1->mUnk_46 >> 4 << 1;
        a1->mUnk_10 = FX_Mul(a1->mUnk_54, FX_SinCosTable_[idx]);
        a1->mUnk_14 = FX_Mul(a1->mUnk_54, FX_SinCosTable_[idx + 1]);

        struct Unk020031ac pos = *(struct Unk020031ac *) &a1->mUnk_10;
        u8 mtx[48];
        struct Vec3 dst;
        struct Vec3 src;
        s32 angle = a1->mUnk_3c;
        src.x = pos.mUnk_00;
        src.y = 0;
        src.z = pos.mUnk_04;
        MTX_Identity43_(mtx);
        angle <<= 0xc;
        MTX_RotX43_(mtx, FX_SinIdx(DEG_TO_ANGLE(angle)), FX_CosIdx(DEG_TO_ANGLE(angle)));
        MTX_MultVec43(&src, (MtxFx43 *) mtx, &dst);
        s32 py = a1->mUnk_04;
        s32 dz = dst.z;
        a2->mUnk_38 = a1->mUnk_00 + dst.x;
        a2->mUnk_3c = py + dz;
        s32 t = a1->mUnk_68 + 8 << 0xc;
        a1->mUnk_18 = -(s32) ((((s64) a1->mUnk_10 << 0xc) / (s64) t));
        a1->mUnk_1c = -(s32) ((((s64) a1->mUnk_14 << 0xc) / (s64) t));
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c1ca, (struct Unk02030ad0B *) a2->mUnk_98);
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) a2->mUnk_58);
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
}

const struct Unk0209bdb8 data_0209c1de = {2, {0, 0}, 2048, -256, 0};

const u8 data_0209c1d4[10] = {1, 0, 0, 0, 0x80, 0xa, 0x40, 0, 0x68, 0xd};
const u8 data_0209c1e8[10] = {2, 0, 0, 0, 0, 0xd, 0x80, 0xff, 0, 0xb};

void func_020392e4(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    s32 v1;
    s32 v11;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v30;
    s32 v31;
    s32 v32;

    v1 = a1->mUnk_40;
    if (v1 != 0) {
        a1->mUnk_40 = v1 - 1;
        return;
    }
    if (a1->mUnk_68 != 0) {
        a1->mUnk_10 = a1->mUnk_10 + a1->mUnk_18;
        a1->mUnk_14 = a1->mUnk_14 + a1->mUnk_1c;
        func_02037c78_inline((Unk020031ac *) &a2->mUnk_38, a1, *(Unk020031ac *) &a1->mUnk_10, a1->mUnk_3c);
        v11 = a1->mUnk_68;
        if (v11 == 1) {
            if (func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0) == 1) {
                a1->mUnk_40 = a1->mUnk_42 + MATH_Rand16_i2(&gRandContext, a1->mUnk_43);
                a1->mUnk_68 = 0;
                a2->mUnk_9c = 0;
            }
        } else {
            a1->mUnk_68 = v11 - 1;
        }
        a2->mUnk_00 = a2->mUnk_9c;
    } else {
        a1->mUnk_70 = 1;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        a1->mUnk_44 = MATH_Rand16_i2(&gRandContext, 0x20) << 7;
        v17 = a1->mUnk_4e;
        a1->mUnk_50 = v17;
        a1->mUnk_54 = v17 << 0xc;
        a1->mUnk_68 = a1->mUnk_6a;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        v18 = a1->mUnk_46 >> 4 << 1;
        v19 = a1->mUnk_54;
        v20 = FX_SinCosTable_[v18];
        a1->mUnk_10 = (s32) (((s64) v19 * v20 + 0x800) >> 12);
        v21 = a1->mUnk_54;
        v22 = FX_SinCosTable_[v18 + 1];
        a1->mUnk_14 = (s32) (((s64) v21 * v22 + 0x800) >> 12);
        func_02037c78_inline((Unk020031ac *) &a2->mUnk_38, a1, *(Unk020031ac *) &a1->mUnk_10, a1->mUnk_3c);
        v30 = a1->mUnk_10;
        v31 = a1->mUnk_68 + 8 << 0xc;
        a1->mUnk_18 = -(s32) ((((s64) v30 << 0xc) / (s64) v31));
        v32 = a1->mUnk_14;
        a1->mUnk_1c = -(s32) ((((s64) v32 << 0xc) / (s64) v31));
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c1de, (struct Unk02030ad0B *) a2->mUnk_98);
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) a2->mUnk_58);
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
}

void func_0203966c(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;

    v1 = a1->mUnk_40;
    if (v1 != 0) {
        a1->mUnk_40 = v1 - 1;
        return;
    }
    if (a1->mUnk_68 != 0) {
        a1->mUnk_10 = a1->mUnk_10 + a1->mUnk_18;
        a1->mUnk_14 = a1->mUnk_14 + a1->mUnk_1c;
        v2 = a1->mUnk_04 + a1->mUnk_14;
        a2->mUnk_38 = a1->mUnk_00 + a1->mUnk_10;
        a2->mUnk_3c = v2;
        v4 = a1->mUnk_68;
        if (v4 == 1) {
            if (func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0) == 1) {
                a1->mUnk_40 = a1->mUnk_42 + MATH_Rand16_i2(&gRandContext, a1->mUnk_43);
                a1->mUnk_68 = 0;
            }
        } else {
            a1->mUnk_68 = v4 - 1;
        }
        a2->mUnk_00 = a2->mUnk_9c;
    } else {
        a1->mUnk_70 = 1;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        a1->mUnk_44 = MATH_Rand16_i2(&gRandContext, 4) << 8;
        v10 = a1->mUnk_4e;
        a1->mUnk_50 = v10;
        a1->mUnk_54 = v10 << 0xc;
        a1->mUnk_68 = a1->mUnk_6a;
        a1->mUnk_00 = a1->mUnk_08;
        a1->mUnk_04 = a1->mUnk_0c;
        v11 = a1->mUnk_46 >> 4 << 1;
        v12 = FX_SinCosTable_[v11];
        v13 = a1->mUnk_54;
        a1->mUnk_10 = (s32) (((s64) v13 * v12 + 0x800) >> 12);
        v14 = FX_SinCosTable_[v11 + 1];
        v15 = a1->mUnk_54;
        a1->mUnk_14 = (s32) (((s64) v15 * v14 + 0x800) >> 12);
        v16 = a1->mUnk_60;
        a1->mUnk_18 = (s32) (((s64) v16 * v12 + 0x800) >> 12);
        v17 = a1->mUnk_60;
        a1->mUnk_1c = (s32) (((s64) v17 * v14 + 0x800) >> 12);
        v18 = (u16) -a1->mUnk_46 >> 4 << 1;
        v19 = FX_SinCosTable_[v18 + 1];
        a2->mUnk_30 = FX_SinCosTable_[v18];
        a2->mUnk_34 = v19;
        func_02030ad0(a0->mUnk_104, (struct Unk02030ad0B *) a2->mUnk_98, 0);
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) a2->mUnk_58);
        a2->mUnk_00 = 1;
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
}

void CEnvEffMassEmitter::func_v10(struct Unk0202ba6cW *a1, s32 a2) {
    struct Unk020398bcC *v1;
    s32 v2;

    v1 = mUnk_428;
    v2 = 0;
    mUnk_418 = v1;
    if (mUnk_3ec <= 0) {
        return;
    }
    do {
        v2++;
        v1->mUnk_30 = a1->mUnk_00 >> 0xc;
        v1->mUnk_34 = a1->mUnk_04 >> 0xc;
        v1->mUnk_00 = a1->mUnk_00;
        v1->mUnk_04 = a1->mUnk_04;
        v1->mUnk_08 = a1->mUnk_00;
        v1->mUnk_0c = a1->mUnk_04;
        v1++;
    } while (v2 < mUnk_3ec);
}

extern const u8 data_0209c1d4[];
extern const u8 data_0209c1e8[];
s32 func_02023088(...);

static inline s16 func_02039924_sin(s32 a) {
    return FX_SinCosTable_[a >> 4 << 1];
}

static inline s16 func_02039924_cos(s32 a) {
    return FX_SinCosTable_[(a >> 4 << 1) + 1];
}

static inline void func_02039924_set(struct Vec3 *a, s32 b, s32 c, s32 d) {
    a->x = b;
    a->y = c;
    a->z = d;
}

static inline Unk020031acB func_02039924_rotate(Unk020031ac a, s32 b) {
    struct Vec3 d;

    func_02039924_set(&d, a.mUnk_00, 0, a.mUnk_04);
    struct Vec3 c;
    MtxFx43 m;

    MTX_Identity43_(&m);
    b <<= 0xc;
    u16 v1 = DEG_TO_ANGLE(b);
    s32 sn = func_02039924_sin(v1);
    u16 v2 = DEG_TO_ANGLE(b);
    s32 cs = func_02039924_cos(v2);
    MTX_RotX43_((u8 *) &m, sn, cs);
    MTX_MultVec43(&d, &m, &c);
    s32 x = c.x;
    s32 z = c.z;
    return Unk020031acB(x, z);
}

static inline Unk020031acB func_02039924_add(const Unk020031ac &a, const Unk020031ac &b) {
    s32 x = a.mUnk_00 + b.mUnk_00;
    s32 y = a.mUnk_04 + b.mUnk_04;
    return Unk020031acB(x, y);
}

void func_02039924(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    u16 ia = a1->mUnk_46;
    s32 sin = func_02039924_sin(ia);
    s32 cos = func_02039924_cos(ia);
    a1->mUnk_10 = FX_Mul(a1->mUnk_54, sin);
    a1->mUnk_14 = FX_Mul(a1->mUnk_54, cos);

    Unk020031acB rot __attribute__((aligned(4))) = func_02039924_rotate(*(Unk020031ac *) &a1->mUnk_10, a1->mUnk_3c);
    Unk020031acB at = func_02039924_add(*(Unk020031ac *) a1, rot);
    *(Unk020031ac *) &a2->mUnk_38 = at;
    if (a1->mUnk_3a == 0) {
        a1->mUnk_46 += a1->mUnk_64;
        u16 end = a1->mUnk_48 + a1->mUnk_64;
        if (a1->mUnk_46 >= a1->mUnk_48 && a1->mUnk_46 < end) {
            func_02030dc8((struct Unk0209bdb8 *) data_0209c1e8, (struct Unk02030ad0B *) a2->mUnk_98);
            a1->mUnk_3a = 1;
        }
    }
    if (a1->mUnk_40 == 1) {
        UnkStruct_02023088 b;
        b.mUnk_02 = 0x54;
        b.mUnk_34.mUnk_00 = a2->mUnk_38;
        b.mUnk_34.mUnk_04 = a2->mUnk_3c;
        data_020b6468.func_020237f0((UnkStruct_02023088 *) (&b));
        a1->mUnk_40 = 0;
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
    s32 done = func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 0);
    if (a1->mUnk_3a == 1 && done == 1) {
        a1->mUnk_46 = a1->mUnk_4a;
        if (a1->mUnk_44 == 0 && a0->mUnk_9e == 0x1f) {
            a1->mUnk_40 = data_020c20bc_inline(0xa0) + 0x40;
        }
        a1->mUnk_44 = (a1->mUnk_44 + 1) % 3;
        a1->mUnk_54 = a1->mUnk_50 + (u16) (s32) data_020c20bc_inline(a1->mUnk_52 - a1->mUnk_50) << 0xc;
        func_0203068c((struct Unk020305c4B *) a2->mUnk_58, (u16) (s32) data_020c20bc_inline(0x20));
        func_02030dc8((struct Unk0209bdb8 *) data_0209c1d4, (struct Unk02030ad0B *) a2->mUnk_98);
        a1->mUnk_3a = 0;
    }
    a2->mUnk_00 = a2->mUnk_9c;
    if (a1->mUnk_40 != 0) {
        a1->mUnk_40--;
    }
}

void func_02039c6c(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk020392e4X *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v12;
    u32 v13;
    u32 v14;
    s32 v15;
    s32 v16;

    v1 = a1->mUnk_46 >> 4 << 1;
    v2 = a1->mUnk_54;
    v3 = FX_SinCosTable_[v1];
    v4 = FX_SinCosTable_[v1 + 1];
    a1->mUnk_10 = (s32) (((s64) v2 * v3 + 0x800) >> 12);
    v5 = a1->mUnk_54;
    a1->mUnk_14 = MUL_FIXED12_ROUNDED(v5, v4);
    func_02037c78_inline((Unk020031ac *) &a2->mUnk_38, a1, *(Unk020031ac *) &a1->mUnk_10, a1->mUnk_3c);
    a1->mUnk_46 = a1->mUnk_46 + a1->mUnk_64;
    v12 = a1->mUnk_48;
    v13 = a1->mUnk_46;
    v14 = v12 + a1->mUnk_64 << 0x10;
    if (v13 >= v12 && v13 < (u32) (v14 >> 0x10)) {
        a1->mUnk_46 = a1->mUnk_4a;
    }
    func_020307c4((struct Unk020305c4B *) a2->mUnk_58, 1);
    func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 1);
    a2->mUnk_00 = a2->mUnk_9c;
    if (a0->mUnk_f4 % a1->mUnk_44 == 0) {
        v15 = a1->mUnk_40;
        if (v15 % 3 == 0) {
            a1->mUnk_50 = a1->mUnk_50 + 1;
            a1->mUnk_54 = a1->mUnk_50 << 0xc;
        }
        a1->mUnk_40 = a1->mUnk_40 + 1;
    }
    v16 = a1->mUnk_68;
    if (v16 == 0) {
        a0->mUnk_0c = 1;
    } else {
        a1->mUnk_68 = v16 - 1;
    }
}

const struct Unk0209bdb8 data_0209c1f2 = {1, {0, 0}, 0, 0x400, 0x1000};
const struct Unk0209bdb8 data_0209c260 = {1, {0, 0}, 0, 0x100, 0x4d0};
const struct Unk0209bdb8 data_0209c26a = {2, {0, 0}, 0x4d0, -64, 0};

// non-matching: size, frame
static inline s32 func_02039e60_inline(s32 x, s32 y) {
    return FX_Atan2Idx(x, y);
}

// non-matching: order
void func_02039e60(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
    if (a1->mUnk_40 != 0) {
        a2->mUnk_00 = 0;
        a1->mUnk_46 += a1->mUnk_64;
        u16 end = a1->mUnk_48 + a1->mUnk_64;
        if (a1->mUnk_46 >= a1->mUnk_48 && a1->mUnk_46 < end) {
            a1->mUnk_46 = a1->mUnk_4a;
        }
        if (--a1->mUnk_40 != 0) {
            return;
        }
        func_020305c4(a0->mUnk_114, (struct Unk020305c4B *) (&a2->mUnk_58));
        func_02030fe4(a0->mUnk_104, (struct Unk02030fe4 *) a2->mUnk_48);
        func_02031054((struct Unk02030fe4 *) a2->mUnk_48, 0x10);
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c1f2, (struct Unk02030ad0B *) a2->mUnk_98);
        a2->mUnk_06 = 0;
        a1->mUnk_54 = a1->mUnk_50 + (u16) (s32) data_020c20bc_inline(a1->mUnk_52 - a1->mUnk_50) << 0xc;
        return;
    }
    s32 idx = a1->mUnk_46 >> 4 << 1;
    s32 sin = FX_SinCosTable_[idx];
    s32 cos = FX_SinCosTable_[idx + 1];
    a1->mUnk_10 = (s32) (((s64) a1->mUnk_54 * sin + 0x800) >> 12);
    a1->mUnk_14 = (s32) (((s64) a1->mUnk_54 * cos + 0x800) >> 12);

    struct Unk020031ac pos = *(struct Unk020031ac *) &a1->mUnk_10;
    u8 mtx[48];
    struct Vec3 dst;
    struct Vec3 src;
    s32 angle = a1->mUnk_3c;
    src.x = pos.mUnk_00;
    src.y = 0;
    src.z = pos.mUnk_04;
    MTX_Identity43_(mtx);
    angle <<= 0xc;
    MTX_RotX43_(mtx, FX_SinCosTable_[DEG_TO_ANGLE(angle) >> 4 << 1],
                FX_SinCosTable_[(DEG_TO_ANGLE(angle) >> 4 << 1) + 1]);
    MTX_MultVec43(&src, (MtxFx43 *) mtx, &dst);
    s32 y = a1->mUnk_04 + dst.z;
    a2->mUnk_38 = a1->mUnk_00 + dst.x;
    a2->mUnk_3c = y;
    s32 dx, dy;
    dx = a2->mUnk_38 >> 0xc;
    dy = a1->mUnk_74 + (y >> 0xc);
    dx -= a1->mUnk_00 >> 0xc;
    dy -= a1->mUnk_04 >> 0xc;
    s32 k = (u16) (FX_Atan2Idx(dx, dy) + 0x8000) >> 4;
    s32 c = FX_SinCosTable_[k * 2 + 1];
    a2->mUnk_30 = FX_SinCosTable_[k * 2];
    a2->mUnk_34 = c;
    if (a1->mUnk_6c == 0) {
        a2->mUnk_58 = 0;
        a1->mUnk_6c = 1;
    }
    if (func_02030888((struct Unk020305c4B *) (&a2->mUnk_58)) == 1) {
        a1->mUnk_40 = data_020c20bc_inline(a1->mUnk_76) + 4;
    }
    func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 1);
    a2->mUnk_00 = a2->mUnk_9c;
}

// non-matching: order
void func_0203a14c(struct Unk0203a14cZ *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2) {
    if (a1->mUnk_40 != 0) {
        a2->mUnk_00 = 0;
        a1->mUnk_46 += a1->mUnk_64;
        u16 end = a1->mUnk_48 + a1->mUnk_64;
        if (a1->mUnk_46 >= a1->mUnk_48 && a1->mUnk_46 < end) {
            a1->mUnk_46 = a1->mUnk_4a;
        }
        if (--a1->mUnk_40 != 0) {
            return;
        }
        u16 n = data_020c20bc_inline(2);
        func_020305c4(a0->mUnk_114[n], (struct Unk020305c4B *) (&a2->mUnk_58));
        func_02030fe4(a0->mUnk_104[n], (struct Unk02030fe4 *) a2->mUnk_48);
        func_02031054((struct Unk02030fe4 *) a2->mUnk_48, 0x10);
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c1f2, (struct Unk02030ad0B *) a2->mUnk_98);
        a2->mUnk_06 = n;
        a1->mUnk_54 = a1->mUnk_50 + (u16) (s32) data_020c20bc_inline(a1->mUnk_52 - a1->mUnk_50) << 0xc;
        a1->mUnk_3a = 0;
        return;
    }
    s32 idx = a1->mUnk_46 >> 4 << 1;
    s32 sin = FX_SinCosTable_[idx];
    s32 cos = FX_SinCosTable_[idx + 1];
    a1->mUnk_10 = (s32) (((s64) a1->mUnk_54 * sin + 0x800) >> 12);
    a1->mUnk_14 = (s32) (((s64) a1->mUnk_54 * cos + 0x800) >> 12);

    struct Unk020031ac pos = *(struct Unk020031ac *) &a1->mUnk_10;
    u8 mtx[48];
    struct Vec3 dst;
    struct Vec3 src;
    s32 angle = a1->mUnk_3c;
    src.x = pos.mUnk_00;
    src.y = 0;
    src.z = pos.mUnk_04;
    MTX_Identity43_(mtx);
    angle <<= 0xc;
    MTX_RotX43_(mtx, FX_SinCosTable_[DEG_TO_ANGLE(angle) >> 4 << 1],
                FX_SinCosTable_[(DEG_TO_ANGLE(angle) >> 4 << 1) + 1]);
    MTX_MultVec43(&src, (MtxFx43 *) mtx, &dst);
    s32 y = a1->mUnk_04 + dst.z;
    a2->mUnk_38 = a1->mUnk_00 + dst.x;
    a2->mUnk_3c = y;
    s32 dx, dy;
    dx = a2->mUnk_38 >> 0xc;
    dy = a1->mUnk_74 + (y >> 0xc);
    dx -= a1->mUnk_00 >> 0xc;
    dy -= a1->mUnk_04 >> 0xc;
    s32 k = (u16) (s32) FX_Atan2Idx(dx, dy) >> 4;
    s32 c = FX_SinCosTable_[k * 2 + 1];
    a2->mUnk_30 = FX_SinCosTable_[k * 2];
    a2->mUnk_34 = c;
    if (a1->mUnk_6c == 0) {
        a2->mUnk_58 = 0;
        a1->mUnk_6c = 1;
    }
    if (a1->mUnk_3a == 1) {
        if (a1->mUnk_40 == 0 && func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 1) == 1) {
            a1->mUnk_40 = a1->mUnk_42 + data_020c20bc_inline((u16) (s32) a1->mUnk_43);
        }
    } else if (a2->mUnk_4d - 1 == a2->mUnk_4c && (a2->mUnk_49 & 1) != 0) {
        func_02030d34((struct Unk0209bdb8 *) &data_0209c1de, (struct Unk02030ad0B *) a2->mUnk_98, a2->mUnk_9c);
        a1->mUnk_3a = 1;
    } else {
        func_02030e3c((struct Unk02030ad0B *) a2->mUnk_98, 1);
    }
    a2->mUnk_00 = a2->mUnk_9c;
}

void CEnvEffMassEmitter::func_v24(s32 a1) {}

void CEnvEffMassEmitter::func_v23(s32 a1) {}

void CEnvEffMassEmitter::func_v28() {}

CEnvEffectWaterGameFilter::CEnvEffectWaterGameFilter() {}

void CEnvEffectWaterGameFilter::func_v7(struct Unk02033348B *a1) {
    struct Unk02033dd8B *b1 = (struct Unk02033dd8B *) a1;
    mUnk_7c = b1->mUnk_28;
    mUnk_148 = b1->mUnk_2c;
    mUnk_14c = b1->mUnk_30;
    mUnk_a8.mUnk_20 = b1->mUnk_34;
    mUnk_a8.mUnk_18 = b1->mUnk_20;
    CEnvEffectFilterBase::func_v28((struct Unk02033348B *) b1);
    mUnk_a8.mUnk_08 = 3;
    mUnk_a8.mUnk_0c = 0;
    ((CEnvEffectBase *) this)->func_020292c4((struct Unk02029298B *) &mUnk_a8);
    mUnk_e8 = 0;
    ((CEnvEffectBase *) this)->CEnvEffectBase::func_v18(0, -1);
    func_02030cc8(1, (struct Unk02030ad0B *) &mUnk_130);
    func_02030a88(1, (struct Unk02030a88 *) &mUnk_13c);
    mUnk_ec = 0;
    mUnk_150 = 0;
    mUnk_148 = b1->mUnk_2c;
    mUnk_14c = b1->mUnk_30;
}

void CEnvEffectWaterGameFilter::func_v8(u32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        func_v27();
    }
}

void CEnvEffectWaterGameFilter::func_v27() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_e8;
    if (v1 != 0 && (v1 == 1 || v1 == 2) && func_02030e3c((struct Unk02030ad0B *) &mUnk_130, 0) == 1) {
        if (mUnk_e8 == 2) {
            CEnvEffectBase::func_v18(0, -1);
            mUnk_13c.mUnk_04 = 0;
        }
        mUnk_e8 = 0;
    }
    mUnk_a8.mUnk_18 = mUnk_130.mUnk_04;
    func_020292c4(&mUnk_a8);
    v2 = mUnk_ec + 1;
    v3 = v2 << 0xc;
    s32 k = 0x80000;
    v4 = (s32) (((s64) v3 * k + 0x800) >> 12);
    mUnk_ec = v2;
    mUnk_150 = v4;
    if (v4 <= 0x1000000 && v4 >= (s32) 0xff000000) {
        return;
    }
    mUnk_150 = 0;
    mUnk_ec = 0;
}

void CEnvEffectWaterGameFilter::func_v3(IDrawableListener *a1) {
    s32 v1;
    s32 v2;

    if (mUnk_3c[0] != 0 && mUnk_10 == 1) {
        MI_SendGXCommand(3, mUnk_1c, mUnk_24);
        reg_G3_MTX_MODE = 3;
        reg_G3_MTX_IDENTITY = 0;
        v1 = mUnk_14c;
        reg_G3_MTX_SCALE = mUnk_148;
        reg_G3_MTX_SCALE = v1;
        reg_G3_MTX_SCALE = 0;
        v2 = mUnk_150;
        reg_G3_MTX_TRANS = 0;
        reg_G3_MTX_TRANS = v2;
        reg_G3_MTX_TRANS = 0;
        reg_G3_MTX_MODE = 1;
        MI_SendGXCommand(3, mUnk_28[0], mUnk_3c[0]);
        reg_G3_MTX_MODE = 3;
        reg_G3_MTX_IDENTITY = 0;
        reg_G3_MTX_MODE = 1;
    }
    if (a1 != 0) {
        a1->func_v0();
    }
}

extern const struct Unk0209bdb8 data_0209c260;

void CEnvEffectWaterGameFilter::func_v19() {
    func_02030dc8((struct Unk0209bdb8 *) &data_0209c260, (struct Unk02030ad0B *) &mUnk_130);
    mUnk_13c.mUnk_04 = 0x1f;
    CEnvEffectBase::func_v18(1, -1);
    mUnk_e8 = 1;
}

extern const struct Unk0209bdb8 data_0209c26a;

void CEnvEffectWaterGameFilter::func_v20() {
    func_02030dc8((struct Unk0209bdb8 *) &data_0209c26a, (struct Unk02030ad0B *) &mUnk_130);
    mUnk_e8 = 2;
}

s32 CEnvEffectWaterGameFilter::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEffectWaterGameFilter::~CEnvEffectWaterGameFilter() {}

CEnvEffectEventSign::CEnvEffectEventSign() {}

void CEnvEffectEventSign::func_v6() {
    s32 v1;

    CEnvEffectBase::func_v6();
    v1 = 0;
    mUnk_78 = v1;
    mUnk_100 = v1;
    do {
        mUnk_104[v1] = 0;
        mUnk_114[v1] = 0;
        v1++;
    } while (v1 < 4);
    mUnk_174 = 1;
    mUnk_58 = 1;
    mUnk_198 = (struct Unk0203b020Z *) (func_020010ec(mUnk_174 * 0x60, 4));
    mUnk_19c = (struct Unk0203ad40B *) (func_020010ec(mUnk_174 * 0x60, 4));
}

void CEnvEffectEventSign::func_v7(struct Unk02033348B *a1) {
    struct Unk0202bfd0B *p1 = (struct Unk0202bfd0B *) a1;
    s32 v1 __attribute__((aligned(4)));

    mUnk_100 = p1->mUnk_28;
    v1 = 0;
    while (v1 < 4) {
        mUnk_104[v1] = p1->mUnk_2c[v1];
        mUnk_114[v1] = p1->mUnk_3c[v1];
        v1++;
    }
    func_02029678(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
    mUnk_f8 = p1->mUnk_10;
    mUnk_fc = p1->mUnk_14;
    mUnk_74 = mUnk_f8->mUnk_06;
    ((UnkVirtuals *) this)->func_v5(p1->mUnk_74);
    func_02029624(p1->mUnk_00, p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) this, (struct Unk02030ad0 *) p1->mUnk_10);
    func_020305c4(mUnk_fc, &mUnk_124);
    func_02030ad0(mUnk_f8, &mUnk_164, 1);
    mUnk_f0 = 0;
    mUnk_f4 = 0;
    func_02029290(1);
    mUnk_a8.mUnk_14 = 0x30;
    ((UnkVirtuals *) this)->func_v27(0);
}

void CEnvEffectEventSign::func_v8(u32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        func_v29();
    }
}
