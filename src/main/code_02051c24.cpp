#include "main/code_02051c24.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0204fea8.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"
#include "main/code_020528fc.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"
#include "code_02094ec4.h"
#include "fixed_arctangent.h"
#include "fx_mtx44.h"

static inline void func_02051c24_inline(CActorEffect *a0, const u16 &a1) {
    if (a0->mUnk_240 != 0) {
        a0->mUnk_148.mUnk_22 = a1 - 0x4000;
        a0->mUnk_148.mUnk_24 = FX_SinCosTable_[(a0->mUnk_148.mUnk_22 >> 4) * 2];
        a0->mUnk_148.mUnk_28 = FX_SinCosTable_[(a0->mUnk_148.mUnk_22 >> 4) * 2 + 1];
    } else {
        func_02010968(a0, a1);
    }
}

void CActorEffect::func_02051c24() {
    Unk020031ac b24;
    Unk020031ac b16;
    Unk020031ac b8;

    mUnk_1f0 = 0;
    switch (mUnk_242) {
        case 1: {
            UnkStruct_020507c0B *v1 = &mUnk_224.mUnk_00_1;
            func_02013a88(&mUnk_b0, v1->mUnk_04, v1->mUnk_00);
            func_02051c24_inline(this, v1->mUnk_04);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 2: {
            UnkStruct_020507c0C *v1 = &mUnk_224.mUnk_00_2;
            s32 v2 = v1->mUnk_04.mUnk_00;
            s32 v3 = v1->mUnk_04.mUnk_04;
            b24.mUnk_00 = v2;
            b24.mUnk_04 = v3;
            func_v12(&b24, v1->mUnk_00);
            func_02051c24_inline(this, v1->mUnk_0c);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 4: {
            UnkStruct_020507c0B *v1 = &mUnk_224.mUnk_00_1;
            func_02013a88(&mUnk_b0, v1->mUnk_04, v1->mUnk_00);
            func_02051c24_inline(this, v1->mUnk_04);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 5: {
            UnkStruct_020507c0D *v1 = &mUnk_224.mUnk_00_3;
            func_02013a88(&mUnk_b0, v1->mUnk_08, v1->mUnk_00);
            func_02013d90((struct Unk02013d90_24 *) &mUnk_f0, v1->mUnk_04, v1->mUnk_0a, 0);
            func_02051c24_inline(this, v1->mUnk_08);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 6: {
            UnkStruct_020507c0B *v1 = &mUnk_224.mUnk_00_1;
            s32 v2 = v1->mUnk_00;
            s32 v3 = (v1->mUnk_04 + 1) * v1->mUnk_04 / 2;
            func_02013e78((struct Unk02013b3c *) &mUnk_f0, v2, 0, 0, ((s64) v2 << 12) / (v3 << 12));
            break;
        }
        case 8: {
            UnkStruct_020507c0E *v1 = &mUnk_224.mUnk_00_4;
            func_v9(v1->mUnk_00 - v1->mUnk_08, v1->mUnk_04);
            u16 v2 = v1->mUnk_10;
            s32 v3 = v1->mUnk_04;
            b8.mUnk_00 = v1->mUnk_00;
            b8.mUnk_04 = v3;
            func_020139a0((struct Unk020139a0 *) &mUnk_b0, (struct Unk020139a0B *) &b8, v2);
            func_02013e58((struct Unk02013d90 *) &mUnk_f0, v1->mUnk_0c, v1->mUnk_10);
            break;
        }
        case 7:
            mUnk_1ea = mUnk_224.mUnk_00_5.mUnk_14;
            mUnk_148.mUnk_18 = 0;
            mUnk_148.mUnk_1c = 0x1000;
            ::func_02010968(this, mUnk_1ea);
            mUnk_148.func_02011524_inline(mUnk_1ea);
            mUnk_208 = *func_v11();
            mUnk_210 = *func_v11();
            break;
        case 9: {
            UnkStruct_020507c0G *v1 = &mUnk_224.mUnk_00_6;
            mUnk_1fc = v1->mUnk_08;
            s32 v2 = v1->mUnk_04;
            b16.mUnk_00 = v1->mUnk_00;
            b16.mUnk_04 = v2;
            func_02013af8((struct Unk02013730 *) &mUnk_b0, (struct Unk02013af8B *) &b16, mUnk_1fc,
                          FX_Mul(mUnk_1fc, v1->mUnk_14), v1->mUnk_18, v1->mUnk_1a);
            break;
        }
        case 10:
            mUnk_200.mUnk_00 = func_v11()->mUnk_00;
            mUnk_200.mUnk_04 = func_v11()->mUnk_04;
            mUnk_1f0 = mUnk_224.mUnk_00;
            break;
    }
}

void func_0205209c(CActorEffect *a0) {
    s32 v1;

    a0->mUnk_1f8 = 0x1000;
    v1 = a0->mUnk_25c;
    if (v1 != 1) {
        if (v1 == 2) {
            a0->mUnk_1f8 = a0->mUnk_250[0];
        }
        return;
    }
    a0->mUnk_1f8 = a0->mUnk_250[0];
    a0->mUnk_1e9 = 0;
}

struct Unk020520d4 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0xf0];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x11c];
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
};

void CActorEffect::func_v24() {
    struct Unk020520d4 *a0 = (struct Unk020520d4 *) this;
    s32 v1;

    a0->mUnk_218 = ((CActor *) a0)->func_v11()->mUnk_00;
    v1 = a0->mUnk_f4 + a0->mUnk_f8;
    a0->mUnk_21c = ((CActor *) a0)->func_v11()->mUnk_04 - v1;
}

void CActorEffectBullet::func_v2(s32 a1) {
    CActorEffect::func_v2(a1);
}

void CActorEffectBullet::func_v3() {
    CActorEffect::func_v3();
}

s32 CActorEffectBullet::func_v22(s32 a1, s32 a2, s32 a3) {
    CActorEffect::func_v22(a1, a2, a3);
}

s32 CActorEffectBullet::func_v23(s32 a1) {
    CActorEffect::func_v23(a1);
}

void CActorEffectBullet::func_v28(void *a1) {
    MIi_CpuCopyFast(a1, (void *) (((s32) this) + 0x224), 0x20);
}

CActorEffectBullet::~CActorEffectBullet() {}

void CActorEffectDirect::func_v2(s32 a1) {
    CActorEffect::func_v2(a1);
}

void CActorEffectDirect::func_v3() {
    CActorEffect::func_v3();
}

s32 CActorEffectDirect::func_v22(s32 a1, s32 a2, s32 a3) {
    CActorEffect::func_v22(a1, a2, a3);
}

s32 CActorEffectDirect::func_v23(s32 a1) {
    CActorEffect::func_v23(a1);
}

void CActorEffectDirect::func_v28() {}

CActorEffectDirect::~CActorEffectDirect() {}

void CActorEffectExplosion::func_v2(s32 a1) {
    CActorEffect::func_v2(a1);
}

void CActorEffectExplosion::func_v3() {
    CActorEffect::func_v3();
}

s32 CActorEffectExplosion::func_v22(s32 a1, s32 a2, s32 a3) {
    CActorEffect::func_v22(a1, a2, a3);
}

s32 CActorEffectExplosion::func_v23(s32 a1) {
    CActorEffect::func_v23(a1);
}

void CActorEffectExplosion::func_v28() {}

CActorEffectExplosion::~CActorEffectExplosion() {}

void CActorEffectLump::func_v2(s32 a1) {
    CActorEffect::func_v2(a1);
}

void CActorEffectLump::func_v3() {
    CActorEffect::func_v3();
}

s32 CActorEffectLump::func_v22(s32 a1, s32 a2, s32 a3) {
    CActorEffect::func_v22(a1, a2, a3);
}

s32 CActorEffectLump::func_v23(s32 a1) {
    CActorEffect::func_v23(a1);
}

CActorEffectLump::~CActorEffectLump() {}

CActorEffectManage::CActorEffectManage() {}

CActorEffectManage::~CActorEffectManage() {}

s32 CActorEffectManage::func_v8() {
    return (s32) new CActorEffect;
}

UnkStruct_02051784 *CActorEffectManage::func_v9(s32 a1) {
    u32 i;
    UnkStruct_02051784 *v1;

    v1 = 0;
    if (!mUnk_08) {
        return v1;
    }
    for (i = 0; i < mUnk_04; i++) {
        if (!mUnk_08[i]) {
            mUnk_08[i] = (s32) func_020523b8(a1);
            v1 = (UnkStruct_02051784 *) mUnk_08[i];
            mUnk_0c++;
            break;
        }
    }
    return v1;
}

struct Unk020523b8Z *func_020523b8(s32 a0) {
    switch (a0) {
        case 0:
            return (struct Unk020523b8Z *) new CActorEffect;
        case 1:
            return (struct Unk020523b8Z *) new CActorEffectBullet;
        case 2:
            return (struct Unk020523b8Z *) new CActorEffectDirect;
        case 3:
            return (struct Unk020523b8Z *) new CActorEffectExplosion;
        case 4:
            return (struct Unk020523b8Z *) new CActorEffectLump;
        default:
            return 0;
    }
}

CLineBase::CLineBase() {
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_20 = 0;
    mUnk_24 = 0;
}

CLineBase::~CLineBase() {
    func_v3();
}

void CLineBase::func_v2(s32 a1) {
    func_v3();
    mUnk_04 = a1;
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_18 = (struct Unk02052688A *) func_02094f20(a1, 8, 0, (s32(*)(...)) func_020525fc, 0);
    mUnk_1c = (s32 *) func_02001180(a1 << 2);
    mUnk_20 = (struct Unk02052688B *) func_02094f20(a1, 0x10, 0, (s32(*)(...)) func_02052600, 0);
    mUnk_24 = (struct Unk02052688A *) func_02094f20(a1, 8, 0, (s32(*)(...)) func_020525fc, 0);
}

void func_020525fc(void) {}

void func_02052600(void) {}

void CLineBase::func_v3() {
    void *v1;
    void *v2;
    void *v3;
    void *v4;

    v1 = mUnk_24;
    if (v1 != 0) {
        func_020011b4(v1);
        mUnk_24 = 0;
    }
    v2 = mUnk_20;
    if (v2 != 0) {
        func_020011b4(v2);
        mUnk_20 = 0;
    }
    v3 = mUnk_1c;
    if (v3 != 0) {
        func_020011b4(v3);
        mUnk_1c = 0;
    }
    v4 = mUnk_18;
    if (v4 != 0) {
        func_020011b4(v4);
        mUnk_18 = 0;
    }
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
}

static inline u32 func_02052688_inline(CLineBase *a0, s32 a1) {
    u32 v1;

    v1 = a1 + a0->mUnk_0c;
    if (v1 >= a0->mUnk_04) {
        v1 -= a0->mUnk_04;
    }
    return v1;
}

void CLineBase::func_v4(s32 a1, s32 a2) {
    Unk02052688A v1;
    Unk02052688A *p1;
    Unk02052688B *p2;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v7;

    if (mUnk_08 == 0) {
        v5 = mUnk_08++;
        p1 = &mUnk_18[v5];
        p1->mUnk_00 = a1;
        p1->mUnk_04 = a2;
        return;
    }
    ((CCaptureStylerLine *) this)->func_02052988((struct Unk020139a0B *) &v1);
    v2 = v1.mUnk_00 - a1;
    if (v2 < 0) {
        v2 = -v2;
    }
    v3 = v1.mUnk_04 - a2;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (v2 == 0 && v3 == 0) {
        v4 = 0;
    } else {
        v4 = func_02003108_j(v2, v3);
    }
    if (mUnk_08 == mUnk_04) {
        func_v5(1);
    }
    v5 = func_02052688_inline(this, mUnk_08);
    p1 = &mUnk_18[v5];
    p1->mUnk_00 = a1;
    p1->mUnk_04 = a2;
    mUnk_1c[func_02052688_inline(this, mUnk_08 - 1)] = v4;
    mUnk_10 += v4;
    v6 = mUnk_14 + v4;
    if (v6 >= 0) {
        mUnk_14 = v6;
        if (v6 >= 0x1869f000) {
            mUnk_14 = 0x1869f000;
        }
    }
    mUnk_08++;
    v5 = func_02052688_inline(this, mUnk_08 - 2);
    p2 = &mUnk_20[v5];
    p1 = &mUnk_18[v5];
    p2->mUnk_00 = p1->mUnk_00;
    p2->mUnk_04 = p1->mUnk_04;
    p2->mUnk_08 = a1;
    p2->mUnk_0c = a2;
    v7 = FX_Atan2Idx(a2 - p2->mUnk_04, p2->mUnk_08 - p2->mUnk_00) >> 4;
    p1 = &mUnk_24[v5];
    p1->mUnk_00 = FX_SinCosTable_[v7 << 1];
    p1->mUnk_04 = FX_SinCosTable_[(v7 << 1) + 1];
}

void CLineBase::func_v5(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;

    v1 = a1;
    v2 = v1 > 0;
    v3 = mUnk_08;
    if (v1 < 0) {
        v1 = -v1;
    }
    if (v3 < v1) {
        func_v6();
        return;
    }
    v4 = 0;
    while (v4 < v1) {
        if (v2 == 0) {
            mUnk_10 = mUnk_10 - func_v8(mUnk_08 - 2);
        } else {
            mUnk_10 = mUnk_10 - func_v8(0);
            v6 = mUnk_0c + 1;
            mUnk_0c = v6;
            if (v6 >= mUnk_04) {
                mUnk_0c = 0;
            }
        }
        v4++;
        mUnk_08 = mUnk_08 - 1;
    }
}
