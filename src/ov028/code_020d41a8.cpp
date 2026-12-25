#include "ov028/code_020d41a8.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "ov002/code_020ef150.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d34e4.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0203e6e4.h"
#include "ov028/code_020d4e70.h"
#include "main/code_0200ce30.h"
#include "main/code_02023f64.h"
#include "main/code_0200e724.h"
#include "main/code_0201071c.h"
#include "main/code_02003060.h"
#include "code_02070dfc.h"
#include "ov028/code_020d1b80_ov028.h"

void *func_ov028_020d41a8(CDemoObjectManage *p0, s32 a1, s32 a2, s32 a3, s32 a4) {
    CDemoObject *v1;
    struct Unk02010668 *v2;

    v1 = (CDemoObject *) p0->func_02012dd0(a1);
    if (v1) {
        v2 = func_0200e724((struct Unk0200e724Z *) data_ov028_020dd700.mUnk_00->mUnk_17c, a2, a3, a4, 0, 0, 0, 0, 0, 0);
        func_ov028_020d4788((CDemoObject *) v1);
        v1->func_02010668(v2, 0);
        v1->func_v6();
        v1->func_v5(1, 0);
        v1->mUnk_1d4 = 1;
        v1->func_02010a04(0, 0);
    }
    return v1;
}

s32 func_ov028_020d4268(struct Unkov028_020d4268Y *p0) {
    CDemoObjectManage *a0 = (CDemoObjectManage *) p0;
    u32 v2;

    v2 = 0;
    for (; v2 < a0->mUnk_04; v2++) {
        if (((CActor **) a0->mUnk_08)[v2]->mUnk_04_0 == 0) {
            return v2;
        }
    }
    return -1;
}

struct Unkov028_020d42a8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov028_020d42a8D ***mUnk_08;
};

struct Unkov028_020d42a8D {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov028_020d42a8(struct Unkov028_020d42a8 *p0) {
    CDemoObjectManage *a0 = (CDemoObjectManage *) p0;
    u32 v1;
    CActor *v2;

