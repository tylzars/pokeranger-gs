#include "unk_plain_types.h"
#include "ov003/code_0210eac0.h"
#include "main/code_02012314.h"
#include "main/code_02029ac4.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f230.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02103d64.h"
#include "main/code_02003060.h"
#include "ov003/code_02109db8.h"
#include "main/code_02023f64.h"
#include "g3_inlines.h"
#include "ov003/code_0210eac0_types.h"

CSkyEnvEffectManage data_ov003_02126334;

CActor *CSkyEnvEffectManage::func_v8() {
    return new CSkyEnvEffect;
}

void CSkyEnvEffectManage::func_ov003_0210ec64(CCaptureActorDataManage *a1) {
    struct Unk02010668 *v1;
    u32 v2;
    CSkyEnvEffect *v3;

    mUnk_18 = 0;
    mUnk_1c = 0x200000;
    mUnk_34 = 0;
    mUnk_28 = -0x80000;
    mUnk_2c = 0x80000;
    mUnk_30 = 0;
    mUnk_48 = 0;
    mUnk_40 = 0;
    mUnk_b0 = 0;
    if (!mUnk_08) {
        return;
    }
    v1 = (Unk02010668 *) (a1)->func_0200e724(0x2534, -1, 7, 0, 0, 0, 0, 0, 0);
    mUnk_4c.func_ov003_02102218((Unkov003_02102218B *) v1->mUnk_18, 0);
    v2 = 0;
    for (; v2 < mUnk_04; v2++) {
        func_02012934(0, 1);
        v3 = (CSkyEnvEffect *) mUnk_08[v2];
        v3->func_02010668(v1, 0);
        v3->mUnk_128 = 1;
        v3->func_v5(1, 0);
        v3->mUnk_148.mUnk_8a = 3;
        v3->func_v7();
        v3->mUnk_08 = v2 | 0x30000000;
        v3->mUnk_1e0 = &data_ov003_02122cd8[1];
        v3->mUnk_148.mUnk_18 = 0x2000;
        v3->mUnk_148.mUnk_1c = 0x2000;
    }
}

void CSkyEnvEffectManage::func_v6(s32 a1) {
    s32 v1;
    s32 v2;

    func_ov003_0210f1c0();
    func_ov003_0210ee24();
    func_ov003_0210ee84();
    v1 = mUnk_1c - mUnk_18;
    mUnk_1c = v1;
    if (v1 < 0x200000) {
        do {
            func_ov003_0210ef20();
            v2 = mUnk_1c + (mUnk_14 << 0xc);
            mUnk_1c = v2;
        } while (v2 < 0x200000);
    }
    CActorManage::func_v6(a1);
    mUnk_34 = 0;
    mUnk_4c.func_ov003_02102004(a1);
}

void CSkyEnvEffectManage::func_ov003_0210ee24() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_40 == 0) {
        return;
    }
    v1 = mUnk_44 + 1;
    mUnk_44 = v1;
    v2 = mUnk_40;
    if (v1 >= v2) {
        mUnk_40 = 0;
        mUnk_18 = mUnk_3c;
        return;
    }
    v3 = mUnk_38;
    mUnk_18 = v3 + v1 * (mUnk_3c - v3) / v2;
}

void CSkyEnvEffectManage::func_ov003_0210ee84() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_b0 == 0) {
        return;
    }
    v1 = mUnk_ac + 1;
    mUnk_ac = v1;
    v2 = mUnk_b0;
    if (v1 >= v2) {
        mUnk_b0 = 0;
        mUnk_30 = mUnk_b8;
        return;
    }
    v3 = mUnk_b4;
    mUnk_30 = v3 + v1 * (mUnk_b8 - v3) / v2;
}

struct Unkov003_0210f230_3 {
    /* 000 */ struct Unkov003_0210ef20 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x134];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x4];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
};

struct Unkov003_0210f230_3 *CSkyEnvEffectManage::func_ov003_0210eee4() {
    u32 v2;

