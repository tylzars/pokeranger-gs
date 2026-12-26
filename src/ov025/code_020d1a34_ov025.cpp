#include "ov025/code_020d1a34_ov025.h"
#include "code_020793dc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0204f230.h"
#include "main/code_0205167c.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov025/code_020d00c0_ov025.h"
#include "ov025/code_020d0d88.h"
#include "main/code_02012fe8.h"
#include "main/code_0204e55c.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "code_02074484.h"
#include "unk_virtuals.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"

const u8 data_ov025_020d2634[4] = {0, 1, 0, 1};
const u8 data_ov025_020d264c[24] = {0x80, 0, 0x80, 0, 0, 0, 0, 1, 0, 1, 1, 0, 0, 2, 0, 2, 2, 0, 0, 4, 0, 4, 3, 0};
void CDoubleScreenObject::func_ov025_020d1a34() {
    Unk020031ac v1 = *func_v11();

    mUnk_5e0 += mUnk_5e2;
    v1.mUnk_00 = mUnk_1f0 + MUL_FIXED12_ROUNDED(mUnk_5d8, FX_SinCosTable_[(mUnk_5e0 >> 4) * 2]);
    v1.mUnk_04 += mUnk_1dc;
    mUnk_b0.func_ov025_020d1a34_inline(&v1);
}

// non-matching: size, frame
static inline s32 len_(const Unk020031ac v) {
    return func_02003108(v.mUnk_00, v.mUnk_04);
}
void CDoubleScreenObject::func_ov025_020d1ad0() {
    Unk020031ac pos = *((CActor *) this)->func_v11();
    Unk020031ac d;
    d.mUnk_00 = mUnk_1e4 - pos.mUnk_00;
    d.mUnk_04 = mUnk_1e8 - pos.mUnk_04;
    if (len_(d) <= mUnk_1dc) {
        pos = *(Unk020031ac *) &mUnk_1e4;
        mUnk_1d4 = 1;
    } else {
        s32 v8 = FX_Atan2Idx(d.mUnk_04, d.mUnk_00) >> 4 << 1;
        pos.mUnk_00 += (s32) (((s64) mUnk_1dc * ((s16 *) &FX_SinCosTable_)[v8 + 1] + 0x800) >> 12);
        pos.mUnk_04 += (s32) (((s64) mUnk_1dc * ((s16 *) &FX_SinCosTable_)[v8] + 0x800) >> 12);
    }
    ((CActor *) this)->func_v10(&pos);
}

class UnkStruct_02065970;

void CDoubleScreenObject::func_v3() {
    ((CActorIcon *) &mUnk_200)->func_0204f71c();
    CActor::func_v3();
}

void CDoubleScreenObject::func_ov025_020d1bf4(Unk020031ac *a1, s32 a2, s32 a3) {
    Unk020031ac *v1;
    s32 v2;
    s32 v3;

    v1 = ((CActor *) this)->func_v11();
    v2 = a1->mUnk_00 - v1->mUnk_00;
    v3 = a1->mUnk_04 - v1->mUnk_04;
    mUnk_1f0 = ((CActor *) this)->func_v11()->mUnk_00 + (v2 >> 1);
    mUnk_1f4 = ((CActor *) this)->func_v11()->mUnk_04 + (v3 >> 1);
    mUnk_5d8 = -func_02003108(v2, v3) >> 1;
    mUnk_5dc = -a2;
    mUnk_1f8 = a1->mUnk_00;
    mUnk_1fc = a1->mUnk_04;
    mUnk_1e0 = a3;
    mUnk_1ec = 0;
    mUnk_1d4 = 7;
}

void CDoubleScreenObject::func_v12(struct Unk020031ac *a1, s32 a2) {
    Unk020031ac *v1;
    s32 v2;

    mUnk_1e4 = a1->mUnk_00;
    mUnk_1e8 = a1->mUnk_04;
    v1 = func_v11();
    v2 = FX_Atan2Idx(a1->mUnk_04 - v1->mUnk_04, a1->mUnk_00 - v1->mUnk_00);
    mUnk_1dc = a2;
    func_02013a88(&mUnk_b0, v2, a2);
    mUnk_1d4 = 9;
}

