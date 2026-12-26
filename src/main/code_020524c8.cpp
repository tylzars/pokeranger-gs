#include "unk_plain_types.h"
#include "main/code_020524c8.h"
#include "main/code_02051c24.h"
#include "main/code_020522c0.h"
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
#include "fx_sincos.h"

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
    mUnk_18 = (struct UnkS32x2 *) __cxa_vec_new(a1, 8, 0, (s32(*)(...)) func_020525fc, 0);
    mUnk_1c = (s32 *) operator new[](a1 << 2);
    mUnk_20 = (struct UnkS32x4 *) __cxa_vec_new(a1, 0x10, 0, (s32(*)(...)) func_02052600, 0);
    mUnk_24 = (struct UnkS32x2 *) __cxa_vec_new(a1, 8, 0, (s32(*)(...)) func_020525fc, 0);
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
        operator delete[](v1);
        mUnk_24 = 0;
    }
    v2 = mUnk_20;
    if (v2 != 0) {
        operator delete[](v2);
        mUnk_20 = 0;
    }
    v3 = mUnk_1c;
    if (v3 != 0) {
        operator delete[](v3);
        mUnk_1c = 0;
    }
    v4 = mUnk_18;
    if (v4 != 0) {
        operator delete[](v4);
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
    UnkS32x2 v1;
    UnkS32x2 *p1;
    UnkS32x4 *p2;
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
    ((CCaptureStylerLine *) this)->func_02052988((Unk020031ac *) &v1);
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
        v4 = func_02003108(v2, v3);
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
