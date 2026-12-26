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

s32 func_02029298(...);
s32 func_02033c28(...);

extern const u8 data_0209c0dc[];
extern const u8 data_0209c0f0[];

typedef s32 (*FN)(...);

extern const u8 data_0209c0e6[];

CEnvEffectFilterBase::CEnvEffectFilterBase() {
    CEnvEffectBase::func_v6();
    func_02034048();
}

void CEnvEffectFilterBase::func_v3(IDrawableListener *a1) {
    CEnvEffectFilterBase *a0 = this;
    s32 v1;

    MI_SendGXCommand(3, a0->mUnk_1c, a0->mUnk_24);
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    v1 = a0->mUnk_8c;
    G3_Translate(a0->mUnk_88, v1, 0);
    MI_SendGXCommand(3, a0->mUnk_28[0], a0->mUnk_3c[0]);
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void CEnvEffectFilterBase::func_v8(u32 a1) {
    CEnvEffectFilterBase *a0 = this;
    s32 b1 = a1;
    s32 v1;

    v1 = 0;
    for (;;) {
        if (v1 == b1) {
            break;
        }
        a0->func_v27();
        a0->mUnk_9e = a0->func_02033ff8();
        v1++;
    }
}

void CEnvEffectFilterBase::func_v27() {}

void CEnvEffectFilterBase::func_v28(struct Unk02033348B *a1) {
    struct Unk02033dd8B *b1 = (struct Unk02033dd8B *) a1;
    s32 v1 __attribute__((aligned(4)));

    v1 = b1->mUnk_14;
    func_02029678(b1->mUnk_08, b1->mUnk_0c, b1->mUnk_10, v1, 0);
    func_02029624((struct Unk020292c4B *) b1->mUnk_00, (struct UnkS32x2 *) b1->mUnk_04);
    mUnk_a8.mUnk_00 = (mUnk_a0);
    mUnk_a8.mUnk_04 = (mUnk_a4);
    mUnk_a8.mUnk_14 = 0x3f;
    mUnk_a8.mUnk_08 = 0;
    mUnk_a8.mUnk_0c = 0;
    mUnk_a8.mUnk_10 = 0;
    mUnk_a8.mUnk_18 = mUnk_a8.mUnk_18;
    mUnk_a8.mUnk_1c = 0;
    func_02029298(&mUnk_a8);
    mUnk_cc.mUnk_00 = 0;
    mUnk_cc.mUnk_02 = 2;
    mUnk_cc.mUnk_04 = 0x70;
    mUnk_cc.mUnk_0a = 0;
    mUnk_cc.mUnk_08 = 0;
    mUnk_cc.mUnk_14 = 0;
    mUnk_cc.mUnk_18 = 0;
    mUnk_cc.mUnk_0c = mUnk_90;
    mUnk_cc.mUnk_0e = mUnk_90;
    mUnk_cc.mUnk_10 = mUnk_80;
    mUnk_cc.mUnk_12 = mUnk_84;
    func_020293ec(&mUnk_cc, 0);
}

void CEnvEffectFilterBase::func_02033eb0(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    Unk0209bdb8 sp0;

    if (a2 > 1) {
        v1 = a2 << 0xc;
        mUnk_9e = mUnk_9c;
        sp0.mUnk_06 = (s32) ((0x1000000 / (s64) v1));
        if (a1 == 1) {
            sp0.mUnk_00 = 1;
            v2 = 0;
            v3 = mUnk_9c << 0xc;
            v4 = (s32) ((((s64) v3 << 0xc) / ((s64) v2 << 32 | (u32) 0x1f000)));
        } else {
            sp0.mUnk_00 = 2;
            sp0.mUnk_06 = -sp0.mUnk_06;
            v6 = mUnk_9c << 0xc;
            v2 = (s32) ((((s64) v6 << 0xc) / 0x1f000));
            v4 = 0;
        }
        sp0.mUnk_08 = v4;
        sp0.mUnk_04 = v2;
        func_02030dc8(&sp0, &mUnk_13c);
        return;
    }
    if (a1 == 1) {
        mUnk_9e = mUnk_9c;
        CEnvEffectBase::func_v18(1, -1);
        return;
    }
    mUnk_9e = 1;
    CEnvEffectBase::func_v18(0, -1);
}

void CEnvEffectFilterBase::func_v23(s32 a1) {
    mUnk_9e = mUnk_9c;
    CEnvEffectBase::func_v18(1, -1);
}

void CEnvEffectFilterBase::func_v24(s32 a1) {
    mUnk_9e = 1;
    CEnvEffectBase::func_v18(0, -1);
}

s32 CEnvEffectFilterBase::func_02033ff8() {
    u32 v1;

    func_02030e3c(&mUnk_13c, 0);
    v1 = mUnk_13c.mUnk_04;
    if (v1 > 1) {
        CEnvEffectBase::func_v18(1, -1);
    } else {
        CEnvEffectBase::func_v18(0, -1);
    }
    return v1;
}

void CEnvEffectFilterBase::func_02034048() {
    func_02030a88(0x1000, (struct Unk02030a88 *) &mUnk_13c);
}

typedef s32 (*FN)(...);