void CDoubleScreenObject::func_ov025_020d1d0c(s32 a1, s32 a2) {
    Unk020031ac *v1;

    mUnk_5e0 = 0;
    mUnk_5e2 = a1;
    mUnk_5d8 = a2;
    v1 = func_v11();
    mUnk_1f0 = v1->mUnk_00;
    mUnk_1f4 = v1->mUnk_04;
    mUnk_1d4 = 8;
}

void CDoubleScreenObject::func_ov025_020d1d50(s32 a1, s32 a2) {
    if (a2 == 0) {
        mUnk_1dc = a1;
        return;
    }
    mUnk_808 = 0;
    mUnk_80c = a2;
    mUnk_810 = mUnk_1dc;
    mUnk_814 = a1;
}

void CDoubleScreenObject::func_ov025_020d1d78() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_80c == 0) {
        return;
    }
    v1 = mUnk_808 + 1;
    mUnk_808 = v1;
    v2 = mUnk_80c;
    if (v1 >= v2) {
        v3 = mUnk_814;
        mUnk_80c = 0;
    } else {
        v4 = mUnk_810;
        v3 = v4 + v1 * (mUnk_814 - v4) / v2;
    }
    mUnk_1dc = v3;
}

void CDoubleScreenObject::func_ov025_020d1dd4(s32 a1, s32 a2) {
    if (a2 == 0) {
        mUnk_148.mUnk_18 = a1;
        mUnk_148.mUnk_1c = a1;
        return;
    }
    mUnk_818 = 0;
    mUnk_81c = a2;
    mUnk_820 = mUnk_148.mUnk_18;
    mUnk_824 = a1;
}

void CDoubleScreenObject::func_ov025_020d1e00() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_81c == 0) {
        return;
    }
    v1 = mUnk_818 + 1;
    mUnk_818 = v1;
    v2 = mUnk_81c;
    if (v1 >= v2) {
        v3 = mUnk_824;
        mUnk_81c = 0;
    } else {
        v4 = mUnk_820;
        v3 = v4 + v1 * (mUnk_824 - v4) / v2;
    }
    mUnk_148.mUnk_18 = v3;
    mUnk_148.mUnk_1c = v3;
}

void CDoubleScreenObject::func_ov025_020d1e60(s32 a1, s32 a2) {
    if (a2 == 0) {
        mUnk_13c = a1;
        return;
    }
    mUnk_828 = 0;
    mUnk_82a = a2;
    mUnk_82c = mUnk_13c;
    mUnk_82e = a1;
}

void CDoubleScreenObject::func_ov025_020d1e8c() {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;

    if (mUnk_82a == 0) {
        return;
    }
    mUnk_828 = mUnk_828 + 1;
    v1 = mUnk_82a;
    v2 = mUnk_828;
    if (v2 >= v1) {
        v3 = mUnk_82e;
        mUnk_82a = 0;
    } else {
        v4 = mUnk_82c;
        v3 = v4 + v2 * (mUnk_82e - v4) / v1;
    }
    mUnk_13c = v3;
}

CDoubleScreenObject::~CDoubleScreenObject() {}

void CDoubleScreenActor::func_v2(s32 a1) {
    func_0201046c(a1);
}

void CDoubleScreenObject::func_ov025_020d1f4c(s32 a1) {
    s32 v1;

    v1 = mUnk_124;
    ((CActor *) this)->func_v5(a1, 0);
    ::func_02010968(this, v1);
    mUnk_b0.mUnk_00 = 6;
    mUnk_b0.mUnk_3c = 0;
    mUnk_b0.mUnk_38 = 0;
    mUnk_1d4 = 1;
}

Unkov025_020d1fc8::Unkov025_020d1fc8() {
    func_ov025_020d1ff0(this);
}

Unkov025_020d1fc8::~Unkov025_020d1fc8() {
    func_ov025_020d2028(this);
}

void func_ov025_020d1ff0(struct Unkov025_020d1fc8 *a0) {
    MI_CpuFill8(a0, 0, 0xb0);
    a0->mUnk_b0 = 1;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
}

