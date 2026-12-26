#include "unk_plain_types.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "g3_inlines.h"
#include "code_02094ec4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204fea8.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e6140.h"
#include "unk_virtuals.h"
#include "ov003/code_020e7934.h"
#include "fixed_arctangent.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "ov003/code_020e8508.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020e54e4.h"
#include "registers.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"
#include "main/code_020528fc.h"
#include "ov003/code_021198c8.h"

s32 CCaptureDeltaLine::func_v2(s32 a1, UnkS32x2 *a2) {
    G3_RestoreMtx(0);
    G3_Translate(0, 0, a1 + 1);
    return 1;
}

struct Unkov003_020e7e10Y {
    /* 00 */ u8 pad_00[0x3d];
    /* 3d */ u8 mUnk_3d;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u8 pad_40[0x2];
    /* 42 */ u16 mUnk_42;
    /* 44 */ s32 pad_44[1];
    /* 48 */ struct Unkov003_020e7e10Z mUnk_48[4];
    /* 68 */ s32 pad_68[1];
    /* 6c */ u8 mUnk_6c;
};

void func_ov003_020e7e10(struct Unkov003_020e7e10Y *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v7;

    v1 = a0->mUnk_3e;
    switch (v1) {
        case 0:
            for (v2 = 0; v2 < 5; v2++) {
                v3 = a0->mUnk_48[v2].mUnk_04;
                switch (v3) {
                    case 0:
                        v4 = a0->mUnk_3d;
                        if (v4 / 0xe >= v2) {
                            a0->mUnk_48[v2].mUnk_04 = 1;
                        }
                        break;
                    case 1:
                        a0->mUnk_48[v2].mUnk_00 -= 0x11e;
                        if (a0->mUnk_48[v2].mUnk_00 < 0x199) {
                            a0->mUnk_48[v2].mUnk_04 = 2;
                        }
                        break;
                }
            }
            if (a0->mUnk_6c == 2) {
                a0->mUnk_48[0].mUnk_04 = 1;
                a0->mUnk_48[0].mUnk_00 = 0xcc;
                a0->mUnk_3e = 1;
                a0->mUnk_3f = 0;
                a0->mUnk_3d = 0;
            } else {
                a0->mUnk_3d = a0->mUnk_3d + 1;
            }
            break;
        case 1:
            a0->mUnk_48[0].mUnk_00 = a0->mUnk_48[0].mUnk_00 + 0x199;
            a0->mUnk_42 = a0->mUnk_42 + 0x800;
            a0->mUnk_3d += 1;
            if ((a0->mUnk_3d & 0xff & 1) == 0 && (u32) (v7 = a0->mUnk_3f) < 0x1c) {
                a0->mUnk_3f = v7 + 1;
            }
            break;
    }
    data_020ab4a0.func_0200ce9c((CDrawable *) a0);
}

s32 CCaptureDeltaPolygon::func_v2(s32 a1, struct UnkS32x2 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_42 >> 4;
    G3_RestoreMtx(0);
    v2 = mUnk_10;
    v3 = FX_SinCosTable_[v1 << 1];
    v4 = FX_SinCosTable_[(v1 << 1) + 1];
    G3_Translate(mUnk_0c >> 0xc, v2 >> 0xc, a1 + 1);
    G3_RotZ(v3, v4);
    return 4;
}

static inline void func_ov003_020e8028_inline(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | (u16) y << 0x10;
}

static inline void func_ov003_020e8028_inline2(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | (u16) y << 0x10;
    reg_G3_VTX_16 = (u16) z;
}

static inline void func_ov003_020e7934_inline2(u32 a, int f) {
    u32 s = 4 - (f == 2);
    reg_G3_TEXPLTT_BASE = a >> s;
}

static inline struct Unkov003_020e7934G *func_ov003_020e7934_inline(struct Unkov003_020e7934C *c, u32 i) {
    if (c->mUnk_20 && i < c->mUnk_0c) {
        return c->mUnk_20[i];
    }
    return 0;
}

