#include "main/code_0203271c.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "main/code_02031c6c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "main/code_02013b3c.h"
#include "registers.h"

#include "main/code_02023f64.h"
#include "g3_inlines.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

const struct Unk0209bdb8 data_0209c0c8 = {2, {0, 0}, 0x800, -32, 0};
const struct Unk0209bdb8 data_0209c0d2 = {1, {0, 0}, 0x200, 0x20, 0x800};

static inline s32 func_0203271c_inline(void) {
    return MATH_Rand16_i(&data_020c20bc, 0) & 0x7fff;
}

s32 CEnvEffectGimickStorm::func_0203271c() {
    s32 res = 0;
    s32 n = 0;
    s32 phase = mUnk_184 % 8;
    s32 v7 = mUnk_190;
    s32 v8 = mUnk_194;
    struct Unk02032b74B *v9 = mUnk_19c;
    struct Unk02032b74 *v10 = mUnk_198;

    for (s32 i = 0; i < mUnk_17c; i++) {
        if (v10->mUnk_00 == 0) {
            v9++;
            n++;
            v10++;
            continue;
        }
        s32 out = 0;
        Unk020031ac p __attribute__((aligned(4)));
        p.mUnk_00 = v9->mUnk_14 + v9->mUnk_1c;
        p.mUnk_04 = v9->mUnk_18 + v9->mUnk_20;
        v9->mUnk_14 = p.mUnk_00;
        v9->mUnk_18 = p.mUnk_04;
        v9->mUnk_04 = (v9->mUnk_14 >> 0xc) - v7;
        v9->mUnk_08 = (v9->mUnk_18 >> 0xc) - v8;
        if (i % 8 == phase) {
            if (v9->mUnk_08 < -0x60) {
                v9->mUnk_18 = v8 + (func_0203271c_inline() % 16 + 0xf0) << 0xc;
                out = 1;
            } else if (v9->mUnk_08 > 0x120) {
                v9->mUnk_18 = v8 + (-0x30 - func_0203271c_inline() % 16) << 0xc;
                out = 1;
            }
            if (v9->mUnk_04 < -0x20) {
                v9->mUnk_14 = v7 + (func_0203271c_inline() % 16 + 0x120) << 0xc;
                out = 1;
            } else if (v9->mUnk_04 > 0x120) {
                v9->mUnk_14 = v7 + (-0x20 - func_0203271c_inline() % 16) << 0xc;
                out = 1;
            }
        }
        if (out == 1) {
            if (mUnk_14 == 0) {
                v10->mUnk_00 = 0;
            }
            func_02030dc8((struct Unk0209bdb8 *) &data_0209c0d2, &v10->mUnk_08);
            func_020305c4(mUnk_f8, &v10->mUnk_14);
        } else {
            func_02030e3c(&v10->mUnk_08, 0);
            func_020307c4(&v10->mUnk_14, 1);
        }
        v9->mUnk_00 = v10->mUnk_08.mUnk_04;
        v9->mUnk_0c = v10->mUnk_14.mUnk_00.mUnk_0c;
        v9->mUnk_10 = v10->mUnk_14.mUnk_00.mUnk_10;
        v10++;
        v9++;
    }
    mUnk_184++;
    if (n == mUnk_17c) {
        res = 1;
    }
    return res;
}

struct Unk0203271c {
    /* 000 */ struct Unk020329d8 *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x86];
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0x4c];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ u8 pad_f4[0x4];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x70];
    /* 16c */ struct Unk02030ad0B mUnk_16c;
    /* 178 */ u8 pad_178[0x4];
    /* 17c */ s32 mUnk_17c;
    /* 180 */ u8 pad_180[0x4];
    /* 184 */ s32 mUnk_184;
    /* 188 */ u8 pad_188[0x8];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ struct Unk0203271cB *mUnk_198;
    /* 19c */ struct Unk0203271cC *mUnk_19c;
};

struct Unk020329d8 {
    /* 00 */ u8 pad_00[0x4c];
    /* 4c */ s32 (*mUnk_4c)(...);
};

