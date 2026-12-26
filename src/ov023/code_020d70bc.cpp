#include "ov023/code_020d70bc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204f230.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d641c_ov023.h"
#include "registers.h"
#include "ov023/code_020d0d98.h"
#include "main/code_0204e55c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "main/code_02023f64.h"
#include "main/code_02023108.h"
#include "main/code_0200e724.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"

struct Unkov023_020d9488_2 {
    /* 000 */ struct Unkov023_020d1f38B *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x98];
    /* 0b0 */ u8 mUnk_b0[0xba];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x64];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ struct Unkov023_020d5a7c mUnk_1dc;
    /* 1e8 */ u8 pad_1e8[0x154];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0x3d8];
    /* 718 */ s32 mUnk_718;
    /* 71c */ u8 pad_71c[0x8];
    /* 724 */ s32 mUnk_724;
    /* 728 */ u16 mUnk_728;
    /* 72a */ u8 pad_72a[0x2];
    /* 72c */ s32 mUnk_72c;
    /* 730 */ s32 mUnk_730;
    /* 734 */ u8 pad_734[0x4];
    /* 738 */ s32 mUnk_738;
    /* 73c */ s32 mUnk_73c;
    /* 740 */ struct Unkov023_020d70bcB *mUnk_740;
    /* 744 */ u8 pad_744[0x1d0];
    /* 914 */ s32 mUnk_914;
};

struct Unkov023_020d1f38B;

struct Unkov023_020d70bcB;

void func_ov023_020d70bc(Unkov023_020d9488_2 *a0) {
    struct Unk02010668 *v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;

    v1 = (Unk02010668 *) func_0200e61c((Unkov003_0211e4dc *) ((u8 *) &data_ov023_020d9470.mUnk_1814), 0x18d6, -1, 5);
    if (!v1) {
        return;
    }
    func_02010668(&a0->mUnk_740, v1, 0);
    v2 = (CActor *) &a0->mUnk_740;
    v2->func_v5(1, 1);
    v3 = (CActor *) &a0->mUnk_740;
    v3->func_v10(((CActor *) a0)->func_v11());
    v4 = (CActor *) &a0->mUnk_740;
    v4->func_v6();
}

void func_ov023_020d7144(Unkov023_020d7144Z *a0, s32 a1) {
    struct Unk020126e4B *v1;

    if ((a0->mUnk_1d8 & 0x8000000) != 0) {
        return;
    }
    v1 = (Unk020126e4B *) func_020126e4((Unk02012214 *) a0->mUnk_20, 0);
    if (v1) {
        ((CActorIcon *) a0->mUnk_340)->func_0204f2c4(v1->mUnk_00 << 4, 0, v1->mUnk_04 - v1->mUnk_02 << 4);
    }
    a0->mUnk_1d8 = a0->mUnk_1d8 | 0x4000000;
    ((CActorIcon *) a0->mUnk_340)->func_0204f3a8(a1);
}

struct Unkov023_020d71b0 {
    /* 000 */ u8 pad_00[0x1d8];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x164];
    /* 340 */ struct Unk0204f2c4 mUnk_340;
};

void func_ov023_020d71b0(Unkov023_020d71b0 *a0) {
    if ((a0->mUnk_1d8 & 0x8000000) == 0) {
        return;
    }
    *(u32 *) &a0->mUnk_1d8 = *(u32 *) &a0->mUnk_1d8 & ~0xc000000;
    ((CActorIcon *) &a0->mUnk_340)->func_0204f508();
}

void func_ov023_020d71d8(Unkov023_020d7144Z *a0, s32 a1, s32 a2) {
    struct Unk020126e4B *v1;

    if ((a0->mUnk_1d8 & 0x2000000) == 0) {
        v1 = (Unk020126e4B *) func_020126e4((Unk02012214 *) a0->mUnk_20, 0);
        if (v1 != 0) {
            func_ov023_020d7668(&a0->mUnk_918, v1->mUnk_00 << 4, 0, v1->mUnk_04 - v1->mUnk_02 << 4);
        }
        a0->mUnk_1d8 |= 0x2000000;
    }
    func_ov023_020d7878(&a0->mUnk_918, a1, a2);
}