void CCaptureDeltaLine::func_v3(IDrawableListener *a1) {
    s32 v1;
    s32 v2;
    struct Unkov003_020e7934G *v3;
    struct UnkS32x2 *v4;
    s32 v7;
    s32 v6;

    v1 = 2;
    v2 = 2;
    if (mUnk_24 == 1) {
        v1 = 4;
        v2 = 3;
    }
    v3 = func_ov003_020e7934_inline(mUnk_28, 0);
    v4 = mUnk_28->mUnk_18;
    reg_G3_TEXIMAGE_PARAM = (u16) v3->mUnk_0c & -0xe0000001 | (v3->mUnk_04 << 0x1a) | 0x1200000 | 0x20000000;
    func_ov003_020e7934_inline2((u16) v4->mUnk_04 * 8 + (v2 << 5), v4->mUnk_00);
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    G3_Begin(1);
    reg_G3_COLOR = 0x7fff;
    v7 = mUnk_1c * v1;
    v6 = mUnk_20 * v1;
    reg_G3_TEXCOORD = 0;
    func_ov003_020e8028_inline2(mUnk_0c.mUnk_00 + v7 >> 0xc, mUnk_0c.mUnk_04 - v6 >> 0xc, 0);
    reg_G3_TEXCOORD = 0x1f0;
    func_ov003_020e8028_inline(mUnk_0c.mUnk_00 - v7 >> 0xc, mUnk_0c.mUnk_04 + v6 >> 0xc);
    reg_G3_TEXCOORD = 0x1f001f0;
    func_ov003_020e8028_inline(mUnk_14 - v7 >> 0xc, mUnk_18 + v6 >> 0xc);
    reg_G3_TEXCOORD = 0x1f00000;
    func_ov003_020e8028_inline(mUnk_14 + v7 >> 0xc, mUnk_18 - v6 >> 0xc);
    G3_End();
    if (!a1) {
        return;
    }
    a1->func_v0();
}

s32 CCaptureDeltaLine::func_ov003_020e7b3c(Unk020031ac *a1, Unk020031ac *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    mUnk_0c.mUnk_00 = a1->mUnk_00;
    mUnk_0c.mUnk_04 = a1->mUnk_04;
    mUnk_14 = a2->mUnk_00;
    v1 = a2->mUnk_04;
    mUnk_18 = v1;
    v2 = FX_Atan2Idx(v1 - mUnk_0c.mUnk_04, mUnk_14 - mUnk_0c.mUnk_00) >> 4 << 1;
    mUnk_1c = FX_SinCosTable_[v2];
    mUnk_20 = v3 = FX_SinCosTable_[v2 + 1];
    return v3;
}

static inline void func_ov003_020e8028_inline3(int a1, int a2, int a3, int a4, int a5, int a6) {
    reg_G3_POLYGON_ATTR = a1 | (a2 << 4) | (a3 << 6) | (a4 << 0x18) | (a5 << 0x10) | a6;
}

