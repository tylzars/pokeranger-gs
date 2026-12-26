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
#include "main/code_02036460.h"
#include "main/code_02029ac4.h"
#include "main/code_0202f9c8.h"
#include "main/code_02037c78.h"
#include "main/code_020388a0.h"
#include "main/code_020392e4.h"
#include "main/code_02039e60.h"
#include "main/code_02037054.h"

extern const u8 data_0209c130[10];

typedef s32 (*FN)(...);

extern const u8 data_0209c146[];

CEnvEffectVolcanoFilter::CEnvEffectVolcanoFilter() {}

void CEnvEffectVolcanoFilter::func_v7(struct Unk02033348B *a1) {
    Unk02033348B *b1 = a1;
    s32 v1;

    mUnk_e8 = b1->mUnk_24;
    mUnk_7c = b1->mUnk_28;
    mUnk_14c = b1->mUnk_2c;
    mUnk_150 = b1->mUnk_30;
    mUnk_a8.mUnk_20 = b1->mUnk_34;
    v1 = b1->mUnk_20;
    mUnk_9c = mUnk_a8.mUnk_18 = v1;
    CEnvEffectFilterBase::func_v28(b1);
    mUnk_a8.mUnk_08 = 3;
    mUnk_a8.mUnk_0c = 0;
    func_020292c4(&mUnk_a8);
    mUnk_148 = 0;
    mUnk_14c = b1->mUnk_2c;
    mUnk_150 = b1->mUnk_30;
    this->CEnvEffectBase::func_v18(1, -1);
}

void CEnvEffectVolcanoFilter::func_v27() {
    mUnk_148 = mUnk_148 + 0x10;
}

void CEnvEffectVolcanoFilter::func_v3(IDrawableListener *a1) {
    CEnvEffectVolcanoFilter *a0 = this;
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5 __attribute__((aligned(4)));
    s32 t0;
    s32 t1;

    if (a0->mUnk_3c[0] != 0 && a0->mUnk_10 == 1) {
        v1 = a0->mUnk_9e;
        v2 = a0->mUnk_9c;
        if (v1 > v2) {
            a0->mUnk_a8.mUnk_18 = v2;
        } else {
            a0->mUnk_a8.mUnk_18 = v1;
        }
        a0->func_020292c4(&a0->mUnk_a8);
        MI_SendGXCommand(3, a0->mUnk_1c, a0->mUnk_24);
        G3_MtxMode(3);
        G3_Identity();
        v3 = a0->mUnk_150;
        G3_Scale(a0->mUnk_14c, v3, 0);
        v4 = a0->mUnk_148;
        v5 = v4 / 2;
        t1 = -(v5 % 0x800) * 0x1000;
        t0 = (v5 % 0x800) * 0x1000;
        G3_Translate(t0, t1, 0);
        G3_MtxMode(1);
        MI_SendGXCommand(3, a0->mUnk_28[0], a0->mUnk_3c[0]);
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void CEnvEffectVolcanoFilter::func_v24(s32 a1) {
    func_02033eb0(0, a1);
}

void CEnvEffectVolcanoFilter::func_v23(s32 a1) {
    func_02033eb0(1, a1);
}

s32 CEnvEffectVolcanoFilter::func_v2(s32 a1, struct UnkS32x2 *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEffectVolcanoFilter::~CEnvEffectVolcanoFilter() {}

typedef s32 (*FN)(...);

extern const struct Unk0209bdb8 data_0209c150[2];
extern const struct Unk0209bdd8 data_0209c164[2];

s32 func_02037b38(...);
s32 func_020374e8(...);

s32 func_020374e8(...);