void func_ov023_020d7254(Unkov023_020d7254 *a0) {
    if ((a0->mUnk_1d8 & 0x2000000) == 0) {
        return;
    }
    *(u32 *) &a0->mUnk_1d8 = *(u32 *) &a0->mUnk_1d8 & ~0x2000000;
    func_ov023_020d7898(a0->mUnk_918);
}

struct Unkov023_020d7280C_2 {
    /* 000 */ u8 pad_00[0xc0];
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x748];
    /* 80c */ s32 mUnk_80c;
};

struct Unkov023_020d7280_2 {
    /* 000 */ struct Unkov023_020d7280B *mUnk_00;
    /* 004 */ u8 pad_04[0x114];
    /* 118 */ struct Unkov023_020d7280C_2 mUnk_118;
    /* 928 */ u8 pad_928[0x28];
    /* 950 */ s32 mUnk_950;
};

struct Unkov023_020d7280B;

struct Unkov023_020d7280Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov023_020d7280Y {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[12];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

// non-matching: order
void func_ov023_020d7280(Unkov023_020d7280_2 *a0) {
    struct Unkov023_020d7280C_2 *v1;
    struct Unkov023_020d7280Z *v2;
    struct Unkov023_020d7280Y sp0;

    v1 = &a0->mUnk_118;
    *(u16 *) &v1->mUnk_80c |= 1;
    a0->mUnk_118.mUnk_c0 = a0->mUnk_118.mUnk_c0 | 0x400000;
    ((UnkStruct_02023088B *) &sp0)->func_02023088();
    sp0.mUnk_02 = 0x1e;
    v2 = (Unkov023_020d7280Z *) (((CActor *) a0)->func_v11());
    sp0.mUnk_34 = v2->mUnk_00;
    sp0.mUnk_38 = v2->mUnk_04;
    a0->mUnk_950 = data_020b6468.func_020237f0((UnkStruct_02023088 *) &sp0);
}

void func_ov023_020d72f4(Unkov023_020d7254 *a0) {
    a0->mUnk_924 = a0->mUnk_924 & ~1;
    a0->mUnk_1d8 = a0->mUnk_1d8 & ~0x400000;
}

void CWaterPlayerControl::func_ov023_020d734c(Unkov023_020d734cB *a1) {
    mUnk_04 = (Unkov023_020d69ec *) a1;
    a1->mUnk_1f0 = 0x1ccc;
    ((Unkov023_020d734cB *) mUnk_04)->mUnk_33c = 0;
    mUnk_1c = 0xff000;
}

void CWaterPlayerControl::func_v0(Unkov023_020d7374B *a1) {
    struct Unkov023_020d69ec *v1;
    struct Unkov023_020d7374Z *v2;
    s32 v3;
    struct Unkov023_020d69ec *v4;
    s32 v5;
    struct Unkov023_020d7374Y b0;

    v1 = mUnk_04;
    v2 = (Unkov023_020d7374Z *) v1->mUnk_00->mUnk_2c(v1);
    v3 = v2->mUnk_00;
    b0.mUnk_04 = v2->mUnk_04;
    b0.mUnk_00 = v3;
    v4 = mUnk_04;
    v4->mUnk_1d8 = v4->mUnk_1d8 & ~0x20000000;
    v5 = a1->mUnk_354;
    if (v5 != 0 && v5 != 3) {
        return;
    }
    func_ov023_020d74a4(a1);
    if (func_ov023_020d7408() == 1) {
        b0.mUnk_00 = mUnk_08;
        b0.mUnk_04 = mUnk_0c;
    }
    func_ov023_020d69ec(mUnk_04, &b0);
}

struct Unkov023_020d7408X {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x5];
    /* 0d */ u8 mUnk_0d;
};

s32 CWaterPlayerControl::func_ov023_020d7408() {
    struct Unkov023_020d7408X *v1 __attribute__((aligned(4))) = (Unkov023_020d7408X *) data_020aa19c.func_02001d9c();
    s32 moved = 0;
    if (v1->mUnk_0d != 0) {
        Unk020031ac pos = *((CActor *) mUnk_04)->func_v11();
        s32 dx = (v1->mUnk_06 << 0xc) - pos.mUnk_00;
        s32 dy = pos.mUnk_04 - pos.mUnk_04;
        s32 dist = dx < 0 ? -dx : dx;
        if (dist >= 0x8000) {
            s32 step = 0xa000;
            if (dx <= 0) {
                step = -step;
            }
            mUnk_08 = pos.mUnk_00 + step;
            mUnk_0c = pos.mUnk_04 + dy;
            moved = 1;
        }
    }
    return moved;
}