void CCaptureDeltaPolygon::func_ov003_020e7bac(Unk020031ac *a1, s32 a2) {
    s32 v1;
    struct UnkS32x4 v2;
    struct UnkS32x4 v3;

    mUnk_3c = a2;
    mUnk_0c = mUnk_10 = v1 = 0;
    for (; v1 < a2; v1++) {
        mUnk_1c[v1] = a1[v1];
        mUnk_0c += mUnk_1c[v1].mUnk_00;
        mUnk_10 += mUnk_1c[v1].mUnk_04;
    }
    mUnk_0c = mUnk_0c / a2;
    mUnk_10 = mUnk_10 / a2;
    for (v1 = 0; v1 < a2; v1++) {
        mUnk_1c[v1].mUnk_00 -= mUnk_0c;
        mUnk_1c[v1].mUnk_04 -= mUnk_10;
    }
    mUnk_42 = 0;
    mUnk_3d = 0;
    mUnk_3f = 0x10;
    mUnk_3e = 0;
    mUnk_44 = 0;
    if (mUnk_3c == 4) {
        v2.mUnk_00 = mUnk_1c[0].mUnk_00;
        v2.mUnk_04 = mUnk_1c[0].mUnk_04;
        v2.mUnk_08 = mUnk_1c[1].mUnk_00;
        v2.mUnk_0c = mUnk_1c[1].mUnk_04;
        v3.mUnk_00 = mUnk_1c[2].mUnk_00;
        v3.mUnk_04 = mUnk_1c[2].mUnk_04;
        v3.mUnk_08 = mUnk_1c[3].mUnk_00;
        v3.mUnk_0c = mUnk_1c[3].mUnk_04;
        if (func_02003e50(&v2, &v3, &mUnk_14) != 0) {
            mUnk_44 = mUnk_44 | 2;
        }
        if (mUnk_44 == 0) {
            v2.mUnk_00 = mUnk_1c[1].mUnk_00;
            v2.mUnk_04 = mUnk_1c[1].mUnk_04;
            v2.mUnk_08 = mUnk_1c[2].mUnk_00;
            v2.mUnk_0c = mUnk_1c[2].mUnk_04;
            v3.mUnk_00 = mUnk_1c[3].mUnk_00;
            v3.mUnk_04 = mUnk_1c[3].mUnk_04;
            v3.mUnk_08 = mUnk_1c[0].mUnk_00;
            v3.mUnk_0c = mUnk_1c[0].mUnk_04;
            if (func_02003e50(&v2, &v3, &mUnk_14) != 0) {
                mUnk_44 = mUnk_44 | 4;
            }
        }
        if (mUnk_44 == 0) {
            v2.mUnk_00 = mUnk_1c[0].mUnk_00;
            v2.mUnk_04 = mUnk_1c[0].mUnk_04;
            v2.mUnk_08 = mUnk_1c[2].mUnk_00;
            v2.mUnk_0c = mUnk_1c[2].mUnk_04;
            v3.mUnk_00 = mUnk_1c[1].mUnk_00;
            v3.mUnk_04 = mUnk_1c[1].mUnk_04;
            v3.mUnk_08 = mUnk_1c[3].mUnk_00;
            v3.mUnk_0c = mUnk_1c[3].mUnk_04;
            if (func_02003e50(&v2, &v3, 0) == 0) {
                mUnk_44 = mUnk_44 | 1;
                mUnk_40 = func_ov003_020e7838((s32) mUnk_1c);
            }
        }
    }
    for (v1 = 0; v1 < 5; v1++) {
        mUnk_48[v1].mUnk_00 = 0x1000;
        mUnk_48[v1].mUnk_04 = 0;
    }
}

