#include "Capture/Player/CaptureCircle.h"
#include "Capture/Player/CaptureRayTests.h"
#include "g3_inlines.h"
#include "Capture/CaptureActorDataManage.h"
#include "fx_mtx44.h"
#include "Scene/SceneIdMethods.h"
#include "game_files.h"
#include "actor_load_flags.h"

CCaptureCircle::CCaptureCircle() {
    mSegments = NULL;
    mSegmentSinCos = NULL;
    mColor = 0x3e0;
}

CCaptureCircle::~CCaptureCircle() {
    Release();
}

void CCaptureCircle::Alloc(s32 capacity) {
    Release();
    mCapacity = capacity;
    mSegments = new LineSegment[capacity];
    mSegmentSinCos = new LinePoint[capacity];
    mAlpha = 0x1f;
    mPolygonId = 0;
}

void CCaptureCircle::Release() {
    if (mSegments != NULL) {
        delete[] mSegments;
        mSegments = NULL;
    }
    if (mSegmentSinCos == NULL) {
        return;
    }
    delete[] mSegmentSinCos;
    mSegmentSinCos = NULL;
}

void CCaptureCircle::ComputeBounds() {
    CCaptureCircle *obj = this;
    s32 minX;
    s32 maxX;
    s32 minY;
    s32 maxY;
    minX = maxX = obj->mSegments[0].mStart.mX;
    minY = maxY = obj->mSegments[0].mStart.mY;
    for (u32 i = 1; i < obj->mSegmentCount; i++) {
        if (minX > obj->mSegments[i].mStart.mX) {
            minX = obj->mSegments[i].mStart.mX;
        } else if (maxX < obj->mSegments[i].mStart.mX) {
            maxX = obj->mSegments[i].mStart.mX;
        }
        if (minY > obj->mSegments[i].mStart.mY) {
            minY = obj->mSegments[i].mStart.mY;
        } else if (maxY < obj->mSegments[i].mStart.mY) {
            maxY = obj->mSegments[i].mStart.mY;
        }
    }
    obj->mBoundsLeft = minX;
    obj->mBoundsTop = minY;
    obj->mBoundsWidth = maxX - minX;
    obj->mBoundsHeight = maxY - minY;
}

static inline BOOL RectValuesContainPoint(s32 *bounds, struct Vec2 *point) {
    if (point->mX >= bounds[0] && point->mX < bounds[0] + bounds[2] && point->mY >= bounds[1] &&
        point->mY < bounds[1] + bounds[3]) {
        return 1;
    }
    return 0;
}

BOOL CCaptureCircle::ContainsPoint(struct Vec2 *point) {
    if (!RectValuesContainPoint(&mBoundsLeft, point)) {
        return FALSE;
    }
    s32 crossingCount = 0;
    for (u32 i = 0; i < mSegmentCount; i++) {
        if (DoesLeftRayIntersectSegment(*point, mSegments[i]) != FALSE) {
            crossingCount++;
        }
    }
    return (crossingCount & 1) != 0;
}

void CCaptureCircle::AddToRenderer() {
    gRenderer.AddDrawable(this);
}

s32 CCaptureCircle::SetupDraw(s32 depth, Vec2 *view) {
    G3_RestoreMtx(0);
    G3_Translate(0, 0, depth + 1);
    return 1;
}

static inline void SetPolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    reg_G3_POLYGON_ATTR = light | (mode << 4) | (cull << 6) | (id << 24) | (alpha << 16) | misc;
}

