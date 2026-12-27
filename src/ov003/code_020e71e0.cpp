#include "unk_plain_types.h"
#include "ov003/code_020e71e0.h"
#include "ov003/code_020e6dfc.h"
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
#include "fx_mtx44.h"

CCaptureCircle::CCaptureCircle() {
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_38 = 0x3e0;
}

CCaptureCircle::~CCaptureCircle() {
    func_ov003_020e72c4();
}

void CCaptureCircle::func_ov003_020e725c(s32 a1) {
    func_ov003_020e72c4();
    mUnk_0c = a1;
    mUnk_10 = new Unk020524c8C[a1];
    mUnk_14 = new Unk020524c8B[a1];
    mUnk_24 = 0x1f;
    mUnk_20 = 0;
}

void CCaptureCircle::func_ov003_020e72c4() {
    if (mUnk_10 != 0) {
        delete[] mUnk_10;
        mUnk_10 = 0;
    }
    if (mUnk_14 == 0) {
        return;
    }
    delete[] mUnk_14;
    mUnk_14 = 0;
}

void CCaptureCircle::func_ov003_020e7300() {
    CCaptureCircle *obj = this;
    s32 x0;
    s32 x1;
    s32 y0;
    s32 y1;
    x0 = x1 = obj->mUnk_10[0].mUnk_00.mX;
    y0 = y1 = obj->mUnk_10[0].mUnk_00.mY;
    for (u32 i = 1; i < obj->mUnk_18; i++) {
        if (x0 > obj->mUnk_10[i].mUnk_00.mX) {
            x0 = obj->mUnk_10[i].mUnk_00.mX;
        } else if (x1 < obj->mUnk_10[i].mUnk_00.mX) {
            x1 = obj->mUnk_10[i].mUnk_00.mX;
        }
        if (y0 > obj->mUnk_10[i].mUnk_00.mY) {
            y0 = obj->mUnk_10[i].mUnk_00.mY;
        } else if (y1 < obj->mUnk_10[i].mUnk_00.mY) {
            y1 = obj->mUnk_10[i].mUnk_00.mY;
        }
    }
    obj->mUnk_28 = x0;
    obj->mUnk_2c = y0;
    obj->mUnk_30 = x1 - x0;
    obj->mUnk_34 = y1 - y0;
}

static inline BOOL func_ov003_020e7380_inline(s32 *a0, struct Vec2 *a1) {
    if (a1->mX >= a0[0] && a1->mX < a0[0] + a0[2] && a1->mY >= a0[1] && a1->mY < a0[1] + a0[3]) {
        return 1;
    }
    return 0;
}

s32 CCaptureCircle::func_ov003_020e7380(struct Vec2 *a1) {
    if (!func_ov003_020e7380_inline(&mUnk_28, a1)) {
        return 0;
    }
    s32 n = 0;
    for (u32 i = 0; i < mUnk_18; i++) {
        if (func_ov003_020e7130(*a1, mUnk_10[i]) != 0) {
            n++;
        }
    }
    return (n & 1) != 0;
}

void CCaptureCircle::func_ov003_020e7448() {
    gRenderer.AddDrawable(this);
}

s32 CCaptureCircle::func_v2(s32 a1, Vec2 *a2) {
    G3_RestoreMtx(0);
    G3_Translate(0, 0, a1 + 1);
    return 1;
}

static inline void func_ov003_020e7488_inline0(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    reg_G3_POLYGON_ATTR = light | (mode << 4) | (cull << 6) | (id << 24) | (alpha << 16) | misc;
}