    for (v2 = 0; v2 < mUnk_04; v2++) {
        if ((u32) ((((Unkov003_0210f230_3 **) (mUnk_08))[v2])->mUnk_04 << 0x1f) >> 0x1f == 0) {
            return (((Unkov003_0210f230_3 **) (mUnk_08))[v2]);
        }
    }
    return 0;
}

static inline void func_ov003_0210ef20_inline_a(CSkyEnvEffect *a0, struct UnkS32x3 a1) {
    a0->mUnk_1e4 = a1.mUnk_00;
    a0->mUnk_1e8 = a1.mUnk_04;
    a0->mUnk_1ec = a1.mUnk_08;
}
static inline void func_ov003_0210ef20_inline_b(CSkyEnvEffect *a0, struct UnkS32x3 a1) {
    a0->mUnk_1d4 = a1.mUnk_00;
    a0->mUnk_1d8 = a1.mUnk_04;
    a0->mUnk_1dc = a1.mUnk_08;
}

void CSkyEnvEffectManage::func_ov003_0210ef20() {
    struct Unkov003_02100a38_2 *v1 = (*(Unkov003_02123148_3 *) &data_ov003_02123148).mUnk_00;
    CSkyEnvEffect *v2 = (CSkyEnvEffect *) func_ov003_0210eee4();
    s32 x = data_020c20bc_inline(0x41) - 0x20;
    struct UnkS32x3 pos;
    s32 y = mUnk_28;
    s32 z = -mUnk_1c;

    pos.mUnk_00 = mUnk_20 + (x << 0xc);
    pos.mUnk_04 = y;
    pos.mUnk_08 = z;
    if (v2) {
        func_ov003_0210ef20_inline_a(v2, pos);
        func_ov003_0210ef20_inline_b(v2, pos);
        v2->func_v6();
        ((CSkyEnvEffect *) v2)->func_ov003_0210f230();
    }
    if (mUnk_48 & 1) {
        CSkyEnvEffect *v12 = (CSkyEnvEffect *) func_ov003_0210eee4();
        if (v12) {
            s32 x2 = data_020c20bc_inline(0x41) - 0x20;
            s32 y2 = mUnk_2c;
            s32 z2 = -mUnk_1c;

            pos.mUnk_00 = mUnk_20 + (x2 << 0xc);
            pos.mUnk_04 = y2;
            pos.mUnk_08 = z2;
            func_ov003_0210ef20_inline_a(v12, pos);
            func_ov003_0210ef20_inline_b(v12, pos);
            v12->func_v6();
            v12->func_ov003_0210f230();
        }
    }
    mUnk_20 += mUnk_24;
    if (v1->mUnk_2250 == 1) {
        if (mUnk_20 >= 0x100000) {
            mUnk_24 = -0x80000;
        } else if (mUnk_20 <= -0x100000) {
            mUnk_24 = 0x80000;
        }
    } else {
        if (mUnk_20 >= 0x180000) {
            mUnk_24 = -0x80000;
        } else if (mUnk_20 <= -0x180000) {
            mUnk_24 = 0x80000;
        }
    }
}

void CSkyEnvEffectManage::func_ov003_0210f150() {
    s32 v1;

    func_ov003_0210f1c0();
    for (v1 = mUnk_1c = -0x60000; v1 < 0x200000; v1 = mUnk_1c += mUnk_14 << 0xc) {
        func_ov003_0210ef20();
    }
}

void func_ov003_0210f194(CSkyEnvEffectManage *a0, s32 a1, s32 a2, s32 a3) {
    if (a3 != 0) {
        a0->mUnk_38 = a1;
        a0->mUnk_3c = a2;
        a0->mUnk_40 = a3;
        a0->mUnk_44 = 0;
    } else {
        a0->mUnk_40 = 0;
        a0->mUnk_18 = a2;
    }
}

void CSkyEnvEffectManage::func_ov003_0210f1c0() {
    s32 v1;

    v1 = data_ov003_02123148->mUnk_2250 == 1 ? 0xf : 0xa;
    mUnk_14 = v1;
}