s32 CWaterPlayerControl::func_ov023_020d74a4(Unkov023_020d7374B *a1) {
    s32 v5;
    struct Unkov023_020d69ec *v4;
    s32 v3;
    s32 v2;
    struct Unk02001d9c *v1;
    struct Unkov023_020d74a4W b0;

    v1 = data_020aa19c.func_02001d9c();
    if ((mUnk_04->mUnk_1d8 & 0x1000000) == 0) {
        if (v1->mUnk_0d != 0) {
            v2 = v1->mUnk_06 << 0xc;
            v3 = v1->mUnk_04 << 0xc;
            if (v1->mUnk_0c != 0) {
                b0.mUnk_00 = mUnk_18 - v3;
                b0.mUnk_04 = mUnk_1c - v2;
                if (func_020031ac((Unk020031ac *) (&b0)) < 0x90000) {
                    v4 = mUnk_04;
                    v4->mUnk_1d8 = v4->mUnk_1d8 | 0x20000000;
                }
            }
            mUnk_18 = v3;
            mUnk_1c = v2;
            mUnk_20 = 0x14;
        } else {
            v5 = mUnk_20;
            if (v5 != 0) {
                mUnk_20 = v5 - 1;
            } else {
                mUnk_1c = 0xff000;
            }
        }
    }
    return 0;
}

CWaterGauge::CWaterGauge()
    : mUnk_0c(0), mUnk_10(0), mUnk_14(0), mUnk_18(0), mUnk_1c(0), mUnk_20(0), mUnk_24(0), mUnk_28(0) {}

CWaterGauge::~CWaterGauge() {
    func_ov023_020d75f0();
}

void func_ov023_020d75f0(void) {}

static inline void func_ov023_020d75f4_inline(Unkov023_020d7668 *a0) {
    a0->mUnk_20 = a0->mUnk_14 + a0->mUnk_10->func_v11()->mUnk_00;
    a0->mUnk_24 = a0->mUnk_18 + a0->mUnk_10->func_v11()->mUnk_04;
    a0->mUnk_28 = a0->mUnk_1c + (a0->mUnk_10->mUnk_f0.mUnk_04 + a0->mUnk_10->mUnk_f0.mUnk_08);
}

void Unkov023_020d7668::func_ov023_020d75f4(s32 a1) {
    func_ov023_020d75f4_inline(this);
}

void func_ov023_020d765c(Unkov023_020d765c *a0, Unk0204f230 *a1, s32 a2) {
    a0->mUnk_10 = a1;
    a0->mUnk_04 = a2;
}

void func_ov023_020d7668(Unkov023_020d7668 *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_14 = a1;
    a0->mUnk_18 = a2;
    a0->mUnk_1c = a3;
    if (!a0->mUnk_10) {
        return;
    }
    func_ov023_020d75f4_inline(a0);
}

void func_ov023_020d76e4(void *a0) {
    func_0200ce9c(&data_020ab4a0, (Unk0200cef8 *) a0);
}

s32 CWaterGauge::func_v2(s32 a1, Unk020291bcB *a2) {
    s32 v1;

    reg_G3_MTX_RESTORE = 0;
    v1 = mUnk_24 - mUnk_28;
    reg_G3_MTX_TRANS = mUnk_20 >> 0xc;
    reg_G3_MTX_TRANS = v1 >> 0xc;
    reg_G3_MTX_TRANS = a1;
    return 3;
}

void CWaterGauge::func_v3(IDrawableListener *a1) {
    s32 v2;
    s16 v1;

    reg_G3_TEXIMAGE_PARAM = 0x20000000;
    reg_G3_POLYGON_ATTR = 0x3f1f08c0;
    v1 = (mUnk_30 << 0x10) / mUnk_2c >> 0xc;
    if (v1 != 0) {
        v1 -= 8;
        v2 = 0x3e0;
        if ((mUnk_0c & 1) != 0) {
            v2 = 0x7f75;
        }
        reg_G3_COLOR = v2;
        reg_G3_BEGIN_VTXS = 1;
        reg_G3_VTX_16 = 0xfffbfff8;
        reg_G3_VTX_16 = 2;
        reg_G3_VTX_XY = -0x50000 | (u16) v1;
        reg_G3_VTX_XY = -0x10000 | (u16) v1;
        reg_G3_VTX_XY = -8;
        reg_G3_END_VTXS = 0;
    }
    reg_G3_COLOR = 0x1f;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_VTX_16 = 0xfffbfff8;
    reg_G3_VTX_16 = 1;
    reg_G3_VTX_XY = 0xfffb0008;
    reg_G3_VTX_XY = 0xffff0008;
    reg_G3_VTX_XY = 0xfffffff8;
    reg_G3_END_VTXS = 0;
    reg_G3_COLOR = mUnk_34;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_VTX_16 = 0xfffafff7;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = 0xfffa0009;
    reg_G3_VTX_XY = 9;
    reg_G3_VTX_XY = 0xfff7;
    reg_G3_END_VTXS = 0;
}