void CCaptureDeltaPolygon::func_v3(IDrawableListener *a1) {
    s32 v1;

    reg_G3_TEXIMAGE_PARAM = 0x40000000;
    if (mUnk_3c == 3) {
        func_ov003_020e8028();
    } else {
        v1 = mUnk_44;
        if ((v1 & 2) != 0) {
            func_ov003_020e8508();
        } else if ((v1 & 4) != 0) {
            func_ov003_020e8508();
        } else if ((v1 & 1) != 0) {
            func_ov003_020e82b0();
        } else {
            func_ov003_020e8154();
        }
    }
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void CCaptureDeltaPolygon::func_ov003_020e8028() {
    s32 v1;
    s32 v3;

    for (v1 = 0; v1 < 5; v1++) {
        if (mUnk_48[v1].mUnk_04 == 1) {
            func_ov003_020e8028_inline3(0, 0, 3, v1 + 0xa, mUnk_3f, 0);
            G3_PushMtx();
            v3 = mUnk_48[v1].mUnk_00;
            G3_Scale(v3, v3, 0x1000);
            G3_Begin(0);
            reg_G3_COLOR = 0x7fff;
            func_ov003_020e8028_inline2(mUnk_1c[0].mUnk_00 >> 0xc, mUnk_1c[0].mUnk_04 >> 0xc, 1);
            func_ov003_020e8028_inline(mUnk_1c[1].mUnk_00 >> 0xc, mUnk_1c[1].mUnk_04 >> 0xc);
            func_ov003_020e8028_inline(mUnk_1c[2].mUnk_00 >> 0xc, mUnk_1c[2].mUnk_04 >> 0xc);
            G3_End();
            G3_PopMtx(1);
        }
    }
}

void CCaptureDeltaPolygon::func_ov003_020e8154() {
    s32 v1;
    s32 v3;

    for (v1 = 0; v1 < 5; v1++) {
        if (mUnk_48[v1].mUnk_04 == 1) {
            func_ov003_020e8028_inline3(0, 0, 3, v1 + 0xa, mUnk_3f, 0);
            G3_PushMtx();
            v3 = mUnk_48[v1].mUnk_00;
            G3_Scale(v3, v3, 0x1000);
            G3_Begin(1);
            reg_G3_COLOR = 0x3ff;
            func_ov003_020e8028_inline2(mUnk_1c[0].mUnk_00 >> 0xc, mUnk_1c[0].mUnk_04 >> 0xc, 1);
            func_ov003_020e8028_inline(mUnk_1c[1].mUnk_00 >> 0xc, mUnk_1c[1].mUnk_04 >> 0xc);
            func_ov003_020e8028_inline(mUnk_1c[2].mUnk_00 >> 0xc, mUnk_1c[2].mUnk_04 >> 0xc);
            func_ov003_020e8028_inline(mUnk_1c[3].mUnk_00 >> 0xc, mUnk_1c[3].mUnk_04 >> 0xc);
            G3_End();
            G3_PopMtx(1);
        }
    }
}

void CCaptureDeltaPolygon::func_ov003_020e82b0() {
    struct Unkov003_021196c4 b0 = {1, 2, 3, 2, 3, 0, 3, 0, 1, 0, 1, 2};
    s32 v1 = b0.mUnk_00[mUnk_40][0];
    s32 v2 = b0.mUnk_00[mUnk_40][1];
    s32 v3 = b0.mUnk_00[mUnk_40][2];

    for (s32 i = 0; i < 5; i++) {
        if (mUnk_48[i].mUnk_04 == 1) {
            s32 scale;

            G3_PolygonAttr(0, 0, 3, i + 0xa, mUnk_3f, 0);
            G3_PushMtx();
            scale = mUnk_48[i].mUnk_00;
            G3_Scale(scale, scale, 0x1000);
            G3_Color(0x3ff);
            G3_Begin(0);
            G3_Vtx(mUnk_1c[mUnk_40].mUnk_00 >> 0xc, mUnk_1c[mUnk_40].mUnk_04 >> 0xc, 1);
            G3_VtxXY(mUnk_1c[v1].mUnk_00 >> 0xc, mUnk_1c[v1].mUnk_04 >> 0xc);
            G3_VtxXY(mUnk_1c[v2].mUnk_00 >> 0xc, mUnk_1c[v2].mUnk_04 >> 0xc);
            G3_End();
            G3_Color(0x3ff);
            G3_Begin(0);
            G3_Vtx(mUnk_1c[mUnk_40].mUnk_00 >> 0xc, mUnk_1c[mUnk_40].mUnk_04 >> 0xc, 1);
            G3_VtxXY(mUnk_1c[v2].mUnk_00 >> 0xc, mUnk_1c[v2].mUnk_04 >> 0xc);
            G3_VtxXY(mUnk_1c[v3].mUnk_00 >> 0xc, mUnk_1c[v3].mUnk_04 >> 0xc);
            G3_End();
            G3_PopMtx(1);
        }
    }
}

void CCaptureDeltaPolygon::func_ov003_020e8508() {
    struct Unkov003_021196a4 b0 = {1, 2, 3, 0, 0, 1, 2, 3};
    s32 v2 = (mUnk_44 & 2) ? 0 : 1;

    for (s32 i = 0; i < 5; i++) {
        if (mUnk_48[i].mUnk_04 == 1) {
            s32 scale;

            G3_PolygonAttr(0, 0, 3, i + 0xa, mUnk_3f, 0);
            G3_PushMtx();
            scale = mUnk_48[i].mUnk_00;
            G3_Scale(scale, scale, 0x1000);
            G3_Begin(0);
            G3_Color(0x3ff);
            G3_Vtx(mUnk_14.mUnk_00 >> 0xc, mUnk_14.mUnk_04 >> 0xc, 1);
            G3_VtxXY(mUnk_1c[b0.mUnk_00[v2][0]].mUnk_00 >> 0xc, mUnk_1c[b0.mUnk_00[v2][0]].mUnk_04 >> 0xc);
            G3_VtxXY(mUnk_1c[b0.mUnk_00[v2][1]].mUnk_00 >> 0xc, mUnk_1c[b0.mUnk_00[v2][1]].mUnk_04 >> 0xc);
            G3_Color(0x3ff);
            G3_Vtx(mUnk_14.mUnk_00 >> 0xc, mUnk_14.mUnk_04 >> 0xc, 1);
            G3_VtxXY(mUnk_1c[b0.mUnk_00[v2][2]].mUnk_00 >> 0xc, mUnk_1c[b0.mUnk_00[v2][2]].mUnk_04 >> 0xc);
            G3_VtxXY(mUnk_1c[b0.mUnk_00[v2][3]].mUnk_00 >> 0xc, mUnk_1c[b0.mUnk_00[v2][3]].mUnk_04 >> 0xc);
            G3_End();
            G3_PopMtx(1);
        }
    }
}

void Unkov003_020e461c::func_ov003_020e8744() {
    func_ov003_020e8750();
}

struct Unkov003_020e461c *Unkov003_020e461c::func_ov003_020e8750() {
    mUnk_0b = 0;
    mUnk_00 = 0;
    for (s32 v1 = 0; v1 < 4; v1++) {
        mUnk_0d[v1] = 0xff;
        mUnk_11[v1] = 0xff;
    }
    return this;
}

struct Unkov003_020e877cW {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
    /* 15a */ u8 pad_15a[0x16];
    /* 170 */ class CCaptureStylerLine mUnk_170;
    /* 1d4 */ u8 mUnk_1d4[0x68];
    /* 23c */ u8 mUnk_23c;
};

void Unkov003_020e461c::func_ov003_020e877c(s32 a1) {
    s32 v1;
    struct Unkov003_020e877cW **v3;
    s32 v4;
    struct Unkov003_020e877cW *v6;
    s32 v7;
    s32 v8;
    struct UnkS32x2 sp0;

    if (mUnk_00 == 2) {
        v1 = mUnk_04 - 1;
        mUnk_04 = v1;
        if (v1 != 0) {
            return;
        }
        func_ov003_020e88e0();
        return;
    }
    CCaptureDeltaLine *v2 = mUnk_1c;
    v3 = (Unkov003_020e877cW **) (data_ov003_0211e230);
    v4 = 0;
    do {
        v6 = v3[v4];
        if (v6) {
            v7 = v6->mUnk_159;
            if (v7 != 0) {
                v8 = v6->mUnk_23c;
                if (v8 == 2) {
                    if (v6->mUnk_170.func_02052954((Unk020031ac *) (&sp0)) != 0) {
                        mUnk_13c[v4].mUnk_00 = sp0.mUnk_00;
                        mUnk_13c[v4].mUnk_04 = sp0.mUnk_04;
                    }
                } else if (v8 == 3) {
                    mUnk_13c[v4].mUnk_00 = v2->mUnk_0c.mUnk_00;
                    mUnk_13c[v4].mUnk_04 = v2->mUnk_0c.mUnk_04;
                }
            }
        }
        v4++;
        v2++;
    } while (v4 < 4);
}

void Unkov003_020e461c::func_ov003_020e884c() {
    s32 v4;
    CCaptureDeltaLine *v3;
    s32 v2;
    CCaptureDeltaLine *v1;

    if (mUnk_00 == 2) {
        if (mUnk_04 == 0) {
            return;
        }
        v1 = mUnk_1c;
        v2 = 0;
        do {
            if ((mUnk_0b & (1 << v2)) != 0) {
                func_ov003_020e78f4(v1);
            }
            v2++;
            v1++;
        } while (v2 < 4);
        func_ov003_020e7e10((Unkov003_020e7e10Y *) &mUnk_cc);
        return;
    }
    v3 = mUnk_1c;
    v4 = 0;
    do {
        if (mUnk_11[v4] != 0xff) {
            func_ov003_020e78f4(v3);
        }
        v4++;
        v3++;
    } while (v4 < 4);
}

void Unkov003_020e461c::func_ov003_020e88dc() {}

void Unkov003_020e461c::func_ov003_020e88e0() {
    func_ov003_020e8750();
}

#pragma opt_propagation off
s32 Unkov003_020e461c::func_ov003_020e88ec(u32 a1, s32 a2) {
    u8 *v1 = mUnk_0d;
    u32 v2 = v1[a2];
    s32 v3 = 0;
    s32 v4;
    struct Unkov003_020e45d8 *v6;
    CCapturePlayer *v7;
    u8 sp8[8];
    struct UnkS32x2 sp0;

    if (v2 != 0xff) {
        if (mUnk_0d[a1] != 0xff || a1 < v2) {
            mUnk_11[v2] = 0xff;
            mUnk_0d[a2] = a1;
            mUnk_11[a1] = a2;
        } else {
            return v3;
        }
    } else {
        v4 = mUnk_11[a2];
        if (v4 != 0xff) {
            if (a1 == v4) {
                func_ov003_020e8a54(a2);
                return v3;
            }
            s32 v5 = func_ov003_020e8a68(a2);
            if (a1 != v5) {
                v1[a2] = a1;
                mUnk_11[a1] = a2;
            } else {
                v1[a2] = a1;
                mUnk_11[a1] = a2;
                v3 = 1;
            }
        } else {
            v1[a2] = a1;
            mUnk_11[a1] = a2;
        }
    }
    v6 = data_ov003_0211e230;
    ((CCaptureStylerLine *) &v6->mUnk_00[a1]->mUnk_170)->func_02052954((Unk020031ac *) sp8);
    v7 = v6->mUnk_00[a2];
    if (v7->mUnk_23c == 3) {
        CCaptureDeltaLine *v8 = &mUnk_1c[a2];
        sp0.mUnk_00 = v8->mUnk_0c.mUnk_00;
        sp0.mUnk_04 = v8->mUnk_0c.mUnk_04;
    } else {
        ((CCaptureStylerLine *) &v7->mUnk_170)->func_02052954((Unk020031ac *) &sp0);
    }
    func_ov003_020e78a0(&mUnk_1c[a1]);
    mUnk_1c[a1].mUnk_24 = 0;
    mUnk_1c[a1].func_ov003_020e7b3c((Unk020031ac *) sp8, (Unk020031ac *) &sp0);
    return v3 != 0 ? 2 : 1;
}
#pragma opt_propagation reset

void Unkov003_020e461c::func_ov003_020e8a54(s32 a1) {
    mUnk_11[a1] = 0xff;
    mUnk_0d[a1] = 0xff;
}

s32 Unkov003_020e461c::func_ov003_020e8a68(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a1;
    v2 = 0xff;
    while ((v1 = mUnk_11[v1]) != 0xff && a1 != v1) {
        v2 = v1;
    }
    return v2;
}

s32 Unkov003_020e461c::func_ov003_020e8a94(s32 a1) {
    return mUnk_11[a1];
}

static inline CCapturePlayer *find020e8c3c(Unkov003_020e45d8 *v2, s32 v4) {
    for (s32 v5 = 0; v5 < 4; v5++) {
        CCapturePlayer *p = v2->mUnk_00[v5];
        if (p && p->mUnk_159 != 0 && v4 == p->mUnk_158) {
            return p;
        }
    }
    return 0;
}
void Unkov003_020e461c::func_ov003_020e8aa0() {
    struct Unkov003_020e45d8 *v2 = (data_ov003_0211e230);
    s32 first = mUnk_11[0] == 0xff;
    s32 total = 0;
    mUnk_18 = total;
    mUnk_0b = 1 << first;
    s32 index = first;
    mUnk_0c = first;
    Unk020031ac points[4];
    while (TRUE) {
        CCapturePlayer *styler = find020e8c3c(v2, index);
        CCaptureDeltaLine *line = &mUnk_1c[index];
        func_ov003_020e78a0(&mUnk_1c[index]);
        mUnk_1c[index].mUnk_24 = 1;
        points[mUnk_18] = *&line->mUnk_0c;
        total += styler->mUnk_0e;
        index = mUnk_11[index];
        mUnk_18++;
        if (index == first) {
            if (mUnk_18 == 4) {
                mUnk_0c |= 0x80;
            }
            break;
        }
        if (index == 0xff) {
            break;
        }
        mUnk_0b |= 1 << index;
        if ((u32) mUnk_18 < 3) {
            mUnk_0c |= index << (mUnk_18 * 2);
        }
    }
    s32 scale = data_ov003_0211e224->mUnk_04 / 0x3c * 0x28 + 0x333;
    if (scale > 0x1800) {
        scale = 0x1800;
    }
    mUnk_08 = (total * 0x8) * (s32) ((((s64) scale * 0x2800) + 0x800) >> 12) >> 0xc;
}

s32 func_020220cc(...);

void Unkov003_020e461c::func_ov003_020e8c3c(s32 a1) {
    struct Unkov003_020e45d8 *v2 = (data_ov003_0211e230);
    s32 v9;
    s32 v3 = (a1 & 0x80) != 0 ? 4 : 3;
    s32 sp28[4];
    for (s32 i = 0; i < 3; i++) {
        sp28[i] = a1 >> i * 2 & 3;
    }
    if (v3 == 4) {
        for (s32 v5 = 0; v5 < 4; v5++) {
            s32 v7 = 0;
            for (s32 v8 = 0; v8 < 3; v8++) {
                if (v5 == sp28[v8]) {
                    v7 = 1;
                    break;
                }
            }
            if (v7 == 0) {
                sp28[3] = v5;
                break;
            }
        }
    }
    mUnk_18 = v3;
    v9 = 0;
    mUnk_0b = 0;
    Unk020031ac sp8[4];
    for (s32 v10 = 0; v10 < v3; v10++) {
        s32 v12 = sp28[v10];
        mUnk_0b |= 1 << v12;
        s32 v13 = v10 == v3 - 1 ? sp28[0] : sp28[v10 + 1];
        CCapturePlayer *v15 = find020e8c3c(v2, v12);
        find020e8c3c(v2, v13);
        CCaptureDeltaLine *e = &mUnk_1c[v12];
        func_ov003_020e78a0(e);
        mUnk_1c[v12].mUnk_24 = 1;
        e->func_ov003_020e7b3c(&mUnk_13c[v12], &mUnk_13c[v13]);
        Unk020031ac *q = sp8;
        q[v10] = mUnk_13c[v12];
        v9 += v15->mUnk_0e;
    }
    data_020b617c.func_0202208c(0x175);
    data_020b617c.func_020220cc(0x21d, 0x40);
    s32 v13 = data_ov003_0211e224->mUnk_04 / 0x3c * 0x28 + 0x333;
    if (v13 > 0x1800) {
        v13 = 0x1800;
    }
    mUnk_08 = (v9 * 0x8) * (s32) ((((s64) v13 * 0x2800) + 0x800) >> 12) >> 0xc;
    mUnk_cc.func_ov003_020e7bac(sp8, mUnk_18);
    mUnk_00 = 2;
    mUnk_04 = 0xa0;
}

struct Unkov003_020e8eb8Y {
    /* 00 */ struct UnkS32x4 mUnk_00;
};

s32 Unkov003_020e461c::func_ov003_020e8eb8(UnkS32x2 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CCaptureDeltaLine *v5;
    struct Unkov003_020e8eb8Y sp8;

    v1 = a1->mUnk_00;
    if (v1 < 0 || v1 >= 0x100000 || (v2 = a1->mUnk_04) < 0 || v2 >= 0xc0000) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    v5 = mUnk_1c;
    for (; v4 < 4; v4++) {
        if ((mUnk_0b & (1 << v4)) != 0) {
            sp8.mUnk_00.mUnk_00 = v5->mUnk_0c.mUnk_00;
            sp8.mUnk_00.mUnk_04 = v5->mUnk_0c.mUnk_04;
            sp8.mUnk_00.mUnk_08 = v5->mUnk_14;
            sp8.mUnk_00.mUnk_0c = v5->mUnk_18;
            if (func_ov003_020e76a0(*a1, *&sp8.mUnk_00) != 0) {
                v3++;
            }
        }
        v5++;
    }
    return (v3 & 1) != 0;
}

static inline CCapturePlayer *func_ov003_020e8f80_inline(s32 a0, s32 a1) {
    return ((Unkov003_020e45d8 *) a0)->mUnk_00[a1];
}

s32 Unkov003_020e461c::func_ov003_020e8f80(s32 a1, UnkS32x2 *a2) {
    struct Unkov003_020e45d8 *v1 = data_ov003_0211e230;
    CCapturePlayer *v2;
    CCapturePlayer *v3;
    CCaptureDeltaLine *v4;
    struct UnkS32x2 b0;
    struct Unk020031ac b1;

    if ((u32) func_ov003_020e4d80((Unkov003_020e4d80Z **) v1) <= 2) {
        return 0xff;
    }
    v2 = func_ov003_020e8f80_inline((s32) v1, a1);
    for (u8 k = 0; k < 4; k++) {
        s32 i = k;
        if (a1 != i && (v3 = func_ov003_020e8f80_inline((s32) v1, i)) != 0) {
            if (v3->mUnk_23c == 2) {
                if (mUnk_0d[i] == 0xff) {
                    if (mUnk_0d[a1] == 0xff && i < a1) {
                        b0.mUnk_00 = v3->mUnk_134.mUnk_00 << 0xc;
                        b0.mUnk_04 = v3->mUnk_134.mUnk_04 << 0xc;
                        if (func_ov003_020e6070((CCaptureStylerLine *) &v2->mUnk_170,
                                                (struct UnkS32x2 *) &b0) != 0) {
                            continue;
                        }
                    }
                    if (func_ov003_020e6070((CCaptureStylerLine *) &v3->mUnk_170, a2) != 0) {
                        return i;
                    }
                }
            } else if (v3->mUnk_23c == 3) {
                if (a1 != mUnk_11[i] && mUnk_0d[i] == 0xff && mUnk_0d[a1] != 0xff) {
                    v4 = &mUnk_1c[i];
                    b1.mUnk_00 = a2->mUnk_00 - v4->mUnk_0c.mUnk_00;
                    b1.mUnk_04 = a2->mUnk_04 - v4->mUnk_0c.mUnk_04;
                    if (b1.func_020031ac() < 0x100000) {
                        return i;
                    }
                }
            }
        }
    }
    return 0xff;
}

s32 Unkov003_020e461c::func_ov003_020e90e8(s32 a1) {
    u8 *v1;
    s32 v2;
    u8 *v3;
    s32 v4;
    s32 v5;

    v1 = mUnk_11;
    v2 = v1[a1];
    v3 = mUnk_0d;
    v4 = v3[a1];
    if (v2 == 0xff) {
        v3[a1] = 0xff;
        return 0;
    }
    if (a1 != mUnk_0d[v2]) {
        v1[a1] = 0xff;
        v3[a1] = 0xff;
        return 0;
    }
    if (v4 == 0xff || a1 == (v5 = mUnk_11[v4])) {
        return 1;
    }
    v1[a1] = 0xff;
    v3[a1] = 0xff;
    return 0;
}

void Unkov003_020e461c::func_ov003_020e9164(s32 a1, UnkS32x2 *a2) {
    s32 v1;
    CCaptureDeltaLine *v2;

    v1 = mUnk_0d[a1];
    if (v1 == 0xff) {
        return;
    }
    if (a1 != mUnk_11[v1]) {
        mUnk_0d[a1] = 0xff;
        return;
    }
    v2 = &mUnk_1c[v1];
    if (a2->mUnk_00 != v2->mUnk_14 || a2->mUnk_04 != v2->mUnk_18) {
        mUnk_0d[a1] = 0xff;
    }
}

s32 Unkov003_020e461c::func_ov003_020e91c0(u32 a1) {
    if (mUnk_11[a1] == 0xff) {
        return 0;
    }
    CCaptureDeltaLine *v1 = &mUnk_1c[a1];
    return (s32) &v1->mUnk_0c.mUnk_00;
}
