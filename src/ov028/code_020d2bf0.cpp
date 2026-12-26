#include "g3_inlines.h"
#include "background_pointer_getters.h"
#include "geometry_matrix_commands.h"
#include "main/code_0206149c.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d7418.h"
#include "fx_mtx44.h"
#include "code_0207182c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "code_0207112c.h"
#include "main/code_02001000.h"

s32 CDemoContext::func_ov028_020d2854(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = mUnk_658;
    if (v1 < 8) {
        for (v2 = 0; v2 < v1; v2++) {
            if (a1 == mUnk_638[v2]) {
                return 0;
            }
        }
        mUnk_658 = mUnk_658 + 1;
        mUnk_638[v1] = a1;
        data_020aa770.func_0200910c(a1);
        return 1;
    }
    return 0;
}

s32 func_ov028_020d28c0(s32 a0, s32 a1) {
    CTouchPanel *gp;

    gp = &gGameData.mUnk_00;
    if ((u16) (gChapterProgress.mUnk_00.mUnk_06 & a1) != 0) {
        data_020b617c.func_0202208c(0xe6);
        return 1;
    }
    if (gp->mUnk_0c == 0) {
        return 0;
    }
    data_020b617c.func_0202208c(0xe6);
    return 1;
}

void CDemoContext::func_ov028_020d2924(s32 a1, s32 a2, s32 a3) {
    Unk020b6208 *v1;
    s32 v2;

    mUnk_1c8 = mUnk_1c8 | 8;
    v1 = func_020227d8();
    if (a3 == 0) {
        v1->func_02022bb8();
    }
    mUnk_66c = a2;
    if (a2 == 1) {
        v1->func_02022a6c(a1);
    } else {
        data_020bd32c.func_0205bd10();
        data_020b617c.func_02021814();
        v1->func_02022a04(a1);
    }
    if (a3 != 0) {
        return;
    }
    do {
        func_ov028_020d29d4();
        v2 = (mUnk_1c8 & 8) != 0;
    } while (v2 == 1);
    v1->func_02022bc4();
}

static inline s32 Unk020d29d4_Pending(CDemoContext *a0) {
    return (a0->mUnk_1c8 & 8) != 0;
}

void CDemoContext::func_ov028_020d29d4() {
    Unk020b6208 *v2;
    s32 v3;

    if (!Unk020d29d4_Pending(this)) {
        return;
    }
    v2 = func_020227d8();
    v3 = v2->func_02022b3c();
    if (v3 == 0) {
        return;
    }
    v2->func_02022b84();
    mUnk_1c8 = mUnk_1c8 & ~8;
    mUnk_670 = 0;
    if ((v3 & 0x80) != 0) {
        mUnk_664 = v3 & ~0x80;
        if (mUnk_66c != 0) {
            return;
        }
        switch (mUnk_664) {
            case 1:
            case 2:
            case 3:
            case 8:
            case 9:
                mUnk_670 = 1;
                break;
            case 0:
            case 4:
            case 5:
            case 6:
            case 7:
                break;
        }
    } else {
        mUnk_664 = 0;
    }
}

void CDemoContext::func_ov028_020d2a8c() {
    UnkStruct_020b617c *v1;

    v1 = &data_020b617c;
    if (v1->func_020220fc() == 0) {
        if ((mUnk_1c8 & 0x10) != 0) {
            v1->func_020220dc(0x21c, 0x40);
        }
    } else if ((mUnk_1c8 & 0x50) == 0) {
        v1->func_020220ec(0xf);
    }
    if (CountSeqArcPlayers(0, 0xcb) == 0) {
        if ((mUnk_1c8 & 0x20) == 0) {
            return;
        }
        v1->func_0202208c(0xcb);
        return;
    }
    if ((mUnk_1c8 & 0x20) != 0) {
        return;
    }
    v1->func_020220ac(0xcb, 0xf);
}