    v1 = 0;
    for (; v1 < a0->mUnk_04; v1++) {
        ((CActor **) a0->mUnk_08)[v1]->func_02010668(0, 0);
        v2 = ((CActor **) a0->mUnk_08)[v1];
        v2->func_v7();
    }
}

void func_ov028_020d4300(CDemoObjectManage *p0, s32 a1, s32 a2, s32 a3, s32 a4) {
    CDemoObjectManage *a0 = p0;
    if (a4 < 0) {
        for (u32 i = 0x20; i < 0x44; i += 6) {
            if (!((CActor **) a0->mUnk_08)[i]->mUnk_04_0) {
                a4 = i;
                break;
            }
        }
    }
    if (a4 < 0) {
        return;
    }
    s32 v1 = -0x1000;

    for (s32 i = 0; i < 6; i++) {
        CDemoObject *v2 = (CDemoObject *) func_ov028_020d41a8(p0, a4 + i, 0x24e9, v1 >> 12, 5);

        v2->mUnk_130 = a3;
        a1 += (data_020c20bc_inline(17) - 8) << 12;
        a2 += (data_020c20bc_inline(8) + 8) << 12;
        v2->func_v9(a1, a2);
        v2->func_v5(1 << data_020c20bc_inline(3), 0);
        u16 v3 = data_020c20bc_inline(5);
        u16 v4 = data_020c20bc_inline(9);
        func_ov028_020d4da8((CDemoObject *) v2, (u16) ((v3 << 16) / 360), v4 << 12);
        v2->mUnk_14 = data_020c20bc_inline(0x1000) + 0x800;
        v2->mUnk_1dc = v1;
    }
}

struct Unkov028_020d44ecZ {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

CDemoObject *func_ov028_020d44ec(s32 a0, s32 a1, s32 a2) {
    CDemoObject *v1;
    s32 v2;
    s32 v3;

    v1 = (CDemoObject *) ((CDemoObjectManage *) a0)->func_02012dd0(a1);
    if (v1) {
        v2 = (s32) ((CDemoTextureDataManage *) (&((CDemoContext *) data_ov028_020dd700.mUnk_00)->mUnk_1b4))
                 ->func_ov028_020d57d8(a2);
        func_ov028_020d4788((CDemoObject *) v1);
        v1->func_02010668(0, 0);
        v1->mUnk_49c.mUnk_18 = (struct Unkov028_020d5294D *) v2;
        v1->func_v6();
        v1->mUnk_1d4 = 1;
        v1->func_02010a04(0, 0);
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x40000000;
        v3 = (a1 & 0xf) + 3;
        v1->mUnk_49c.mUnk_20 = v3;
        v1->mUnk_148.mUnk_8a = v3;
    }
    return (CDemoObject *) v1;
}

extern "C" s32 func_02065a80(void *a0, s32 a1);

CDemoObjectManage::~CDemoObjectManage() {}

extern u8 data_ov028_020dd06c[];
extern u8 data_ov028_020dd108[];

CDemoObject::CDemoObject() : mUnk_49c(this) {}

void func_ov028_020d4788(CDemoObject *p0) {
    p0->mUnk_454 = 0;
    p0->mUnk_464 = 0;
    p0->mUnk_472 = 0;
    p0->mUnk_480 = 0;
    p0->mUnk_148.mUnk_18 = 0x1000;
    p0->mUnk_148.mUnk_1c = 0x1000;
    p0->mUnk_13c = 0x1f;
    p0->mUnk_478 = 0;
    p0->mUnk_148.mUnk_22 = 0;
    p0->mUnk_148.mUnk_24 = FX_SinCosTable_[p0->mUnk_148.mUnk_22 >> 4 << 1];
    p0->mUnk_148.mUnk_28 = FX_SinCosTable_[(p0->mUnk_148.mUnk_22 >> 4 << 1) + 1];
    p0->mUnk_1d8 = 0;
    p0->mUnk_49c.mUnk_18 = 0;
}

void CDemoObject::func_v2(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((mUnk_1d8 & 0x80000000) != 0) {
        func_02065a80(pad_22c, 0xfffff);
    }
    v1 = mUnk_1d4;
    switch (v1) {
        case 4:
            v2 = 0;
            v3 = mUnk_b0.mUnk_00;
            if (v3 != 0 && v3 != 6) {
                v2 = 1;
            }
            if (v2 == 0) {
                mUnk_1d4 = 1;
            }
            break;
        case 9:
            func_ov028_020d4a50();
            break;
        case 7:
            func_ov028_020d48e4();
            break;
        case 8:
            func_ov028_020d4b58();
            break;
        case 0xa:
            func_ov028_020d50ac();
            break;
    }
    func_0201046c(a1);
    func_ov028_020d4e14();
    func_ov028_020d4e9c();
    func_ov028_020d4f28();
    func_ov028_020d5000();
}

struct Unkov028_020d48e4Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: regs, sched
void func_ov028_020d48e4(CDemoObject *p0) {
    s32 v2;
    s32 v3;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v14;
    s32 v15;
    struct Unkov028_020d48e4Y sp0;

    s32 v1 = p0->mUnk_1ec + 1;
    p0->mUnk_1ec = v1;
    v2 = p0->mUnk_1e0;
    if (v1 >= v2) {
        p0->mUnk_1ec = v2;
        p0->mUnk_1d4 = 1;
    }
    v3 = (u16) ((p0->mUnk_1ec << 0xf) / p0->mUnk_1e0) >> 4 << 1;
    v8 = (s32) (((s64) FX_SinCosTable_[v3 + 1] * p0->mUnk_220 + 0x800) >> 12);
    v9 = (s32) (((s64) FX_SinCosTable_[v3] * p0->mUnk_224 + 0x800) >> 12);
    v10 = FX_Atan2Idx(p0->mUnk_1fc - p0->mUnk_1f4, p0->mUnk_1f8 - p0->mUnk_1f0) >> 4 << 1;
    func_02070dfc(&sp0, FX_SinCosTable_[v10], FX_SinCosTable_[v10 + 1]);
    v14 = p0->mUnk_1f0 + (MUL_FIXED12_ROUNDED(sp0.mUnk_00, v8) + MUL_FIXED12_ROUNDED(sp0.mUnk_08, v9));
    v15 = p0->mUnk_1f4 + (MUL_FIXED12_ROUNDED(sp0.mUnk_04, v8) + MUL_FIXED12_ROUNDED(sp0.mUnk_0c, v9));
    p0->mUnk_b0.mUnk_00 = 1;
    p0->mUnk_b0.mUnk_18 = v15;
    p0->mUnk_b0.mUnk_14 = v14;
}

struct Unkov028_020d4a50Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

static inline Unk020031acB func_ov028_020d4a50_inline(const Unk020031ac &a, const Unk020031ac &b) {
    s32 x = a.mUnk_00 - b.mUnk_00;
    s32 y = a.mUnk_04 - b.mUnk_04;
    return Unk020031acB(x, y);
}

static inline s32 func_ov028_020d4a50_inline2(Unk020031ac v) {
    return func_02003108(v.mUnk_00, v.mUnk_04);
}

#pragma opt_propagation off
void func_ov028_020d4a50(CDemoObject *p0) {
    Unk020031ac pos = *p0->func_v11();
    Unk020031ac d;
    d = func_ov028_020d4a50_inline(*(Unk020031ac *) &p0->mUnk_1e4, pos);
    if (func_ov028_020d4a50_inline2(d) <= p0->mUnk_1dc) {
        pos = *(Unk020031ac *) &p0->mUnk_1e4;
        p0->mUnk_1d4 = 1;
    } else {
        s32 idx = FX_Atan2Idx(d.mUnk_04, d.mUnk_00) >> 4 << 1;
        pos.mUnk_00 += MUL_FIXED12_ROUNDED(p0->mUnk_1dc, FX_SinCosTable_[idx + 1]);
        pos.mUnk_04 += MUL_FIXED12_ROUNDED(p0->mUnk_1dc, FX_SinCosTable_[idx]);
    }
    p0->mUnk_b0.mUnk_00 = 1;
    p0->mUnk_b0.mUnk_14 = pos.mUnk_00;
    p0->mUnk_b0.mUnk_18 = pos.mUnk_04;
}

void CDemoObject::func_ov028_020d4b58() {
    Unk020031ac v = *func_v11();

    mUnk_228 += mUnk_22a;
    v.mUnk_00 = mUnk_1f0 + MUL_FIXED12_ROUNDED(mUnk_220, FX_SinCosTable_[(mUnk_228 >> 4) << 1]);
    v.mUnk_04 += mUnk_1dc;
    mUnk_b0.mUnk_00 = 1;
    mUnk_b0.mUnk_14 = v.mUnk_00;
    mUnk_b0.mUnk_18 = v.mUnk_04;
}

void CDemoObject::func_v3() {
    s32 v3;
    s32 v4;
    Unk020031ac *v1;
    s32 v2;

    if ((mUnk_1d8 & 0x40000000) != 0) {
        if (mUnk_13c == 0) {
            return;
        }
        v1 = func_v11();
        v2 = mUnk_148.mUnk_18;
        v3 = v1->mUnk_00 >> 0xc;
        v4 = v1->mUnk_04 - (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08) >> 0xc;
        func_ov028_020d5238(&mUnk_49c, v3, v4, v2, func_v21());
        func_0200ce9c((struct Unk0200ce64 *) &data_020ab4a0, (struct Unk0200cef8 *) &mUnk_49c);
        return;
    }
    CDemoActor::func_v3();
}

struct Unkov028_020d4c90C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

void func_ov028_020d4c90(CDemoObject *p0, Unk020031ac *a1, s32 a2, s32 a3) {
    Unk020031ac *v1;
    s32 v2;
    s32 v3;

    v1 = p0->func_v11();
    v2 = a1->mUnk_00 - v1->mUnk_00;
    v3 = a1->mUnk_04 - v1->mUnk_04;
    p0->mUnk_1f0 = p0->func_v11()->mUnk_00 + (v2 >> 1);
    p0->mUnk_1f4 = p0->func_v11()->mUnk_04 + (v3 >> 1);
    p0->mUnk_220 = -func_02003108(v2, v3) >> 1;
    p0->mUnk_224 = -a2;
    p0->mUnk_1f8 = a1->mUnk_00;
    p0->mUnk_1fc = a1->mUnk_04;
    p0->mUnk_1e0 = a3;
    p0->mUnk_1ec = 0;
    p0->mUnk_1d4 = 7;
}

void CDemoObject::func_v12(struct Unk020031ac *a1, s32 a2) {
    Unk020031ac *v1;
    u16 v2;

    mUnk_1e4 = a1->mUnk_00;
    mUnk_1e8 = a1->mUnk_04;
    v1 = func_v11();
    v2 = FX_Atan2Idx(a1->mUnk_04 - v1->mUnk_04, a1->mUnk_00 - v1->mUnk_00);
    mUnk_1dc = a2;
    mUnk_b0.func_02013a88(v2, a2);
    mUnk_1d4 = 9;
}

struct Unkov028_020d4da8B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

void func_ov028_020d4da8(CDemoObject *p0, s32 a1, s32 a2) {
    Unk020031ac *v1;

    p0->mUnk_228 = 0;
    p0->mUnk_22a = a1;
    p0->mUnk_220 = a2;
    v1 = p0->func_v11();
    p0->mUnk_1f0 = v1->mUnk_00;
    p0->mUnk_1f4 = v1->mUnk_04;
    p0->mUnk_1d4 = 8;
}

void func_ov028_020d4dec(struct Unkov028_020d3228 *p0, s32 a1, s32 a2) {
    CDemoObject *a0 = (CDemoObject *) p0;
    if (a2 == 0) {
        a0->mUnk_1dc = a1;
        return;
    }
    a0->mUnk_450 = 0;
    a0->mUnk_454 = a2;
    a0->mUnk_458 = a0->mUnk_1dc;
    a0->mUnk_45c = a1;
}

void CDemoObject::func_ov028_020d4e14() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_454 == 0) {
        return;
    }
    v1 = mUnk_450 + 1;
    mUnk_450 = v1;
    v2 = mUnk_454;
    if (v1 >= v2) {
        v3 = mUnk_45c;
        mUnk_454 = 0;
    } else {
        v4 = mUnk_458;
        v3 = v4 + v1 * (mUnk_45c - v4) / v2;
    }
    mUnk_1dc = v3;
}