void CCaptureCircle::SubmitDraw(IDrawableListener *listener) {
    reg_G3_TEXIMAGE_PARAM = 0;
    SetPolygonAttr(GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, mPolygonId, mAlpha, 0);
    G3_Color(mColor);
    G3_Begin(GX_BEGIN_TRIANGLE_STRIP);
    struct LineSegment *segments = mSegments;
    struct Vec2 *segmentSinCos = mSegmentSinCos;
    s32 dy = segmentSinCos[0].mY;
    s32 dx = segmentSinCos[0].mX;
    G3_Vtx((segments[0].mStart.mX + (dx << 1)) >> 0xc, (segments[0].mStart.mY - (dy << 1)) >> 0xc, 0);
    G3_VtxXY((segments[0].mStart.mX - (dx << 1)) >> 0xc, (segments[0].mStart.mY + (dy << 1)) >> 0xc);
    for (u32 i = 0; i < (dx = mSegmentCount); i++) {
        struct LineSegment *segment = &mSegments[i];
        struct Vec2 *sinCos = &mSegmentSinCos[i];
        s32 ey = sinCos->mY;
        u32 ex = sinCos->mX;
        G3_VtxXY((segment->mEnd.mX + (ex << 1)) >> 0xc, (segment->mEnd.mY - (ey << 1)) >> 0xc);
        G3_VtxXY((segment->mEnd.mX - (ex * 2)) >> 0xc, (segment->mEnd.mY + (ey << 1)) >> 0xc);
    }
    G3_End();
    if (listener) {
        listener->OnDrawDone();
    }
}

BOOL IsCrossNotPositiveTwin(Segment segment, struct Vec2 point) {
    s32 startY;
    s32 startX;
    s32 dirX;
    s32 pointY;
    BOOL isNotPositive;
    s32 dirY;
    s32 pointX;

    startY = segment.mStart.mY;
    startX = segment.mStart.mX;
    dirX = segment.mEnd.mX - startX;
    pointY = point.mY - startY;
    isNotPositive = FALSE;
    dirY = segment.mEnd.mY - startY;
    pointX = point.mX - startX;
    if (FX_Mul(dirX, pointY) - FX_Mul(dirY, pointX) <= 0) {
        isNotPositive = TRUE;
    }
    return isNotPositive;
}

BOOL DoesLeftRayIntersectSegmentTwin(struct Vec2 point, Segment segment) {
    struct Vec2 leftPoint;
    BOOL side;

    if ((point.mY <= segment.mStart.mY) != (point.mY <= segment.mEnd.mY)) {
        leftPoint.mX = point.mX - 0x100000;
        leftPoint.mY = point.mY;
        side = IsCrossNotPositiveTwin(segment, point);
        if (side != IsCrossNotPositiveTwin(segment, leftPoint)) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL IsPointInTriangle(Vec2 *point, Vec2 *cornerA, Vec2 *cornerB, Vec2 *cornerC) {
    Segment edge;
    edge.mStart = *cornerB;
    edge.mEnd = *cornerA;
    BOOL side = IsCrossNotPositiveTwin(edge, *point);
    edge.mStart = *cornerC;
    edge.mEnd = *cornerB;
    if (side != IsCrossNotPositiveTwin(edge, *point)) {
        return FALSE;
    }
    edge.mStart = *cornerA;
    edge.mEnd = *cornerC;
    return side == IsCrossNotPositiveTwin(edge, *point);
}

s32 FindInnerCorner(Vec2 *corners) {
    if (IsPointInTriangle(corners, corners + 1, corners + 2, corners + 3) != FALSE) {
        return 0;
    }
    if (IsPointInTriangle(corners + 1, corners + 2, corners + 3, corners) != FALSE) {
        return 1;
    }
    return IsPointInTriangle(corners + 2, corners + 3, corners, corners + 1) != FALSE ? 2 : 3;
}

void InitCaptureDeltaLine(CCaptureDeltaLine *line) {
    line->Clear();
    line->FindActorData();
}

void CCaptureDeltaLine::Clear() {
    mIsClosed = FALSE;
    mActorData = NULL;
}

void CCaptureDeltaLine::FindActorData() {
    mActorData = gCaptureActorDataManage.FindData(FILE_STYLER_LINE_ACTOR, 0xff,
                                                  ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS |
                                                      ACTOR_LOAD_OMIT_PALETTE | ACTOR_LOAD_NO_PLAIN_CELLS);
}

void CDrawable::AddToRendererTwin() {
    gRenderer.AddDrawable(this);
}
