#include "main/code_0203135c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0203068c.h"
#include "main/code_02031c6c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"

const struct Unk0209bdb8 data_0209c0bc = {2, {0, 0}, 0xf00, -64, 0};

CEnvEffectAvalanche::CEnvEffectAvalanche() {}

void CEnvEffectAvalanche::func_v27() {
    func_v6();
}

void CEnvEffectAvalanche::func_v6() {
    s32 v1;

    CEnvEffectBase::func_v6();
    v1 = 0;
    mUnk_7c = 0x32;
    mUnk_78 = v1;
    mUnk_108 = v1;
    for (; v1 < 4; v1++) {
        mUnk_10c[v1] = 0;
        mUnk_11c[v1] = 0;
    }
    mUnk_268 = 0;
    mUnk_26c = 0;
    mUnk_58 = mUnk_1dc = 0x40;
    mUnk_1e0 = (struct Unk020320b8 *) func_020010ec(mUnk_1dc * 0x8c, 4);
    mUnk_268 = (struct Unk02032314 *) func_020010ec(mUnk_1dc * 0x8c, 4);
    mUnk_1e4 = (struct Unk020320b8B *) func_020010ec(mUnk_1dc * 0x2c, 4);
    mUnk_26c = (struct Unk020320b8B *) func_020010ec(mUnk_1dc * 0x2c, 4);
}

struct Unk02031444W {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[7];
    /* 2c */ struct Unk02030ad0 *mUnk_2c[4];
    /* 3c */ struct Unk020305c4 *mUnk_3c[4];
    /* 4c */ s32 pad_4c[1];
    /* 50 */ struct Unk020292c4B *mUnk_50[4];
    /* 60 */ struct Unk020292c4C *mUnk_60[4];
};

s32 func_02031c6c(...);

static inline s32 func_02031444_size(s32 count) {
    return ((count * 2 + 3) & ~3) + count * 8 + 0x20;
}