s32 CDemoContext::func_ov028_020d2b2c() {
    CTouchPanel *gp;

    gp = &gGameData.mUnk_00;
    mUnk_668 = mUnk_668 + 1;
    if ((u16) (gChapterProgress.mUnk_00.mUnk_04 & 0x2fff) != 0) {
        mUnk_668 = 0;
    } else if (gp->mUnk_0d != 0) {
        mUnk_668 = 0;
    }
    if (mUnk_668 >= 0xe10) {
        mUnk_668 = 0xe10;
        return 1;
    }
    return 0;
}

CDemoContext::~CDemoContext() {}

CDemoColorFilter::CDraw::CDraw() {}

CDemoColorFilter::CDemoColorFilter() : mUnk_00(0), mUnk_04(0) {
    mUnk_18[0].mUnk_0c = 0;
    mUnk_18[1].mUnk_04 = -0x10000;
    mUnk_18[1].mUnk_0c = 0x1f;
    mUnk_18[0].mUnk_14 = 0;
    mUnk_18[1].mUnk_14 = 0;
}

void CDemoColorFilter::func_ov028_020d2c7c(s32 a1, s32 a2, s32 a3, s32 a4) {
    mUnk_14 = 0;
    mUnk_10 = a3;
    mUnk_08 = a1 << 0xc;
    mUnk_0c = a2 << 0xc;
    mUnk_18[0].mUnk_04 = a4;
    mUnk_00 = (mUnk_00 | 1) & ~2;
}

void CDemoColorFilter::func_ov028_020d2cb4(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((mUnk_00 & 1) == 0) {
        return;
    }
    v1 = mUnk_10;
    if (v1 != 0) {
        v2 = mUnk_08;
        mUnk_04 = v2 + mUnk_14 * (mUnk_0c - v2) / v1;
    }
    v3 = mUnk_14 + a1;
    mUnk_14 = v3;
    if (v3 >= mUnk_10) {
        mUnk_14 = 0;
        mUnk_10 = 0;
        mUnk_04 = mUnk_0c;
        mUnk_00 = mUnk_00 | 2;
        if (mUnk_04 <= 0) {
            mUnk_00 = mUnk_00 & ~1;
        }
    }
    mUnk_18[0].mUnk_10 = mUnk_04;
    mUnk_18[1].mUnk_10 = mUnk_04;
}

void func_ov028_020d2d58(s32 *a0) {
    if ((*a0 & 1) == 0) {
        return;
    }
    data_020ab4a0.func_0200ce9c((CDrawable *) (a0 + 6));
    data_020ab4a0.func_0200ce9c((CDrawable *) (a0 + 12));
}

s32 CDemoColorFilter::CDraw::func_v2(s32 a1, UnkS32x2 *a2) {
    G3_Identity();
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    G3_Translate(0, 0, a1 + 1);
    return 1;
}

