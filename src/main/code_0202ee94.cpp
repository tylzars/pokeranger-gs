#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "g3_inlines.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023f64.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203271c.h"
#include "code_0207178c.h"
#include "ov005/code_020d00c0_ov005.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02023108.h"
#include "main/code_0202bfd0.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

s32 func_02029298(...);
s32 func_0202da6c(...);

typedef s32 (*FN)(...);

extern const u8 data_0209bf74[];
extern const u8 data_0209bf75[];
extern const u8 data_0209bf76[];
extern const u8 data_0209bf77[];
extern const u8 data_0209bf90[];
extern const u8 data_0209bfb0[];
extern const u8 data_0209bfd0[];
extern const u8 data_0209bfd4[];
extern const u8 data_0209bfd8[];
extern const u8 data_0209bfdc[];
extern const u8 data_0209bfe0[];

extern const u8 data_0209bf7c[];
extern const u8 data_0209bf80[];
extern const u8 data_0209bf82[];
extern const u8 data_0209bf84[];

typedef s32 (*FN)(...);

extern const u8 data_0209bff8[];
extern const u8 data_0209bffc[];
extern const u8 data_0209bffe[];
extern const u8 data_0209c000[];

CEnvEffectEmitterBase::CEnvEffectEmitterBase() {}

CEnvEffectEmitterBase::~CEnvEffectEmitterBase() {
    func_v6();
}

// non-matching: sched
void CEnvEffectEmitterBase::func_v4(struct Unk0202ef24V *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unk0202f5f4 *v5;
    s32 v6;
    s32 v9;

    func_v6();
    mUnk_1c = a1->mUnk_2c;
    mUnk_14 = 0;
    mUnk_10 = 1;
    mUnk_18 = 0x3c;
    mUnk_08 = 1;
    mUnk_04 = 0;
    mUnk_b8 = 0;
    mUnk_bc = 0;
    v1 = a1->mUnk_0a;
    if (v1 == 0) {
        v1 = 0x7fff;
    }
    mUnk_c8 = v1;
    mUnk_70 = a1->mUnk_1c;
    mUnk_74 = a1->mUnk_20;
    mUnk_68.mUnk_00 = 0xffff;
    mUnk_84 = a1->mUnk_30;
    for (v2 = 0; v2 < 4; v2++) {
        mUnk_88[v2] = a1->mUnk_34[v2];
        mUnk_98[v2] = a1->mUnk_44[v2];
        mUnk_a8[v2] = (struct Unk0202f5f4 *) a1->mUnk_54[v2];
    }
    mUnk_78 = a1->mUnk_24;
    mUnk_7c = a1->mUnk_28;
    v5 = mUnk_a8[0];
    if (a1->mUnk_00[0].mUnk_00 != 0xffff) {
        v6 = a1->mUnk_06;
    } else {
        v6 = (s32) ((((s64) (-v5->mUnk_14 * 0x1000) * 0xb60b60b60bLL + 0x80000000000)) >> 44);
    }
    mUnk_58 = v6;
    if (v5) {
        mUnk_28 = v5->mUnk_18;
    }
    v9 = a1->mUnk_00[0].mUnk_02;
    if (v9 != 0xffff) {
        mUnk_18 = v9;
    } else {
        mUnk_18 = v5->mUnk_0c;
    }
    if (mUnk_18 == 0) {
        mUnk_10 = 0;
    }
}

void CEnvEffectEmitterBase::func_v6() {}

void CEnvEffectEmitterBase::func_v8() {
    s32 v1;

    if (mUnk_10 == 1) {
        v1 = mUnk_18;
        if (v1 != 0) {
            mUnk_18 = v1 - 1;
        } else {
            mUnk_08 = 0;
            mUnk_04 = 1;
        }
    }
    mUnk_bc = mUnk_bc + 1;
}

void CEnvEffectEmitterBase::func_v18(s32 a1, s32 a2, s32 a3) {
    if (a1 > 0x1f || a1 < 0) {
        a1 = 0x1f;
    }
    if (a2 > 0x1f || a2 < 0) {
        a2 = 0x1f;
    }
    if (a3 > 0x1f || a3 < 0) {
        a3 = 0x1f;
    }
    mUnk_c8 = a1 | (a2 << 5) | (a3 << 0xa);
}

s32 CEnvEffectEmitterBase::func_v14() {
    return mUnk_08;
}
