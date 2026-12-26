#include "main/code_02033348.h"
#include "unk_plain_types.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0207638c.h"
#include "fx_mtx44.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_0203068c.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02025778.h"
#include "main/code_0202b3ec.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "registers.h"

const u8 data_0209c112[10] = {1, 0, 0, 0, 1, 0, 0, 8, 0, 0x10};
const u8 data_0209c126[10] = {1, 0, 0, 0, 1, 0, 0x30, 0, 0, 0xc};

s32 func_02029298(...);
s32 func_02033c28(...);

extern const u8 data_0209c0dc[];
extern const u8 data_0209c0f0[];

typedef s32 (*FN)(...);

extern const u8 data_0209c0e6[];

const u8 data_0209c11c[10] = {2, 0, 0, 0, 0, 0x10, 0, 0xf8, 0, 0};

const u8 data_0209c108[10] = {3, 0, 0, 0, 0, 0, 0x40, 0, 0, 8};

CEnvEffectFilter::CEnvEffectFilter() {}

void CEnvEffectFilter::func_v7(struct Unk02033348B *a1) {
    struct Unk02033dd8B *b1 = (struct Unk02033dd8B *) a1;
    s32 v1;

    mUnk_e8 = b1->mUnk_24;
    mUnk_7c = b1->mUnk_28;
    v1 = mUnk_e8;
    if (v1 == 1) {
        func_02030dc8((struct Unk0209bdb8 *) data_0209c112, &mUnk_130);
        mUnk_a8.mUnk_20 = 0;
        mUnk_a8.mUnk_18 = 1;
    } else if (v1 == 3) {
        func_02030dc8((struct Unk0209bdb8 *) data_0209c108, &mUnk_130);
        mUnk_a8.mUnk_20 = 0x109f;
        mUnk_a8.mUnk_18 = 1;
    } else if (v1 == 4) {
        mUnk_a8.mUnk_20 = 0x211f;
        mUnk_a8.mUnk_18 = b1->mUnk_20;
    } else if (v1 == 7) {
        func_02030dc8((struct Unk0209bdb8 *) data_0209c126, &mUnk_130);
        mUnk_a8.mUnk_20 = b1->mUnk_34;
        mUnk_a8.mUnk_18 = b1->mUnk_20;
    } else {
        mUnk_a8.mUnk_20 = 0x7fff;
        mUnk_a8.mUnk_18 = 0x1e;
    }
    CEnvEffectFilterBase::func_v28((struct Unk02033348B *) b1);
}

void CEnvEffectFilter::func_v8(u32 a1) {
    s32 v1;

    v1 = 0;
    while (TRUE) {
        if (v1 == a1) {
            return;
        }
        func_v27();
        v1++;
    }
}

void CEnvEffectFilter::func_v27() {
    s32 v1;

    v1 = mUnk_e8;
    if (v1 == 1 || v1 == 3 || v1 == 7 || v1 == 2) {
        CEnvEffectBase::func_v18(1, -1);
        func_02030e3c(&mUnk_130, 0);
        mUnk_a8.mUnk_18 = mUnk_130.mUnk_04;
        func_020292c4(&mUnk_a8);
        if (mUnk_e8 == 2 && mUnk_a8.mUnk_18 <= 1) {
            mUnk_0c = 1;
        }
    }
    mUnk_ec = mUnk_ec + 1;
}

void CEnvEffectFilter::func_v20() {
    func_02030dc8((struct Unk0209bdb8 *) data_0209c11c, &mUnk_130);
    mUnk_e8 = 2;
}

void CEnvEffectFilter::func_v24(s32 a1) {
    func_02033eb0(0, a1);
}

void CEnvEffectFilter::func_v23(s32 a1) {
    func_02033eb0(1, a1);
}

s32 CEnvEffectFilter::func_v2(s32 a1, struct UnkS32x2 *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

void CEnvEffectFilter::func_v3(IDrawableListener *a1) {
    s32 a0 = (s32) this;
    CEnvEffectFilterBase::func_v3(a1);
}

CEnvEffectFilter::~CEnvEffectFilter() {}

s32 func_0203435c(...);

typedef s32 (*FN)(...);