void func_ov025_020d2028(struct Unkov025_020d1fc8 *a0) {
    MI_StopDma(2);
    func_ov025_020d205c(a0);
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
}

void func_ov025_020d205c(struct Unkov025_020d1fc8 *a0) {}

void func_ov025_020d2060(struct Unkov025_020d1fc8 *a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    struct Unkov025_020d2454 *v1 = &a0->mUnk_00[1];
    v2 = 1;
    for (; v2 < 4; v2++) {
        if (v1->mUnk_28 == 1) {
            if (v1->mUnk_24 != 0) {
                v3 = v1->mUnk_20 + 1;
                v1->mUnk_20 = v3;
                v4 = v1->mUnk_24;
                if (v3 >= v4) {
                    v1->mUnk_24 = 0;
                    v1->mUnk_08 = v1->mUnk_18;
                    v1->mUnk_0c = v1->mUnk_1c;
                } else {
                    v1->mUnk_08 = v1->mUnk_10 * (v4 - v3) + v1->mUnk_18 * v3;
                    v6 = v1->mUnk_24;
                    v7 = v1->mUnk_08 < 0 ? -(-v1->mUnk_08 / v6) : v1->mUnk_08 / v6;
                    v1->mUnk_08 = v7;
                    v8 = v1->mUnk_20;
                    v1->mUnk_0c = (v1->mUnk_24 - v8) * v1->mUnk_14 + v1->mUnk_1c * v8;
                    if (v1->mUnk_0c < 0) {
                        v1->mUnk_0c = -(-v1->mUnk_0c / v1->mUnk_24);
                    } else {
                        v1->mUnk_0c = v1->mUnk_0c / v1->mUnk_24;
                    }
                }
            }
            v1->mUnk_00 = v1->mUnk_00 + v1->mUnk_08;
            v1->mUnk_04 = v1->mUnk_04 + v1->mUnk_0c;
        }
        v1++;
    }
}

void func_ov025_020d2168(struct Unkov025_020d1fc8 *a0) {
    s32 v1;

    v1 = 0;
    if (data_ov025_020d2b10.mUnk_3dc != 0) {
        v1 += 0xc0;
    }
    reg_G2_BG1OFS =
        (0x1ff & (a0->mUnk_00[1].mUnk_00 >> 0xc)) | (0x1ff0000 & (v1 + (a0->mUnk_00[1].mUnk_04 >> 0xc) << 0x10));
    reg_G2_BG2OFS =
        (0x1ff & (a0->mUnk_00[2].mUnk_00 >> 0xc)) | (0x1ff0000 & (v1 + (a0->mUnk_00[2].mUnk_04 >> 0xc) << 0x10));
    reg_G2_BG3OFS =
        (0x1ff & (a0->mUnk_00[3].mUnk_00 >> 0xc)) | (0x1ff0000 & (v1 + (a0->mUnk_00[3].mUnk_04 >> 0xc) << 0x10));
}

struct Unkov025_020d21f8Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

void func_ov025_020d21f8(struct Unkov025_020d1fc8 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov025_020d21f8Z *v2;
    s32 v3;
    s32 t5;

    struct Unk0200a910 b0;
    v1 = a2;
    b0.func_0200a8b8(&b0.mUnk_04, v1, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, v1 + 1, 0);
    b0.func_0200a8b8(&b0.mUnk_20, v1 + 2, 0);
    DC_StoreAll();
    v2 = (struct Unkov025_020d21f8Z *) b0.mUnk_20.mUnk_18;
    v1 = !v2->mUnk_04 ? 0 : 1;
    v3 = func_ov025_020d24b4((s32) a0, (struct Unkov025_020d24b4Y *) data_ov025_020d2634, (s32) v2->mUnk_00,
                             (s32) v2->mUnk_02);
    switch (a1) {
        case 1:
            reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x200 | (a0->mUnk_b0 << 2) | 0x2000;
            break;
        case 2:
            reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x400 | (a0->mUnk_b0 << 2);
            break;
        case 3:
            reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x600 | (a0->mUnk_b0 << 2);
            break;
        case 0x13:
            reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) |
                            (func_ov025_020d24b4((s32) a0, (struct Unkov025_020d24b4Y *) data_ov025_020d264c,
                                                 (s32) v2->mUnk_00, (s32) v2->mUnk_02)
                             << 0xe) |
                            0x600 | (a0->mUnk_b0 << 2);
            break;
    }
    a0->mUnk_b0 = a0->mUnk_b0 + (func_0200d2f8((struct Unk0200ac1c *) &b0.mUnk_04) + 0x3fff >> 0xe);
    a1 &= 3;
    b0.mUnk_00 = a1 | (a3 << 2);
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    if (v1 == 1 && func_02074494() != 0) {
        func_0200aab8((struct Unk0200aa80 *) &b0, 0, 0);
    } else {
        b0.func_0200aa00(0, 0, 0);
    }
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    t5 = GX_GetVisiblePlane() | (1 << a1);
    GX_SetVisiblePlane(t5);
}