void CDemoColorFilter::CDraw::func_v3(IDrawableListener *a1) {
    s32 t5;

    if (mUnk_10 >> 0xc == 0) {
        return;
    }
    reg_G3_TEXIMAGE_PARAM = 0;
    t5 = (mUnk_0c << 0x18) | 0xc0;
    reg_G3_POLYGON_ATTR = (mUnk_10 >> 0xc << 0x10) | t5;
    reg_G3_COLOR = mUnk_14;
    G3_Begin(1);
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = 0xc00000;
    reg_G3_VTX_XY = 0xc00100;
    reg_G3_VTX_XY = 0x100;
    G3_End();
    G3_RestoreMtx(0);
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void func_ov028_020d2e74(Unkov028_020d2e74 *a0, s32 a1, Vec3 *a2) {
    a0->mUnk_00 = a0->mUnk_00 | 1;
    MTX_PerspectiveW(0x800, 0xddb, 0x1555, 0x1000, 0x800000, 0x1000, (MtxFx44 *) a0->mUnk_64);
    a0->mUnk_30.x = 0;
    a0->mUnk_30.y = 0;
    a0->mUnk_30.z = 0;
    if (a2) {
        a0->mUnk_104 = a2;
    } else {
        a0->mUnk_104 = &a0->mUnk_30;
    }
    a0->mUnk_58 = a1;
    a0->mUnk_5c = 0;
    a0->mUnk_60 = 0;
    a0->mUnk_54 = 0xa646e;
    a0->func_ov028_020d2fd4();
}

void func_ov028_020d2f10(Unkov028_020d2e74 *a0, s32 a1) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if ((a0->mUnk_00 & 1) == 0) {
        return;
    }
    if (a0->mUnk_20 != 0) {
        v1 = a0->mUnk_1c + 1;
        a0->mUnk_1c = v1;
        v2 = a0->mUnk_20;
        if (v1 >= v2) {
            a0->mUnk_20 = 0;
            a0->mUnk_58 = a0->mUnk_118;
        } else {
            v3 = a0->mUnk_114 * (v2 - v1) + a0->mUnk_118 * v1;
            v4 = v3 < 0 ? -((u32) -v3 / v2) : v3 / v2;
            a0->mUnk_58 = v4;
        }
        v5 = a0->mUnk_60;
        if (v5 > 0) {
            v7 = v5 - 0x16c;
            a0->mUnk_60 = v7;
            if (v7 < 0) {
                a0->mUnk_60 = 0;
            }
        } else if (v5 < 0) {
            v6 = v5 + 0x16c;
            a0->mUnk_60 = v6;
            if (v6 > 0) {
                a0->mUnk_60 = 0;
            }
        }
    }
    a0->func_ov028_020d2fd4();
}

static inline s16 func_020d2fd4_sin(u16 angle) {
    return FX_SinCosTable_[(angle >> 4) * 2];
}

static inline s16 func_020d2fd4_cos(u16 angle) {
    return FX_SinCosTable_[(angle >> 4) * 2 + 1];
}

void Unkov028_020d2e74::func_ov028_020d2fd4() {
    Vec3 center = *mUnk_104;
    u16 yaw = mUnk_58;
    u16 turn = mUnk_5c;
    u16 roll = mUnk_60;
    mUnk_24.x = FX_Mul(func_020d2fd4_cos(yaw), mUnk_54);
    mUnk_24.y = FX_Mul(func_020d2fd4_sin(yaw), mUnk_54);
    s32 sinTurn = func_020d2fd4_sin(turn);
    mUnk_24.z = FX_Mul(func_020d2fd4_cos(yaw), mUnk_54);
    mUnk_24.x = center.x + FX_Mul(mUnk_24.x, sinTurn);
    mUnk_24.y += center.y;
    s32 sinRoll = func_020d2fd4_sin(roll);
    s32 cosTurn = func_020d2fd4_cos(turn);
    s32 cosRoll = func_020d2fd4_cos(roll);
    mUnk_24.z = center.z + FX_Mul(mUnk_24.z, cosTurn);
    mUnk_3c.x = FX_Mul(sinRoll, cosTurn);
    mUnk_3c.y = cosRoll;
    mUnk_3c.z = -FX_Mul(sinRoll, sinTurn);
    func_0207182c((Unk0207182cZ *) &mUnk_24, (void *) &mUnk_3c, (Unk0207182cY *) mUnk_104,
                  (Unk0207182cX *) &mUnk_a4);
    func_0207112c((const MtxFx43 *) &mUnk_a4, (MtxFx43 *) mUnk_d4);
    VEC_Subtract(mUnk_104, (const Vec3 *) &mUnk_24, &mUnk_48);
    VEC_Normalize(&mUnk_48, (Vec3 *) mUnk_108);
}

void func_ov028_020d31b0(s32 a0) {
    G3_MtxMode(0);
    G3_LoadMtx44((void *) (a0 + 0x64));
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(2);
    G3_LoadMtx43((void *) (a0 + 0xa4));
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(1);
    G3_Scale(0x1000000, 0x1000000, 0x1000000);
    G3_Translate(0, 0, 0);
    reg_G3_MTX_STORE = 0;
}