void CCaptureCircle::func_v3(IDrawableListener *a1) {
    reg_G3_TEXIMAGE_PARAM = 0;
    func_ov003_020e7488_inline0(0, 0, 3, mUnk_20, mUnk_24, 0);
    G3_Color(mUnk_38);
    G3_Begin(2);
    struct Unk020524c8C *p = mUnk_10;
    struct Vec2 *d = mUnk_14;
    s32 dy = d[0].mY;
    s32 dx = d[0].mX;
    G3_Vtx((p[0].mUnk_00.mX + (dx << 1)) >> 0xc, (p[0].mUnk_00.mY - (dy << 1)) >> 0xc, 0);
    G3_VtxXY((p[0].mUnk_00.mX - (dx << 1)) >> 0xc, (p[0].mUnk_00.mY + (dy << 1)) >> 0xc);
    for (u32 i = 0; i < (dx = mUnk_18); i++) {
        struct Unk020524c8C *q = &mUnk_10[i];
        struct Vec2 *t = &mUnk_14[i];
        s32 ey = t->mY;
        u32 ex = t->mX;
        G3_VtxXY((q->mUnk_08.mX + (ex << 1)) >> 0xc, (q->mUnk_08.mY - (ey << 1)) >> 0xc);
        G3_VtxXY((q->mUnk_08.mX - (ex * 2)) >> 0xc, (q->mUnk_08.mY + (ey << 1)) >> 0xc);
    }
    G3_End();
    if (a1) {
        a1->OnDrawDone();
    }
}

s32 func_ov003_020e762c(Unkov003_020e5758B a0, struct Vec2 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0.mUnk_00.mY;
    v2 = a0.mUnk_00.mX;
    v3 = a0.mUnk_08.mX - v2;
    v4 = a1.mY - v1;
    v5 = 0;
    v6 = a0.mUnk_08.mY - v1;
    v7 = a1.mX - v2;
    if (FX_Mul(v3, v4) - FX_Mul(v6, v7) <= 0) {
        v5 = 1;
    }
    return v5;
}

s32 func_ov003_020e76a0(struct Vec2 a0, Unkov003_020e5758B a1) {
    struct Vec2 b0;
    s32 v1;

    if ((a0.mY <= a1.mUnk_00.mY) != (a0.mY <= a1.mUnk_08.mY)) {
        b0.mX = a0.mX - 0x100000;
        b0.mY = a0.mY;
        v1 = func_ov003_020e762c(a1, a0);
        if (v1 != func_ov003_020e762c(a1, b0)) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_020e7750(Vec2 *a0, Vec2 *a1, Vec2 *a2, Vec2 *a3) {
    Unkov003_020e5758B l;
    l.mUnk_00 = *a2;
    l.mUnk_08 = *a1;
    s32 v = func_ov003_020e762c(l, *a0);
    l.mUnk_00 = *a3;
    l.mUnk_08 = *a2;
    if (v != func_ov003_020e762c(l, *a0)) {
        return 0;
    }
    l.mUnk_00 = *a1;
    l.mUnk_08 = *a3;
    return v == func_ov003_020e762c(l, *a0);
}

s32 func_ov003_020e7838(Vec2 *a0) {
    if (func_ov003_020e7750(a0, a0 + 1, a0 + 2, a0 + 3) != 0) {
        return 0;
    }
    if (func_ov003_020e7750(a0 + 1, a0 + 2, a0 + 3, a0) != 0) {
        return 1;
    }
    return func_ov003_020e7750(a0 + 2, a0 + 3, a0, a0 + 1) != 0 ? 2 : 3;
}

void func_ov003_020e78a0(CCaptureDeltaLine *a0) {
    a0->func_ov003_020e78b8();
    a0->func_ov003_020e78c8();
}

void CCaptureDeltaLine::func_ov003_020e78b8() {
    mUnk_24 = 0;
    mUnk_28 = 0;
}

void CCaptureDeltaLine::func_ov003_020e78c8() {
    mUnk_28 = (Unkov003_020e7934C *) data_ov003_0211e4dc.FindData(0x18ff, 0xff, 0x65);
}

void CDrawable::func_ov003_020e78f4() {
    gRenderer.AddDrawable(this);
}