void CEnvEffectGimickStorm::func_v8(u32 a1) {
    struct Unk0203271c *a0 = (struct Unk0203271c *) this;
    s32 v1;

    v1 = a0->mUnk_ec;
    switch (v1) {
        case 1:
            ((UnkVirtuals *) a0)->func_v19();
            break;
        case 2:
            ((CEnvEffectGimickStorm *) a0)->func_0203271c();
            break;
        case 3:
            ((CEnvEffectGimickStorm *) a0)->func_0203271c();
            if (func_02030e3c(&a0->mUnk_16c, 0) == 1) {
                a0->mUnk_ec = 4;
            }
            a0->mUnk_9e = a0->mUnk_16c.mUnk_04;
            break;
        case 4:
            a0->mUnk_ec = 0;
            break;
    }
    a0->mUnk_f0 = a0->mUnk_f0 + 1;
}

struct Unk02032a60 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x10];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x5e];
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0x8];
    /* 0a8 */ struct Unk02029298B mUnk_a8;
    /* 0cc */ u8 pad_cc[0xb0];
    /* 17c */ s32 mUnk_17c;
    /* 180 */ u8 pad_180[0x1c];
    /* 19c */ struct Unk02032a60C *mUnk_19c;
};

struct Unk02032a60C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x10];
};

typedef s32 (*FN)(...);

void CEnvEffectGimickStorm::func_v3(IDrawableListener *a1) {
    struct Unk02032a60 *a0 = (struct Unk02032a60 *) this;
    IDrawableListener *p1 = a1;
    IDrawableListener *v1 __attribute__((aligned(4)));
    struct Unk02032a60C *v3;
    s32 v2;
    u32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    IDrawableListener *v8;

    v1 = p1;
    if (a0->mUnk_3c != 0 && a0->mUnk_10 == 1) {
        v2 = 0;
        G3_MtxMode(3);
        reg_G3_MTX_IDENTITY = v2;
        G3_MtxMode(1);
        v3 = a0->mUnk_19c;
        while (v2 < a0->mUnk_17c) {
            G3_PushMtx();
            v4 = v3->mUnk_00;
            v5 = a0->mUnk_9e;
            if (v4 > v5) {
                a0->mUnk_a8.mUnk_18 = v5;
            } else {
                a0->mUnk_a8.mUnk_18 = v4;
            }
            ((CEnvEffectBase *) a0)->func_020292c4((struct Unk02029298B_15 *) &a0->mUnk_a8);
            MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
            v6 = v3->mUnk_08;
            G3_Translate(v3->mUnk_04, v6, 0);
            v7 = v3->mUnk_10;
            G3_Scale(v3->mUnk_0c, v7, 0x1000);
            MI_SendGXCommand(3, (const void *) a0->mUnk_28, a0->mUnk_3c);
            G3_PopMtx(1);
            v3++;
            v2++;
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    v8 = v1;
    if (!v8) {
        return;
    }
    v8->func_v0();
}

void CEnvEffectGimickStorm::func_02032b74(s32 a1) {
    struct Unk02032b74B *v2;
    struct Unk02032b74 *v3;
    u32 v4;
    s32 v5;
    u32 v6;
    s32 v7;

    s32 v1 __attribute__((aligned(4))) = 0;
    v2 = mUnk_19c;
    v3 = mUnk_198;
    while (v1 < mUnk_17c) {
        v2->mUnk_00 = 0x10;
        v2->mUnk_02 = 0x7fff;
        v2->mUnk_04 = v1 % 0xa * 0x24 + ((v5 = 0x7fff & MATH_Rand16_i(&data_020c20bc, 0)) % 0x10 - 8);
        v2->mUnk_08 = ((v1 & 0xfff0) >> 4) * 0xc - 0x100;
        v2->mUnk_14 = v2->mUnk_04 + mUnk_190 << 0xc;
        v2->mUnk_18 = v2->mUnk_08 + mUnk_194 << 0xc;
        v2->mUnk_1c = 0;
        v7 = 0x7fff & MATH_Rand16_i(&data_020c20bc, 0);
        v2->mUnk_20 = (v7 % 8 << 0xa) + 0x4000;
        v2++;
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c0d2, &v3->mUnk_08);
        func_020305c4(mUnk_f8, &v3->mUnk_14);
        v3->mUnk_00 = 1;
        v3++;
        v1++;
    }
}

void CEnvEffectGimickStorm::func_v19() {
    if (mUnk_ec == 0) {
        func_02032b74(0);
        mUnk_9e = 0x1f;
    }
    mUnk_ec = 2;
    mUnk_14 = 1;
}

struct Unk02032d80 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0xd4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x7c];
    /* 16c */ struct Unk02030ad0B mUnk_16c;
};

