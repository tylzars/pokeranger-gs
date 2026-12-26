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

const struct Unk0209bdb8 data_0209c150[2] = {{4, {0, 0}, 0x1000, -64, 0}, {3, {0, 0}, 0, 0x40, 0x1000}};

const struct Unk0209bdd8 data_0209c164[2] = {{0x1400, 0x1400, 0xc, 0xc, 0x1400, 0x1000, 0x1400, 0x1000, 0, 0},
                                             {0x1000, 0x1000, 0xc, 0xc, 0x1400, 0x1000, 0x1400, 0x1000, 0, 0}};

CEnvEvRecollection::CEnvEvRecollection() {}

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

void CEnvEvRecollection::func_v7(struct Unk02033348B *a1) {
    struct Unk020366d0X *a0 = (struct Unk020366d0X *) this;
    struct Unk020366d0W *b1 = (struct Unk020366d0W *) a1;
    s32 v1 __attribute__((aligned(4)));

    a0->mUnk_e8 = b1->mUnk_24;
    a0->mUnk_7c = b1->mUnk_28;
    a0->mUnk_15c = b1->mUnk_2c;
    a0->mUnk_160 = b1->mUnk_30;
    a0->mUnk_164 = b1->mUnk_00;
    a0->mUnk_16c = b1->mUnk_04;
    a0->mUnk_168 = b1->mUnk_38;
    a0->mUnk_170 = b1->mUnk_3c;
    a0->mUnk_c8 = b1->mUnk_34;
    a0->mUnk_c0 = b1->mUnk_20;
    CEnvEffectFilterBase::func_v28((struct Unk02033348B *) b1);
    a0->mUnk_a8 = a0->mUnk_168;
    a0->mUnk_ac = a0->mUnk_170;
    a0->mUnk_b0 = 3;
    a0->mUnk_b4 = 3;
    ((CEnvEffectBase *) a0)->func_020292c4((struct Unk02029298B_15 *) &a0->mUnk_a8);
    v1 = 0;
    a0->mUnk_148 = v1;
    a0->mUnk_15c = b1->mUnk_2c;
    a0->mUnk_160 = b1->mUnk_30;
    while (v1 < 2) {
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c150[v1], (struct Unk02030ad0B *) &(&a0->mUnk_174)[v1]);
        func_02030620((struct Unk0209bdd8 *) &data_0209c164[v1], (struct Unk02030620 *) &a0->mUnk_18c[v1]);
        a0->mUnk_18c[v1].mUnk_00 = 1;
        a0->mUnk_154[v1] = 0;
        a0->mUnk_14c[v1] = 0;
        v1++;
    }
}

void CEnvEvRecollection::func_v27() {
    s32 a0 = (s32) this;
    struct Unk020366d0X *p = (struct Unk020366d0X *) a0;
    s32 i __attribute__((aligned(4))) = 0;

    while (i < 2) {
        if (func_02030e3c((struct Unk02030ad0B *) &(&p->mUnk_174)[i], 0) == 1) {
            p->mUnk_154[i] = 0;
        } else {
            p->mUnk_154[i]++;
        }
        if (func_020307c4((struct Unk020305c4B *) &p->mUnk_18c[i], 1) == 1) {
            p->mUnk_14c[i] = 0;
        } else {
            p->mUnk_14c[i]++;
        }
        p->mUnk_c0 = 0x1f;
        i++;
    }
    p->mUnk_148 += 0x10;
}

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

static inline s32 CEnvEvRecollection_func_v3_mul(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

void CEnvEvRecollection::func_v3(IDrawableListener *a1) {
    struct Unk02036874 *a0 = (struct Unk02036874 *) this;
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    while (v1 < 2) {
        G3_PushMtx();
        MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
        a0->mUnk_a8.mUnk_00 = (Unk020292c4B *) (a0->mUnk_164[v1]);
        a0->mUnk_a8.mUnk_04 = (Unk020292c4C *) (a0->mUnk_16c[v1]);
        a0->mUnk_a8.mUnk_14 = v1 + 0x32;
        a0->mUnk_a8.mUnk_18 = a0->mUnk_178[v1].mUnk_00;
        ((CEnvEffectBase *) a0)->func_020292c4((struct Unk02029298B_15 *) &a0->mUnk_a8);
        reg_G3_MTX_MODE = 3;
        reg_G3_MTX_IDENTITY = 0;
        v3 = a0->mUnk_160;
        reg_G3_MTX_SCALE = a0->mUnk_15c;
        reg_G3_MTX_SCALE = v3;
        reg_G3_MTX_SCALE = 0;
        reg_G3_MTX_MODE = 1;
        s32 w __attribute__((aligned(4))) = 0x80000;
        s32 h = 0x60000;
        v4 = CEnvEvRecollection_func_v3_mul(w, a0->mUnk_198[v1].mUnk_00);
        s32 dx = -(v4 >> 0xc);
        v5 = CEnvEvRecollection_func_v3_mul(h, a0->mUnk_198[v1].mUnk_04);
        s32 dy = -(v5 >> 0xc);
        reg_G3_MTX_TRANS = 0x80;
        reg_G3_MTX_TRANS = 0x60;
        reg_G3_MTX_TRANS = 0;
        reg_G3_MTX_TRANS = dx;
        reg_G3_MTX_TRANS = dy;
        reg_G3_MTX_TRANS = 0;
        v6 = a0->mUnk_198[v1].mUnk_04;
        G3_Scale(a0->mUnk_198[v1].mUnk_00, v6, 0x1000);
        MI_SendGXCommand(3, (const void *) a0->mUnk_28, a0->mUnk_3c);
        G3_PopMtx(1);
        v1++;
    }
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void CEnvEvRecollection::func_v20() {}

s32 CEnvEvRecollection::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEvRecollection::~CEnvEvRecollection() {}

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