void func_ov025_020d2454(struct Unkov025_020d1fc8 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov025_020d2454 *v1;

    v1 = &a0->mUnk_00[a1];
    v1->mUnk_08 = a2;
    v1->mUnk_0c = a3;
    v1->mUnk_28 = 1;
}

void func_ov025_020d2470(struct Unkov025_020d1fc8 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unkov025_020d2454 *v1;

    v1 = &a0->mUnk_00[a1];
    v1->mUnk_20 = 0;
    v1->mUnk_24 = a4;
    if (a4 == 0) {
        v1->mUnk_08 = a2;
        v1->mUnk_0c = a3;
        return;
    }
    v1->mUnk_10 = v1->mUnk_08;
    v1->mUnk_14 = v1->mUnk_0c;
    v1->mUnk_18 = a2;
    v1->mUnk_1c = a3;
}

struct Unkov025_020d24b4Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[0x4];
};

struct Unkov025_020d24b4Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ struct Unkov025_020d24b4Z mUnk_04[3];
    /* 16 */ u16 mUnk_16;
};

s32 func_ov025_020d24b4(s32 a0, struct Unkov025_020d24b4Y *a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;
    s32 v4;

    struct R6Row {
        u16 m[3];
    };
    v2 = 0;
    for (; v2 < 4; v2++) {
        v3 = ((R6Row *) a1)[v2].m[0];
        if (a2 <= v3) {
            v4 = ((R6Row *) a1)[v2].m[1];
            if (a3 <= v4) {
                return a1->mUnk_04[v2].mUnk_00;
            }
        }
    }
    return a1->mUnk_16;
}

Unkov025_020d25f8::Unkov025_020d25f8() {}

Unkov025_020d25f8::~Unkov025_020d25f8() {
    func_ov025_020d2570(this);
}

typedef s32 (*FN)(...);

void func_ov025_020d253c(s32 a0, s32 a1) {
    CBinaryFileLoadManage *v1;

    v1 = *(CBinaryFileLoadManage **) &data_020aa2d4;
    v1->func_v0((void *) a0, a1, 0, 0);
}

void func_ov025_020d2570(struct Unkov025_020d25f8 *a0) {
    func_02002150((struct Unk02002150Z *) a0);
}

void func_ov025_020d257c(struct Unkov025_020d25f8 *a0) {
    func_02065940(&a0->mUnk_30, a0->mUnk_54, 0x80);
    func_02066e08((u8 *) &a0->mUnk_30, (struct Unk02021700B *) func_02021700((struct Unk02021700 *) a0), (u8 *) "init",
                  0);
    func_ov025_020d25c8(a0, (s8 *) "main");
}

void func_ov025_020d25c8(struct Unkov025_020d25f8 *a0, s8 *a1) {
    ((UnkStruct_02065970 *) &a0->mUnk_30)->func_02065970();
    func_020667e0(&a0->mUnk_30, (struct Unk02021700B *) func_02021700((struct Unk02021700 *) a0), a1);
}

s32 func_ov025_020d25f8(struct Unkov025_020d25f8 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00.mUnk_14 == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((UnkStruct_02065970 *) &a0->mUnk_30)->func_02065a80(0xfffff);
    a0->mUnk_254 = v2;
    return v2;
}