void CEnvEffectAvalanche::func_v7(struct Unk02033348B *a1) {
    struct Unk02031444W *p1 = (struct Unk02031444W *) a1;
    s32 i __attribute__((aligned(4)));
    i = 0;
    while (i < 2) {
        mUnk_10c[i] = p1->mUnk_2c[i];
        mUnk_11c[i] = p1->mUnk_3c[i];
        mUnk_12c[i] = p1->mUnk_50[i];
        mUnk_13c[i] = p1->mUnk_60[i];
        i++;
    }
    ::func_02029678(this, p1->mUnk_08, p1->mUnk_0c, mUnk_10c[0]->mUnk_0b, mUnk_10c[0]->mUnk_0c, 0);
    func_02030fe4(mUnk_10c[0], &mUnk_18c);
    func_02031054(&mUnk_18c, 0x100);
    ::func_02029624(this, (struct Unk020292c4B *) p1->mUnk_00[0], p1->mUnk_04);
    mUnk_58 = 4;
    s32 count __attribute__((aligned(4))) = 0x10;
    mUnk_a8.mUnk_00 = mUnk_a0;
    mUnk_a8.mUnk_04 = mUnk_a4;
    mUnk_a8.mUnk_14 = 0x30;
    s32 v1 = 0;
    mUnk_a8.mUnk_08 = v1;
    mUnk_a8.mUnk_0c = v1;
    mUnk_a8.mUnk_10 = v1;
    mUnk_a8.mUnk_18 = 0x1e;
    mUnk_a8.mUnk_1c = 0;
    mUnk_a8.mUnk_20 = 0x7fff;
    func_02029298(&mUnk_a8);
    mUnk_cc.mUnk_00 = 0;
    mUnk_cc.mUnk_02 = 2;
    mUnk_cc.mUnk_04 = func_02031444_size(count);
    mUnk_cc.mUnk_0a = 0;
    mUnk_cc.mUnk_08 = 0;
    mUnk_cc.mUnk_14 = 0;
    mUnk_cc.mUnk_18 = 0;
    mUnk_cc.mUnk_0c = mUnk_90;
    mUnk_cc.mUnk_0e = mUnk_94;
    mUnk_cc.mUnk_10 = mUnk_80;
    mUnk_cc.mUnk_12 = mUnk_84;
    func_020293ec(&mUnk_cc, 0);
    mUnk_1e8.mUnk_00 = mUnk_a8.mUnk_00;
    mUnk_1e8.mUnk_04 = mUnk_a8.mUnk_04;
    mUnk_1e8.mUnk_08 = mUnk_a8.mUnk_08;
    mUnk_1e8.mUnk_0c = mUnk_a8.mUnk_0c;
    mUnk_1e8.mUnk_10 = mUnk_a8.mUnk_10;
    mUnk_1e8.mUnk_14 = mUnk_a8.mUnk_14;
    mUnk_1e8.mUnk_18 = mUnk_a8.mUnk_18;
    mUnk_1e8.mUnk_1c = mUnk_a8.mUnk_1c;
    mUnk_1e8.mUnk_20 = mUnk_a8.mUnk_20;
    mUnk_1e8.mUnk_00 = 0;
    mUnk_1e8.mUnk_04 = 0;
    mUnk_1e8.mUnk_18 = 0x1f;
    mUnk_1e8.mUnk_20 = 0x7fff;
    mUnk_a8.mUnk_14 = 0x20;
    mUnk_20c.mUnk_00 = 0;
    mUnk_20c.mUnk_02 = 2;
    mUnk_20c.mUnk_04 = func_02031444_size(count);
    mUnk_20c.mUnk_0a = 0;
    mUnk_20c.mUnk_08 = 0;
    mUnk_20c.mUnk_14 = 0;
    mUnk_20c.mUnk_18 = 0;
    mUnk_20c.mUnk_0c = 0x100;
    mUnk_20c.mUnk_0e = 0xc0;
    mUnk_20c.mUnk_10 = 0x10;
    mUnk_20c.mUnk_12 = 0x10;
    func_020293ec(&mUnk_20c, 1);
    mUnk_228.mUnk_00 = mUnk_a8.mUnk_00;
    mUnk_228.mUnk_04 = mUnk_a8.mUnk_04;
    mUnk_228.mUnk_08 = mUnk_a8.mUnk_08;
    mUnk_228.mUnk_0c = mUnk_a8.mUnk_0c;
    mUnk_228.mUnk_10 = mUnk_a8.mUnk_10;
    mUnk_228.mUnk_14 = mUnk_a8.mUnk_14;
    mUnk_228.mUnk_18 = mUnk_a8.mUnk_18;
    mUnk_228.mUnk_1c = mUnk_a8.mUnk_1c;
    mUnk_228.mUnk_20 = mUnk_a8.mUnk_20;
    mUnk_228.mUnk_00 = mUnk_12c[1];
    mUnk_228.mUnk_04 = mUnk_13c[1];
    mUnk_228.mUnk_14 = 0x1f;
    mUnk_228.mUnk_20 = 0x7fff;
    mUnk_20c.mUnk_00 = 0;
    mUnk_24c.mUnk_02 = 2;
    mUnk_24c.mUnk_04 = func_02031444_size(count);
    mUnk_24c.mUnk_0a = 0;
    mUnk_24c.mUnk_08 = 0;
    mUnk_24c.mUnk_14 = 0;
    mUnk_24c.mUnk_18 = 0;
    mUnk_24c.mUnk_0c = 0x100;
    mUnk_24c.mUnk_0e = 0x40;
    mUnk_24c.mUnk_10 = 0x100;
    mUnk_24c.mUnk_12 = 0x40;
    func_020293ec(&mUnk_24c, 2);
    func_02031c6c();
    mUnk_f8 = 0;
    mUnk_fc = 0;
    CEnvEffectBase::func_v18(0, -1);
}

void CEnvEffectAvalanche::func_v9() {
    void *v1;
    void *v2;
    void *v3;
    void *v4;

    CEnvEffectBase::func_v9();
    v1 = mUnk_1e0;
    if (v1 != 0) {
        func_0200119c(v1);
        mUnk_1e0 = 0;
    }
    v2 = mUnk_268;
    if (v2 != 0) {
        func_0200119c(v2);
        mUnk_268 = 0;
    }
    v3 = mUnk_1e4;
    if (v3 != 0) {
        func_0200119c(v3);
        mUnk_1e4 = 0;
    }
    v4 = mUnk_26c;
    if (v4 != 0) {
        func_0200119c(v4);
        mUnk_26c = 0;
    }
    mUnk_70 = 0;
}

void CEnvEffectAvalanche::func_v8(u32 a1) {
    s32 v1;
    s32 v2;
    struct Unk020320b8 *v3;
    s32 v4;

    v1 = mUnk_f8;
    switch (v1) {
        case 1:
            CEnvEffectBase::func_v18(1, -1);
            func_02030dc8((struct Unk0209bdb8 *) &data_0209c0bc, &mUnk_1cc);
            mUnk_ec = 0;
            mUnk_f0 = 0x800;
            mUnk_f8 = 2;
            break;
        case 2:
            if (mUnk_ec < 0x300000) {
                func_020320b8();
                mUnk_ec = mUnk_ec + mUnk_f0;
                v2 = mUnk_f0 + 0x40;
                mUnk_f0 = v2;
                if (v2 >= 0x2800) {
                    mUnk_f0 = 0x2800;
                }
            } else {
                mUnk_f8 = 3;
            }
            break;
        case 4:
            mUnk_f8 = 5;
        case 5:
            if (func_02030e3c(&mUnk_1cc, 0) == 1) {
                CEnvEffectBase::func_v18(0, -1);
                mUnk_f8 = 6;
            }
            break;
        case 6:
            break;
    }
    v3 = mUnk_1e0;
    v4 = 0;
    do {
        func_02031148(&v3->mUnk_30);
        v4++;
        v3++;
    } while (v4 < 0x40);
    mUnk_fc = mUnk_fc + 1;
}

