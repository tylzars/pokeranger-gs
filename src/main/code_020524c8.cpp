#include "unk_plain_types.h"
#include "main/code_020524c8.h"
#include "main/code_02051c24.h"
#include "main/code_020522c0.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0204fea8.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"
#include "main/code_020528fc.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"
#include "code_02094ec4.h"
#include "fixed_arctangent.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

CLineBase::CLineBase() {
    mUnk_18 = NULL;
    mUnk_1c = NULL;
    mUnk_20 = NULL;
    mUnk_24 = NULL;
}

CLineBase::~CLineBase() {
    func_v3();
}

void CLineBase::func_v2(s32 capacity) {
    func_v3();
    mUnk_04 = capacity;
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_18 = new LinePoint[capacity];
    mUnk_1c = new s32[capacity];
    mUnk_20 = new LineSegment[capacity];
    mUnk_24 = new LinePoint[capacity];
}

LinePoint::LinePoint() {}

LineSegment::LineSegment() {}

void CLineBase::func_v3() {
    if (mUnk_24 != NULL) {
        delete[] mUnk_24;
        mUnk_24 = NULL;
    }
    if (mUnk_20 != NULL) {
        delete[] mUnk_20;
        mUnk_20 = NULL;
    }
    if (mUnk_1c != NULL) {
        delete[] mUnk_1c;
        mUnk_1c = NULL;
    }
    if (mUnk_18 != NULL) {
        delete[] mUnk_18;
        mUnk_18 = NULL;
    }
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
}

static inline u32 func_02052688_inline(CLineBase *a0, s32 a1) {
    u32 v1;

    v1 = a1 + a0->mUnk_0c;
    if (v1 >= a0->mUnk_04) {
        v1 -= a0->mUnk_04;
    }
    return v1;
}

void CLineBase::AddPoint(s32 x, s32 y) {
    Vec2 last;
    Vec2 *p1;
    LineSegment *segment;
    s32 distanceX;
    s32 distanceY;
    s32 length;
    u32 index;
    s32 total;
    s32 angleIndex;

    if (mUnk_08 == 0) {
        index = mUnk_08++;
        p1 = &mUnk_18[index];
        p1->mX = x;
        p1->mY = y;
        return;
    }
    GetLastPoint(&last);
    distanceX = last.mX - x;
    if (distanceX < 0) {
        distanceX = -distanceX;
    }
    distanceY = last.mY - y;
    if (distanceY < 0) {
        distanceY = -distanceY;
    }
    if (distanceX == 0 && distanceY == 0) {
        length = 0;
    } else {
        length = ComputeApproxLength(distanceX, distanceY);
    }
    if (mUnk_08 == mUnk_04) {
        RemovePoints(1);
    }
    index = func_02052688_inline(this, mUnk_08);
    p1 = &mUnk_18[index];
    p1->mX = x;
    p1->mY = y;
    mUnk_1c[func_02052688_inline(this, mUnk_08 - 1)] = length;
    mUnk_10 += length;
    total = mUnk_14 + length;
    if (total >= 0) {
        mUnk_14 = total;
        if (total >= 0x1869f000) {
            mUnk_14 = 0x1869f000;
        }
    }
    mUnk_08++;
    index = func_02052688_inline(this, mUnk_08 - 2);
    segment = &mUnk_20[index];
    p1 = &mUnk_18[index];
    segment->mStart.mX = p1->mX;
    segment->mStart.mY = p1->mY;
    segment->mEnd.mX = x;
    segment->mEnd.mY = y;
    angleIndex = FX_Atan2Idx(y - segment->mStart.mY, segment->mEnd.mX - segment->mStart.mX) >> 4;
    p1 = &mUnk_24[index];
    p1->mX = FX_SinCosTable_[angleIndex << 1];
    p1->mY = FX_SinCosTable_[(angleIndex << 1) + 1];
}

void CLineBase::RemovePoints(s32 count) {
    s32 removeCount;
    BOOL fromOldest;
    s32 pointCount;
    s32 i;
    s32 start;

    removeCount = count;
    fromOldest = removeCount > 0;
    pointCount = mUnk_08;
    if (removeCount < 0) {
        removeCount = -removeCount;
    }
    if (pointCount < removeCount) {
        Clear();
        return;
    }
    i = 0;
    while (i < removeCount) {
        if (fromOldest == FALSE) {
            mUnk_10 = mUnk_10 - GetSegmentLength(mUnk_08 - 2);
        } else {
            mUnk_10 = mUnk_10 - GetSegmentLength(0);
            start = mUnk_0c + 1;
            mUnk_0c = start;
            if (start >= mUnk_04) {
                mUnk_0c = 0;
            }
        }
        i++;
        mUnk_08 = mUnk_08 - 1;
    }
}