extern const struct Unk0209bdb8 data_0209c0c8;

void CEnvEffectGimickStorm::func_v20() {
    struct Unk02032d80 *a0 = (struct Unk02032d80 *) this;
    func_02030dc8((struct Unk0209bdb8 *) &data_0209c0c8, &a0->mUnk_16c);
    a0->mUnk_ec = 3;
    a0->mUnk_14 = 0;
}

void CEnvEffectGimickStorm::func_v5(s32 a1) {
    mUnk_7c = a1;
}

CEnvEffectGimickStorm::~CEnvEffectGimickStorm() {}

CEnvEffMassPrimBase::CEnvEffMassPrimBase() {
    mUnk_198 = 0;
    mUnk_19c = 0;
    mUnk_114[23] = 0;
    mUnk_e8 = 1;
}

struct Unk02032e1c {
    /* 00 */ u8 pad_00[0x80];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ u8 pad_88[0x8];
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ u8 pad_98[0x8];
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ struct Unk02029298B mUnk_a8;
    /* cc */ struct Unk020293ecB mUnk_cc;
};

void func_02032e1c(struct Unk02032e1c *a0, struct Unk02030ad0 *a1) {
    a0->mUnk_a8.mUnk_00 = (Unk020292c4B *) (a0->mUnk_a0);
    a0->mUnk_a8.mUnk_04 = (Unk020292c4C *) (a0->mUnk_a4);
    a0->mUnk_a8.mUnk_14 = 0x10;
    a0->mUnk_a8.mUnk_08 = 0;
    a0->mUnk_a8.mUnk_0c = 0;
    a0->mUnk_a8.mUnk_10 = 0;
    a0->mUnk_a8.mUnk_18 = a1->mUnk_0e;
    a0->mUnk_a8.mUnk_1c = 0;
    a0->mUnk_a8.mUnk_20 = a1->mUnk_14 | (a1->mUnk_15 << 5) | (a1->mUnk_16 << 0xa);
    ((CEnvEffectBase *) a0)->func_02029298(&a0->mUnk_a8);
    a0->mUnk_cc.mUnk_00 = 0;
    a0->mUnk_cc.mUnk_02 = 0;
    a0->mUnk_cc.mUnk_04 = 0x38;
    a0->mUnk_cc.mUnk_14 = 0;
    a0->mUnk_cc.mUnk_18 = 0;
    a0->mUnk_cc.mUnk_0a = a1->mUnk_09;
    a0->mUnk_cc.mUnk_08 = a1->mUnk_0a;
    a0->mUnk_cc.mUnk_0c = a0->mUnk_90;
    a0->mUnk_cc.mUnk_0e = a0->mUnk_94;
    a0->mUnk_cc.mUnk_10 = a0->mUnk_80;
    a0->mUnk_cc.mUnk_12 = a0->mUnk_84;
    func_020293ec((CEnvEffectBase *) a0, &a0->mUnk_cc, 0);
}

void func_02032ed8(CEnvEffectRain *a0, s32 a1, s32 a2, s32 a3, u8 a4) {
    s32 v1;
    s32 v3;

    a0->mUnk_218[a1] = a2;
    a0->mUnk_22c[a1] = a3;
    if (a4 == 2) {
        v1 = a0->mUnk_218[a1];
        a0->mUnk_240[a1] = v1 / 2;
        a0->mUnk_24a[a1] = 0;
    } else {
        if (a4 == 1) {
            a0->mUnk_240[a1] = a0->mUnk_218[a1] / 2;
            a0->mUnk_24a[a1] = a0->mUnk_22c[a1];
        } else {
            a0->mUnk_240[a1] = a0->mUnk_218[a1] / 2;
            v3 = a0->mUnk_22c[a1];
            a0->mUnk_24a[a1] = v3 / 2;
        }
    }
    a0->mUnk_254[a1] = (s16) a0->mUnk_240[a1] << 0xc;
    a0->mUnk_268[a1] = (s16) a0->mUnk_24a[a1] << 0xc;
}

