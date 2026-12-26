#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "main/code_0203577c.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0203271c.h"
#include "main/code_02033348.h"
#include "main/code_02033ff8.h"
#include "main/code_02034a9c.h"
#include "main/code_0203068c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "registers.h"
#include "g3_inlines.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02026a44.h"

extern const u8 data_0209c130[10];
const u8 data_0209c146[10] = {3, 0, 0, 0, 0, 1, 0, 4, 0, 0xc};
const u8 data_0209c13c[10] = {3, 0, 0, 0, 0, 1, 0, 2, 0, 4};

typedef s32 (*FN)(...);

CEnvEffectRuinThunderFilter::CEnvEffectRuinThunderFilter() {}

void CEnvEffectRuinThunderFilter::func_v7(struct Unk02033348B *a1) {
    Unk02033348B *b1 = a1;
    mUnk_7c = b1->mUnk_28;
    func_02030dc8((struct Unk0209bdb8 *) data_0209c13c, &mUnk_130);
    mUnk_a8.mUnk_18 = 1;
    mUnk_a8.mUnk_20 = 0x7fff;
    CEnvEffectFilterBase::func_v28(b1);
    if (b1->mUnk_24 == 5) {
        mUnk_e8 = 3;
    } else {
        mUnk_e8 = 0;
    }
}

extern const u8 data_0209c146[];

void CEnvEffectRuinThunderFilter::func_v27() {
    CEnvEffectRuinThunderFilter *a0 = this;
    s32 v1;
    u32 v2;
    s32 v3;
    u32 v4;
    u16 v5;

    a0->CEnvEffectBase::func_v18(1, -1);
    v1 = a0->mUnk_e8;
    switch (v1) {
        case 3:
            a0->mUnk_14c = 0x100;
            a0->mUnk_a8.mUnk_18 = 8;
            a0->mUnk_a8.mUnk_20 = 0;
            a0->mUnk_e8 = 4;
            break;
        case 4:
            if (a0->mUnk_14c == 0) {
                func_02030dc8((struct Unk0209bdb8 *) data_0209c146, &a0->mUnk_130);
                a0->mUnk_a8.mUnk_20 = 0x7fff;
                a0->mUnk_a8.mUnk_18 = a0->mUnk_130.mUnk_04;
                a0->mUnk_e8 = 5;
            }
            break;
        case 5:
            if (func_02030e3c(&a0->mUnk_130, 0) == 1) {
                a0->mUnk_a8.mUnk_18 = a0->mUnk_130.mUnk_04;
                a0->mUnk_e8 = 3;
            }
            break;
        case 0:
            a0->mUnk_a8.mUnk_18 = 0x10;
            a0->mUnk_a8.mUnk_20 = 0;
            a0->mUnk_14c = ((u16) MATH_Rand16_i(&gRandContext, 0x2) + 2) * 0x1e;
            a0->mUnk_e8 = 1;
            break;
        case 1:
            v3 = a0->mUnk_14c;
            if (v3 != 0) {
                a0->mUnk_14c = v3 - 1;
            } else {
                func_02030dc8((struct Unk0209bdb8 *) &data_0209c13c, &a0->mUnk_130);
                a0->mUnk_a8.mUnk_20 = 0x7fff;
                a0->mUnk_a8.mUnk_18 = a0->mUnk_130.mUnk_04;
                a0->mUnk_e8 = 2;
            }
            break;
        case 2:
            if (func_02030e3c(&a0->mUnk_130, 0) == 1) {
                v4 = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
                v5 = (u16) ((v4 >> 0x10) * 0x20 >> 0x10);
                gRandContext.mValue = v4;
                if (v5 == 0x19) {
                    a0->mUnk_e8 = 1;
                } else {
                    a0->mUnk_e8 = 0;
                }
            } else {
                a0->mUnk_a8.mUnk_18 = a0->mUnk_130.mUnk_04;
            }
            break;
    }
    a0->func_020292c4(&a0->mUnk_a8);
}

void CEnvEffectRuinThunderFilter::func_v19() {
    mUnk_14c = 0;
    mUnk_e8 = 4;
}

s32 CEnvEffectRuinThunderFilter::func_v2(s32 a1, struct UnkS32x2 *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

void CEnvEffectRuinThunderFilter::func_v3(IDrawableListener *a1) {
    CEnvEffectFilterBase::func_v3(a1);
}

CEnvEffectRuinThunderFilter::~CEnvEffectRuinThunderFilter() {}