void CEnvEffectAvalanche::func_020318ec(s32 a1, s32 a2) {
    s32 v1;
    struct Unk020320b8B *v2;
    s32 v3;
    s32 v4;

    v1 = a1;
    v2 = &mUnk_1e4[v1];
    while (v1 < a2) {
        *(volatile s32 *) 0x4000444 = 0;
        MI_SendGXCommand(3, (const void *) mUnk_1c, mUnk_24);
        v3 = v2->mUnk_10;
        *(volatile s32 *) 0x4000470 = v2->mUnk_0c;
        *(volatile s32 *) 0x4000470 = v3;
        *(volatile s32 *) 0x4000470 = 0;
        v4 = v2->mUnk_18;
        *(volatile s32 *) 0x400046c = v2->mUnk_14;
        *(volatile s32 *) 0x400046c = v4;
        *(volatile s32 *) 0x400046c = 0x1000;
        MI_SendGXCommand(3, (const void *) mUnk_28[0], mUnk_3c[0]);
        v2++;
        v1++;
        *(volatile s32 *) 0x4000448 = 1;
    }
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x4000440 = 1;
}

void CEnvEffectAvalanche::func_020319ac() {
    struct Unk020320b8B *v1 = mUnk_26c;
    s32 i __attribute__((aligned(4)));

    ::func_02029424((struct Unk02029424 *) this, &mUnk_24c, 2);
    for (i = 0; i < mUnk_1dc; i++) {
        mUnk_228.mUnk_18 = v1->mUnk_08;
        mUnk_228.mUnk_14 = v1->mUnk_04;
        func_020292c4(&mUnk_228);
        G3_PushMtx();
        if (v1->mUnk_00 == 1) {
            MI_SendGXCommand(3, (const void *) mUnk_1c, mUnk_24);
            s32 w = 0x80000;
            s32 h = 0x20000;
            s32 x = MUL_FIXED12_ROUNDED(w, v1->mUnk_14) >> 0xc;
            s32 y = MUL_FIXED12_ROUNDED(h, v1->mUnk_18) >> 0xc;
            G3_Translate(v1->mUnk_0c, v1->mUnk_10, 0);
            G3_Translate(-x, -y, 0);
            G3_Scale(v1->mUnk_14, v1->mUnk_18, 0x1000);
            MI_SendGXCommand(3, (const void *) mUnk_28[2], mUnk_3c[2]);
        }
        G3_PopMtx(1);
        v1++;
    }
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
}

typedef s32 (*FN)(...);

void CEnvEffectAvalanche::func_v3(IDrawableListener *a1) {
    struct Unk020320b8 *v1;
    s32 v2;

    v1 = mUnk_1e0;
    if (mUnk_3c[0] != 0 && mUnk_10 == 1) {
        v2 = mUnk_1cc.mUnk_04;
        mUnk_1e8.mUnk_18 = v2;
        mUnk_a8.mUnk_18 = v2;
        func_020292c4(&mUnk_1e8);
        ::func_02029424((struct Unk02029424 *) this, &mUnk_20c, 0);
        func_020318ec(8, 9);
        func_020292c4(&mUnk_a8);
        mUnk_cc.mUnk_0a = v1->mUnk_30.mUnk_08;
        mUnk_cc.mUnk_08 = v1->mUnk_30.mUnk_0a;
        ::func_02029424((struct Unk02029424 *) this, &mUnk_cc, 0);
        func_020318ec(0, 8);
        func_020292c4(&mUnk_a8);
        mUnk_cc.mUnk_0a = v1->mUnk_30.mUnk_08;
        mUnk_cc.mUnk_08 = v1->mUnk_30.mUnk_0a;
        ::func_02029424((struct Unk02029424 *) this, &mUnk_cc, 0);
        func_020318ec(0xa, 0x2a);
        func_020292c4(&mUnk_228);
        func_020319ac();
    }
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void CEnvEffectAvalanche::func_v19() {
    func_02031c6c();
    CEnvEffectBase::func_v18(1, -1);
    data_020b617c.func_0202208c(0x1e7);
    mUnk_f8 = 1;
}

void CEnvEffectAvalanche::func_v20() {
    data_020b617c.func_020220ac(0x1e7, 0x3c);
    mUnk_f8 = 4;
}
