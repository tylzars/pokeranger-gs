#include "ov003/code_0210f230.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02029ac4.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02103d64.h"
#include "main/code_02003060.h"
#include "ov003/code_02109db8.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "g3_inlines.h"

struct Unkov003_0210ef20X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void CSkyEnvEffect::func_ov003_0210f230() {
    mUnk_13c = 1;
}

void CSkyEnvEffect::func_v2(s32 a1) {
    func_ov003_0210f248();
}

struct Unkov003_0210f248W {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[5];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_0210f248V {
    /* 0000 */ s32 pad_00[914];
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ s32 pad_e4c[2];
    /* 0e54 */ struct Unkov003_0210f248W *mUnk_e54;
    /* 0e58 */ s32 pad_e58[1278];
    /* 2250 */ s32 mUnk_2250;
};

static inline BOOL func_ov003_0210f248_flag(Unkov003_0210f248V *a0) {
    return (a0->mUnk_e48 & 0x2000) != 0;
}

static inline void func_ov003_0210f248_inline(CSkyEnvEffect *a0, struct Unkov003_0210ef20X a1) {
    a0->mUnk_1e4 = a1.mUnk_00;
    a0->mUnk_1e8 = a1.mUnk_04;
    a0->mUnk_1ec = a1.mUnk_08;
}

void CSkyEnvEffect::func_ov003_0210f248() {
    s32 v14;
    struct Unkov003_0210f248V *v1 = *(Unkov003_0210f248V **) &data_ov003_02123148;
    struct Unkov003_0210ef20X pos __attribute__((aligned(4))) = *(Unkov003_0210ef20X *) &mUnk_1e4;
    u16 angle = v1->mUnk_e54->mUnk_34;

    if (angle != 0) {
        s32 z;
        s32 limit;

        pos.mUnk_00 += MUL_FIXED12_ROUNDED(-(pos.mUnk_08 + 0x40000), FX_SinCosTable_[angle >> 4 << 1]);
        z = pos.mUnk_08;
        if (z < 0) {
            z = -z;
        }
        limit = (((z >> 0xc) << 7) / 0x200 + 0x180) << 0xc;
        if (pos.mUnk_00 > limit) {
            pos.mUnk_00 -= limit * 2;
        } else if (pos.mUnk_00 < -limit) {
            pos.mUnk_00 += limit * 2;
        }
    }
    struct Unkov003_0210f248W *v2 = v1->mUnk_e54;
    pos.mUnk_08 += v2->mUnk_18;
    pos.mUnk_04 = mUnk_1d8 + v2->mUnk_30;
    func_ov003_0210f248_inline(this, pos);
    if (func_ov003_0210f248_flag(v1) && pos.mUnk_08 > 0x80000) {
        func_v7();
        return;
    }
    v14 = func_ov003_02100968((Unkov003_02100394 *) mUnk_1e0, (Unk0207178c *) &mUnk_1e4);
    if (v14 > 0x40000) {
        s32 v15;

        mUnk_130 = (v14 >> 0xc) - 0x400;
        v15 = v14 - 0x140000;
        if (v15 > 0) {
            s32 v17 = (v15 << 5) / 0xc0000;

            if (v17 > 0x1f) {
                v17 = 0x1f;
            } else if (v17 < 1) {
                v17 = 1;
            }
            mUnk_13c = 0x1f - v17;
        } else {
            mUnk_13c = 0x1e;
        }
        if (v1->mUnk_2250 != 0 && !func_ov003_0210f248_flag(v1)) {
            return;
        }
        if (func_02003228(pos.mUnk_00) - 0x20000 > v14) {
            mUnk_1f0 = mUnk_1f0 | 0x80000000;
            return;
        }
        mUnk_1f0 = mUnk_1f0 & ~0x80000000;
        return;
    }
    func_v7();
}

void CSkyEnvEffect::func_v3() {
    Unk0200fe58C *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    u8 sp10[4];
    u8 spc[4];

    if ((mUnk_1f0 & 0x80000000) != 0) {
        return;
    }
    v1 = (Unk0200fe58C *) func_0200fe58((Unk0200fe58 *) mUnk_1c, (Unk0200fe58Y *) mUnk_10);
    if (!v1) {
        return;
    }
    v2 = mUnk_20.mUnk_22;
    v4 = (s32) v1->mUnk_08[v2];
    v3 = (s32) v1->mUnk_0c;
    v5 = v3 != 0 ? ((s32 *) v3)[v2] : 0;
    if (v4 == 0) {
        return;
    }
    v6 = mUnk_13c;
    if (v6 < 1) {
        return;
    }
    mUnk_148.mUnk_20 = v6;
    v7 = func_ov003_0210f5c8((Unk020106e8 *) this, (Unk0207178c *) &mUnk_1e4);
    if (v7 <= 0) {
        return;
    }
    mUnk_148.mUnk_22 = -((Unkov003_021007a8 *) mUnk_1e0)->mUnk_60;
    mUnk_148.mUnk_24 = ((const s16 *) FX_SinCosTable_)[mUnk_148.mUnk_22 >> 4 << 1];
    mUnk_148.mUnk_28 = ((const s16 *) FX_SinCosTable_)[(mUnk_148.mUnk_22 >> 4 << 1) + 1];
    func_ov003_021007a8((Unkov003_021007a8 *) mUnk_1e0, (Unk0207178c *) &mUnk_1e4, (s32 *) sp10, (s32 *) spc);
    mUnk_148.func_02011598(*(s32 *) sp10, *(s32 *) spc, CActor::func_v21(), (void *) v4, (void *) v5, 1);
    func_ov003_0210f5f0((Unkov003_0210f5f0 *) &mUnk_1f4, *(s32 *) sp10, *(s32 *) spc, v7, CActor::func_v21(),
                        (Unk0201071cF *) v4, 0);
    func_0200ce9c((Unk0200ce64 *) &data_020ab4a0, (Unk0200cef8 *) &mUnk_1f4);
}

s32 func_ov003_0210f5c8(Unk020106e8 *a0, Unk0207178c *a1) {
    s32 v1;

    v1 = func_ov003_02100968((Unkov003_02100394 *) a0->mUnk_1e0, a1);
    return (s32) ((0xa646e000 / (s64) v1));
}

void func_ov003_0210f5f0(Unkov003_0210f5f0 *a0, s32 a1, s32 a2, s32 a3, s32 a4, Unk0201071cF *a5, s32 a6) {
    a0->mUnk_04 = a4;
    a0->mUnk_10 = a1;
    a0->mUnk_14 = a2;
    a0->mUnk_1c = a3;
    a0->mUnk_18 = a5;
}

s32 CSkyEnvEffect::CDrawPers::func_v2(s32 a1, Unk020291bcB *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    G3_RestoreMtx(0);
    v1 = mUnk_18->mUnk_04;
    v2 = mUnk_14;
    G3_Translate(mUnk_10, v2, a1 + v1);
    v3 = mUnk_1c;
    G3_Scale(v3, v3, 0x1000);
    return v1;
}

void CSkyEnvEffect::CDrawPers::func_v3(IDrawableListener *a1) {
    CActor::CDrawImp *v1;

    v1 = &mUnk_0c->mUnk_148;
    v1->func_v3(a1);
}
