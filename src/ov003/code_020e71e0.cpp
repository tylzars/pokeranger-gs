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
    mSegments = 0;
    mSegmentSinCos = 0;
    mColor = 0x3e0;
}

CCaptureCircle::~CCaptureCircle() {
    Release();
}

void CCaptureCircle::Alloc(s32 a1) {
    Release();
    mCapacity = a1;
    mSegments = new LineSegment[a1];
    mSegmentSinCos = new LinePoint[a1];
    mAlpha = 0x1f;
    mPolygonId = 0;
}

void CCaptureCircle::Release() {
    if (mSegments != 0) {
        delete[] mSegments;
        mSegments = 0;
    }
    if (mSegmentSinCos == 0) {
        return;
    }
    delete[] mSegmentSinCos;
    mSegmentSinCos = 0;
}

void CCaptureCircle::ComputeBounds() {
    CCaptureCircle *obj = this;
    s32 x0;
    s32 x1;
    s32 y0;
    s32 y1;
    x0 = x1 = obj->mSegments[0].mStart.mX;
    y0 = y1 = obj->mSegments[0].mStart.mY;
    for (u32 i = 1; i < obj->mSegmentCount; i++) {
        if (x0 > obj->mSegments[i].mStart.mX) {
            x0 = obj->mSegments[i].mStart.mX;
        } else if (x1 < obj->mSegments[i].mStart.mX) {
            x1 = obj->mSegments[i].mStart.mX;
        }
        if (y0 > obj->mSegments[i].mStart.mY) {
            y0 = obj->mSegments[i].mStart.mY;
        } else if (y1 < obj->mSegments[i].mStart.mY) {
            y1 = obj->mSegments[i].mStart.mY;
        }
    }
    obj->mBoundsLeft = x0;
    obj->mBoundsTop = y0;
    obj->mBoundsWidth = x1 - x0;
    obj->mBoundsHeight = y1 - y0;
}

static inline BOOL ContainsPoint_inline(s32 *a0, struct Vec2 *a1) {
    if (a1->mX >= a0[0] && a1->mX < a0[0] + a0[2] && a1->mY >= a0[1] && a1->mY < a0[1] + a0[3]) {
        return 1;
    }
    return 0;
}

BOOL CCaptureCircle::ContainsPoint(struct Vec2 *a1) {
    if (!ContainsPoint_inline(&mBoundsLeft, a1)) {
        return FALSE;
    }
    s32 n = 0;
    for (u32 i = 0; i < mSegmentCount; i++) {
        if (DoesLeftRayIntersectSegment(*a1, mSegments[i]) != FALSE) {
            n++;
        }
    }
    return (n & 1) != 0;
}

void CCaptureCircle::AddToRenderer() {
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
    func_ov003_020e7488_inline0(0, 0, 3, mPolygonId, mAlpha, 0);
    G3_Color(mColor);
    G3_Begin(2);
    struct LineSegment *p = mSegments;
    struct Vec2 *d = mSegmentSinCos;
    s32 dy = d[0].mY;
    s32 dx = d[0].mX;
    G3_Vtx((p[0].mStart.mX + (dx << 1)) >> 0xc, (p[0].mStart.mY - (dy << 1)) >> 0xc, 0);
    G3_VtxXY((p[0].mStart.mX - (dx << 1)) >> 0xc, (p[0].mStart.mY + (dy << 1)) >> 0xc);
    for (u32 i = 0; i < (dx = mSegmentCount); i++) {
        struct LineSegment *q = &mSegments[i];
        struct Vec2 *t = &mSegmentSinCos[i];
        s32 ey = t->mY;
        u32 ex = t->mX;
        G3_VtxXY((q->mEnd.mX + (ex << 1)) >> 0xc, (q->mEnd.mY - (ey << 1)) >> 0xc);
        G3_VtxXY((q->mEnd.mX - (ex * 2)) >> 0xc, (q->mEnd.mY + (ey << 1)) >> 0xc);
    }
    G3_End();
    if (a1) {
        a1->OnDrawDone();
    }
}

s32 func_ov003_020e762c(Segment a0, struct Vec2 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0.mStart.mY;
    v2 = a0.mStart.mX;
    v3 = a0.mEnd.mX - v2;
    v4 = a1.mY - v1;
    v5 = 0;
    v6 = a0.mEnd.mY - v1;
    v7 = a1.mX - v2;
    if (FX_Mul(v3, v4) - FX_Mul(v6, v7) <= 0) {
        v5 = 1;
    }
    return v5;
}

s32 func_ov003_020e76a0(struct Vec2 a0, Segment a1) {
    struct Vec2 b0;
    s32 v1;

    if ((a0.mY <= a1.mStart.mY) != (a0.mY <= a1.mEnd.mY)) {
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
    Segment l;
    l.mStart = *a2;
    l.mEnd = *a1;
    s32 v = func_ov003_020e762c(l, *a0);
    l.mStart = *a3;
    l.mEnd = *a2;
    if (v != func_ov003_020e762c(l, *a0)) {
        return 0;
    }
    l.mStart = *a1;
    l.mEnd = *a3;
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
    a0->Clear();
    a0->FindActorData();
}

void CCaptureDeltaLine::Clear() {
    mIsClosed = FALSE;
    mActorData = 0;
}

void CCaptureDeltaLine::FindActorData() {
    mActorData = (Unkov003_020e7934C *) gCaptureActorDataManage.FindData(0x18ff, 0xff, 0x65);
}

void CDrawable::func_ov003_020e78f4() {
    gRenderer.AddDrawable(this);
}