void *func_ov028_020d3228(s32 a0) {
    return (data_ov028_020dd700->mUnk_1d8)
        ->func_02012e2c(a0 | 0x10000000);
}

s32 func_ov028_020d3248(s32 *a0) {
    u32 v1;
    u16 v3;
    s32 v4;

    v3 = *a0;
    v4 = MATH_Rand16_i(&gRandContext, v3);
    return v4;
}

s32 func_ov028_020d3280(UnkS32x5 *a0) {
    data_020b61b0.func_020224f0(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov028_020d329c(UnkS32x5 *a0) {
    ((UnkStruct_020b61b0 *) ((s32) (&data_020b61b0)))->func_02022538(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov028_020d32b8(s32 *a0) {
    class UnkStruct_020b61b0 *v1;

    v1 = &data_020b61b0;
    if (!v1) {
        return 0;
    }
    return v1->func_02022664(*a0);
}

s32 func_ov028_020d32e0(s32 a0) {
    u16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CDemoColorFilter *v5;

    v1 = ((s32 *) a0)[0];
    v2 = ((s32 *) a0)[1];
    v3 = ((s32 *) a0)[2];
    v4 = ((s32 *) a0)[3];
    v5 = &data_ov028_020dd700->mUnk_120;
    if (v5 != 0) {
        v5->mUnk_18[0].mUnk_14 = v1;
        v5->mUnk_18[1].mUnk_14 = v1;
        v5->func_ov028_020d2c7c(v2, v3, v4, 0x10000);
    }
    return 0;
}

s32 func_ov028_020d3324(void) {
    CDemoColorFilter *v1;

    v1 = & data_ov028_020dd700->mUnk_120;
    if (v1 != 0) {
        return (v1->mUnk_00 & 2) == 0;
    }
    return 0;
}

s32 func_ov028_020d3354(s32 a0) {
    s32 v1;

    v1 = *(s32 *) a0;
    data_ov028_020dd700->mUnk_1d4 = 0x1a;
    *&data_020bd518 = v1;
    return 0;
}

s32 func_ov028_020d3380(s32 *a0) {
    CDemoContext *v1;

    v1 = data_ov028_020dd700;
    v1->func_ov028_020d27fc((void *) *a0);
    v1->mUnk_1cc = v1->mUnk_1cc | 1;
    return 0;
}

s32 func_ov028_020d33b0(s32 *a0) {
    func_ov028_020d7910((s32) data_ov028_020dd700 + 0x1e0, (s8 *) *a0);
    return 0;
}

s32 func_ov028_020d33d4(s32 *a0) {
    func_ov028_020d7938((s32) data_ov028_020dd700 + 0x1e0, (s8 *) *a0);
    return 0;
}

s32 func_ov028_020d33f8(UnkS32x5 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov028_020d3228 *v4;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = (Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v4) {
        if (v3 == 0xc000) {
            v2 = -v2;
        }
        v4->mUnk_1dc = v2 / v1;
        v4->mUnk_1e0 = v1;
        v4->mUnk_1d4 = 6;
    }
    return 0;
}

s32 func_ov028_020d3438(UnkS32x5 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov028_020d3228 *v4;
    struct UnkS32x2 b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = (Unkov028_020d3228 *) func_ov028_020d3228(v1);
    if (v4) {
        v4->mUnk_b0.func_020139a0((Unk020031ac *) (&b0), v3);
        v4->mUnk_1d4 = 4;
    }
    return 0;
}

s32 func_ov028_020d3490(UnkS32x4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CActor *v4;
    Unk020031ac sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    sp0.mUnk_00 = a0->mUnk_04 << 0xc;
    sp0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = (CActor *) (func_ov028_020d3228(v1));
    if (v4) {
        v4->func_v12(&sp0, v3);
    }
    return 0;
}