void func_02032f8c(CEnvEffectRain *a0, s32 a1, struct Unk02032f8cB *a2, s32 a3) {
    if (a2) {
        a0->mUnk_1a0[a1] = a2;
        a0->mUnk_1b4[a1] = a3;
        a0->mUnk_1c8[a1] = 8 << a0->mUnk_1a0[a1]->mUnk_20;
        a0->mUnk_1dc[a1] = 8 << a0->mUnk_1a0[a1]->mUnk_24;
        return;
    }
    a0->mUnk_1a0[a1] = 0;
    a0->mUnk_1b4[a1] = 0;
    a0->mUnk_1c8[a1] = a0->mUnk_1dc[a1] = 0x10;
}

struct Unk02032cb8P : public Unk020031ac {
    ~Unk02032cb8P() {}
};
s32 CEnvEffectGimickStorm::func_v2(s32 a1, struct Unk020291bcB *a2) {
    Unk02032cb8P v1;

    G3_RestoreMtx(0);
    v1.mUnk_00 = a2->mUnk_00 >> 0xc;
    v1.mUnk_04 = a2->mUnk_04 >> 0xc;
    mUnk_190 = v1.mUnk_00 - 0x80;
    mUnk_194 = v1.mUnk_04 - 0x60;
    v1.mUnk_00 -= 0x80;
    v1.mUnk_04 -= 0x60;
    G3_Translate(v1.mUnk_00, v1.mUnk_04, a1 + mUnk_58);
    if (mUnk_10 == 0) {
        CEnvEffectBase::func_v18(1, -1);
        func_02032b74(0);
    }
    return mUnk_58;
}

struct Unk02032fe8 {
    /* 000 */ u8 pad_00[0x27c];
    /* 27c */ struct Unk02029298B mUnk_27c[5];
    /* 330 */ struct Unk020293ecB mUnk_330[5];
};

void CEnvEffMassPrimBase::func_02032fe8(s32 a1, struct Unk0202cd98C *a2) {
    s32 index __attribute__((aligned(4))) = a1;

    ((struct Unk02032fe8 *) this)->mUnk_27c[index].mUnk_00 = (struct Unk020292c4B *) mUnk_1a0[index];
    ((struct Unk02032fe8 *) this)->mUnk_27c[index].mUnk_04 = (struct Unk020292c4C *) mUnk_1b4[index];
    ((struct Unk02032fe8 *) this)->mUnk_27c[index].mUnk_14 = 0x10;
    ((struct Unk02032fe8 *) this)->mUnk_27c[index].mUnk_08 = 0;
    ((struct Unk02032fe8 *) this)->mUnk_27c[index].mUnk_0c = 0;
    ((struct Unk02032fe8 *) this)->mUnk_27c[index].mUnk_10 = 0;
    ((struct Unk02032fe8 *) this)->mUnk_27c[index].mUnk_18 = a2->mUnk_0e;
    ((struct Unk02032fe8 *) this)->mUnk_27c[index].mUnk_1c = 0;
    ((struct Unk02032fe8 *) this)->mUnk_27c[index].mUnk_20 = a2->mUnk_14 | (a2->mUnk_15 << 5) | (a2->mUnk_16 << 0xa);
    ((struct Unk02032fe8 *) this)->mUnk_330[index].mUnk_00 = 0;
    ((struct Unk02032fe8 *) this)->mUnk_330[index].mUnk_02 = 0;
    ((struct Unk02032fe8 *) this)->mUnk_330[index].mUnk_04 = 0x38;
    ((struct Unk02032fe8 *) this)->mUnk_330[index].mUnk_14 = 0;
    ((struct Unk02032fe8 *) this)->mUnk_330[index].mUnk_18 = 0;
    ((struct Unk02032fe8 *) this)->mUnk_330[index].mUnk_0a = a2->mUnk_09;
    ((struct Unk02032fe8 *) this)->mUnk_330[index].mUnk_08 = a2->mUnk_0a;
    ((struct Unk02032fe8 *) this)->mUnk_330[index].mUnk_0c = mUnk_218[index];
    ((struct Unk02032fe8 *) this)->mUnk_330[index].mUnk_0e = mUnk_22c[index];
    ((struct Unk02032fe8 *) this)->mUnk_330[index].mUnk_10 = mUnk_1c8[index];
    ((struct Unk02032fe8 *) this)->mUnk_330[index].mUnk_12 = mUnk_1dc[index];
    func_020293ec(&((struct Unk02032fe8 *) this)->mUnk_330[index], a1 + 1);
}

