#include "unk_plain_types.h"
#include "main/code_0203ce5c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02028e3c.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "main/code_0203068c.h"
#include "mi_dma_itcm.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

s32 func_0203d128(...);

typedef s32 (*FN)(...);

struct Unk0203d030B_2 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ u8 pad_18[0x8];
};

struct Unk0203d128K {
    /* 00 */ struct UnkS16x2 mUnk_00[8];
};

CEnvEffectEmitterMap::CEnvEffectEmitterMap() {}

CEnvEffectEmitterMap::~CEnvEffectEmitterMap() {
    func_v6();
}

void CEnvEffectEmitterMap::func_v4(struct Unk0202ef24V *a1) {
    CEnvEffectEmitterBase::func_v4(a1);
    mUnk_cc = 0;
    mUnk_d0 = 0x2f;
    mUnk_dc = 0;
    mUnk_de = 0;
    mUnk_e0 = 0;
}

void CEnvEffectEmitterMap::func_v5(UnkStruct_02023088 *a1, struct Unk020268d4 *a2) {}

struct Unk0203d578E {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x3];
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[0x6];
    /* 18 */ s32 mUnk_18;
};

struct Unk0203d578D {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unk0203d578 {
    /* 00 */ struct Unk0203d578D *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0203d578E mUnk_2c;
    /* 48 */ u8 pad_48[0x10];
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 pad_5a[0x6];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[0x4];
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ u8 pad_8c[0xc];
    /* 98 */ s32 mUnk_98;
    /* 9c */ u8 pad_9c[0xc];
    /* a8 */ struct Unk0203d578E *mUnk_a8;
    /* ac */ u8 pad_ac[0xc];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ u8 pad_c0[0xc];
    /* cc */ s32 mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s16 mUnk_dc;
    /* de */ s16 mUnk_de;
    /* e0 */ s16 mUnk_e0;
};

struct Unk0203d578B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x4];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x10];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x20];
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u8 pad_68[0x6];
    /* 6e */ u16 mUnk_6e;
    /* 70 */ u16 mUnk_70;
};

struct Unk0203d578C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

void func_0203d578(struct Unk0203d578 *a0, struct Unk0203d578B *a1, struct Unk0203d578C *a2) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk0203d578E *v2;
    s32 v4;
    s32 v5;

    ((UnkVirtuals *) a0)->func_v6(a1, a2);
    a0->mUnk_10 = 1;
    a0->mUnk_08 = 1;
    v1 = 0;
    a0->mUnk_04 = v1;
    v2 = &a0->mUnk_2c;
    a0->mUnk_88 = a2->mUnk_10;
    a0->mUnk_98 = a2->mUnk_14;
    a0->mUnk_60 = a1->mUnk_34;
    a0->mUnk_64 = a1->mUnk_38;
    a0->mUnk_68 = a1->mUnk_3c;
    a0->mUnk_6c = a1->mUnk_40;
    a0->mUnk_84 = 1;
    a0->mUnk_18 = a1->mUnk_04;
    a0->mUnk_20 = a1->mUnk_1c;
    a0->mUnk_24 = a1->mUnk_20;
    a0->mUnk_78 = a1->mUnk_2c;
    a0->mUnk_7c = a1->mUnk_30;
    a0->mUnk_70 = a0->mUnk_60;
    a0->mUnk_74 = a0->mUnk_64;
    a0->mUnk_58 = a1->mUnk_0a;
    a0->mUnk_18 = v1;
    a0->mUnk_10 = v1;
    a0->mUnk_a8 = v2;
    v2->mUnk_18 = a1->mUnk_24;
    while (v1 < 3) {
        ((u16 *) v2)[v1++] = a1->mUnk_00;
    }
    v2->mUnk_11 = 1;
    v2->mUnk_06 = a1->mUnk_6e;
    v2->mUnk_08 = a1->mUnk_70;
    a0->mUnk_28 = v2->mUnk_18;
    v2->mUnk_0c = a1->mUnk_04;
    a0->mUnk_de = a1->mUnk_64;
    a0->mUnk_e0 = a1->mUnk_66;
    v4 = a0->mUnk_e0;
    a0->mUnk_dc = a0->mUnk_de;
    v5 = v4 / 2;
    if (v5 != 0) {
        a0->mUnk_dc -= MATH_Rand16_i(&gRandContext, v5);
    }
    a0->mUnk_b8 = 0;
    a0->mUnk_bc = 0;
    a0->mUnk_cc = 1;
    a0->mUnk_d4 = 0;
    a0->mUnk_d8 = 0;
}