void func_ov023_020d7878(Unkov023_020d7668 *a0, s32 a1, s32 a2) {
    a0->mUnk_2c = a1;
    if (a2 > a1) {
        a2 = a1;
    } else if (a2 < 0) {
        a2 = 0;
    }
    a0->mUnk_30 = a2;
}

void func_ov023_020d7898(u8 *a0) {}

s32 CWaterEnvEffectManage::func_v8() {
    return (s32) new CWaterEnvEffect;
}

struct Unkov023_020d7a78Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[1];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov023_020d7a78Y {
    /* 000 */ struct Unkov023_020d7a78Z *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[71];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x36];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x5e];
    /* 1d2 */ u8 mUnk_1d2;
};

struct Unkov023_020d7a78X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov023_020d7a78Y **mUnk_08;
};

struct Unkov023_020d7a78W {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

void func_ov023_020d7a78(Unkov023_020d7a78X *a0, s32 a1) {
    s32 v1;
    u32 v2;
    struct Unkov023_020d7a78Y *v4;
    s32 v6;

    if (!a0->mUnk_08) {
        return;
    }
    v1 = (s32) func_0200e724((Unk0200e724Z *) a1, 0x24e9, 0xffff, 5, 0, 0, 0, 0, 0, 0);
    for (v2 = 0; v2 < a0->mUnk_04; v2++) {
        ((CActorManage *) a0)->func_02012934(0, 1);
        func_02010668((void *) a0->mUnk_08[v2], (void *) v1, 0);
        a0->mUnk_08[v2]->mUnk_128 = 1;
        a0->mUnk_08[v2]->mUnk_130 = 0x300;
        a0->mUnk_08[v2]->mUnk_00->mUnk_14(a0->mUnk_08[v2], 1, 0);
        v4 = a0->mUnk_08[v2];
        v4->mUnk_16a = 0xc000;
        v4->mUnk_16c = ((Unkov023_020d7a78W *) &FX_SinCosTable_)[v4->mUnk_16a >> 4].mUnk_00;
        v4->mUnk_170 = ((Unkov023_020d7a78W *) &FX_SinCosTable_)[v4->mUnk_16a >> 4].mUnk_02;
        a0->mUnk_08[v2]->mUnk_1d2 = 2;
        a0->mUnk_08[v2]->mUnk_00->mUnk_1c(a0->mUnk_08[v2]);
        v6 = v2 | 0x30000000;
        a0->mUnk_08[v2]->mUnk_08 = v6;
    }
}

void CWaterEnvEffectManage::func_v6(s32 a1) {
    if (--mUnk_14 <= 0) {
        CWaterEnvEffect *v2 = 0;
        mUnk_14 = MATH_Rand16_i(&data_020c20bc, 8);
        for (u32 i = 0; i < mUnk_04; i++) {
            if (!((CActor *) mUnk_08[i])->mUnk_04_0) {
                v2 = (CWaterEnvEffect *) mUnk_08[i];
                break;
            }
        }
        if (v2) {
            s32 y = mUnk_18 > 0 ? -0x8000 : 0x108000;
            s32 x = (MATH_Rand16_i(&data_020c20bc, 0xb8) << 12) + 0x4000;
            v2->func_v6();
            v2->func_v9(x, y);
            v2->mUnk_1f0 = mUnk_18;
            v2->func_v5(1 << MATH_Rand16_i(&data_020c20bc, 3), 0);
            v2->mUnk_1e4 = 0x4000;
        }
    }
    CActorManage::func_v6(a1);
}

CWaterEnvEffectManage data_ov023_020db480;