void CEnvEffMassPrimBase::func_020330b8(s32 a1, s32 a2) {
    struct Unk020292c4 *a0 = (struct Unk020292c4 *) this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    Unk0209bdb8 sp0;

    if (a2 > 1) {
        v1 = a2 << 0xc;
        sp0.mUnk_06 = (s32) ((0x1000000 / (s64) v1));
        if (a1 == 1) {
            sp0.mUnk_00 = 1;
            v2 = 0;
            sp0.mUnk_08 = a0->mUnk_9c;
            v3 = a0->mUnk_9c << 0xc;
            v4 = (s32) ((((s64) v2 << 32 | (u32) 0x1f000000) / (s64) v3));
        } else {
            sp0.mUnk_00 = 2;
            sp0.mUnk_08 = 0;
            sp0.mUnk_06 = -sp0.mUnk_06;
            v6 = a0->mUnk_9c << 0xc;
            v2 = (s32) ((0x1f000000 / (s64) v6));
            v4 = 0;
        }
        sp0.mUnk_08 = v4;
        sp0.mUnk_04 = v2;
        func_02030dc8(&sp0, (struct Unk02030ad0B *) a0->mUnk_3bc);
        return;
    }
    if (a1 == 1) {
        a0->mUnk_9e = a0->mUnk_9c;
        ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(1, -1);
        a0->mUnk_e8 = 1;
        return;
    }
    a0->mUnk_9e = 1;
    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(0, -1);
    a0->mUnk_e8 = 0;
}

struct Unk020331c4 {
    /* 000 */ u8 pad_00[0x3bc];
    /* 3bc */ struct Unk02030ad0B mUnk_3bc;
};

s32 CEnvEffMassPrimBase::func_020331c4() {
    struct Unk020331c4 *a0 = (struct Unk020331c4 *) this;
    u32 v1;

    func_02030e3c(&a0->mUnk_3bc, 0);
    v1 = a0->mUnk_3bc.mUnk_04;
    if (v1 > 1) {
        ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(1, -1);
    } else {
        ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(0, -1);
    }
    return v1;
}

void CEnvEffMassPrimBase::func_02033214() {
    func_02030a88(0x1000, (struct Unk02030a88 *) &mUnk_3bc);
}

void CEnvEffMassPrimBase::func_v9() {
    void *v1;
    void *v2;

    CEnvEffectBase::func_v9();
    v1 = mUnk_198;
    if (v1 != 0) {
        func_0200119c(v1);
        mUnk_198 = 0;
    }
    v2 = mUnk_19c;
    if (v2 == 0) {
        return;
    }
    func_0200119c(v2);
    mUnk_19c = 0;
}

void CEnvEffMassPrimBase::func_v27(s32 a1) {}

CEnvEffMassPrimBase::~CEnvEffMassPrimBase() {}

CEnvEffectPrimTri::CEnvEffectPrimTri() {
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
}

void CEnvEffectPrimTri::func_v6() {
    CEnvEffectBase::func_v6();
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_134 = 0;
    mUnk_58 = 4;
    func_02029678(0x40, 0x40, 0x80, 0x80, 0);
}