void CEnvEffectEmitterMap::func_v6() {}

void CEnvEffectEmitterMap::func_v7(s32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        CEnvEffectEmitterMap::func_v8();
    }
}

// non-matching: size
static inline void CopyPt_i(Unk020031ac *d, const Unk020031ac *s) {
    d->mUnk_00 = s->mUnk_00;
    d->mUnk_04 = s->mUnk_04;
}

void CEnvEffectEmitterMap::func_v8() {
    struct Unk0202f5f4 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 i;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    if (mUnk_08 == 1) {
        v1 = mUnk_a8[0];
        if (v1 && mUnk_bc % mUnk_dc == 0) {
            UnkStruct_02023088 v2 __attribute__((aligned(4)));

            if (mUnk_d4 == 1) {
                v2.mUnk_2c = 0;
                v2.mUnk_30 = mUnk_d8;
            } else {
                v2.mUnk_2c = mUnk_78;
                v2.mUnk_30 = mUnk_7c;
            }
            v2.mUnk_0a = mUnk_58;
            v2.mUnk_0c = mUnk_58;
            v2.mUnk_18 = mUnk_28;
            v2.mUnk_00 = v1->mUnk_00[mUnk_cc % 3];
            mUnk_cc++;
            v3 = v1->mUnk_11;
            if (!v3) {
                v3 = 1;
            }
            if (v3 > 4) {
                v3 = 4;
            }
            v4 = v1->mUnk_06 / 2;
            v5 = v1->mUnk_08 / 2;
            for (i = 0; i < v3; i++) {
                v6 = 0;
                v7 = 0;
                if (v4) {
                    v6 = (MATH_Rand16_i(&gRandContext, v1->mUnk_06) - v4) << 12;
                }
                if (v5) {
                    v7 = (MATH_Rand16_i(&gRandContext, v1->mUnk_08) - v5) << 12;
                }
                v2.mUnk_34.mUnk_00 = mUnk_70 + v6;
                v2.mUnk_34.mUnk_04 = mUnk_74 + v7;
                if (mUnk_68.mUnk_00 == 0xffff) {
                    v2.mUnk_04 = v1->mUnk_0c;
                } else {
                    CopyPt_i((Unk020031ac *) &v2.mUnk_3c, &mUnk_68);
                    v2.mUnk_10 = v2.mUnk_04 = v1->mUnk_0c;
                }
                v2.mUnk_5c = mUnk_d0;
                v9 = mUnk_d0 + 1;
                if (v9 > 0x3e) {
                    mUnk_d0 = 0x2f;
                } else {
                    mUnk_d0 = v9;
                }
                data_020b6468.func_02023b10(&v2);
            }
            v8 = mUnk_e0 / 2;
            mUnk_dc = mUnk_de;
            if (v8 != 0) {
                mUnk_dc -= MATH_Rand16_i(&gRandContext, v8);
            }
        }
    }
    CEnvEffectEmitterBase::func_v8();
}

void CEnvEffectEmitterMap::func_v15(s32 a1) {
    mUnk_d4 = 1;
    mUnk_d8 = a1;
}

void CEnvEffectEmitterMap::func_v10() {}

void CEnvEffectEmitterMap::func_v9() {}

s32 CEnvEffectEmitterMap::func_v3() {
    return mUnk_14;
}

s32 CEnvEffectEmitterMap::func_v2() {
    return mUnk_1c;
}
