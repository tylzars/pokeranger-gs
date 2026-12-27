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
#include "main/code_020528fc.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"
#include "code_02094ec4.h"
#include "fixed_arctangent.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

CLineBase::CLineBase() {
    mPoints = NULL;
    mSegmentLengths = NULL;
    mSegments = NULL;
    mSegmentSinCos = NULL;
}

CLineBase::~CLineBase() {
    Release();
}

void CLineBase::Init(s32 capacity) {
    Release();
    mCapacity = capacity;
    mLength = 0;
    mTotalLength = 0;
    mPoints = new LinePoint[capacity];
    mSegmentLengths = new s32[capacity];
    mSegments = new LineSegment[capacity];
    mSegmentSinCos = new LinePoint[capacity];
}

LinePoint::LinePoint() {}

LineSegment::LineSegment() {}

void CLineBase::Release() {
    if (mSegmentSinCos != NULL) {
        delete[] mSegmentSinCos;
        mSegmentSinCos = NULL;
    }
    if (mSegments != NULL) {
        delete[] mSegments;
        mSegments = NULL;
    }
    if (mSegmentLengths != NULL) {
        delete[] mSegmentLengths;
        mSegmentLengths = NULL;
    }
    if (mPoints != NULL) {
        delete[] mPoints;
        mPoints = NULL;
    }
    mLength = 0;
    mTotalLength = 0;
    mCapacity = 0;
    mPointCount = 0;
    mStartIndex = 0;
}

static inline u32 GetPointSlot(CLineBase *line, s32 index) {
    u32 slotIndex;

    slotIndex = index + line->mStartIndex;
    if (slotIndex >= line->mCapacity) {
        slotIndex -= line->mCapacity;
    }
    return slotIndex;
}

void CLineBase::AddPoint(s32 x, s32 y) {
    Vec2 last;
    Vec2 *entry;
    LineSegment *segment;
    s32 distanceX;
    s32 distanceY;
    s32 length;
    u32 index;
    s32 total;
    s32 angleIndex;

    if (mPointCount == 0) {
        index = mPointCount++;
        entry = &mPoints[index];
        entry->mX = x;
        entry->mY = y;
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
    if (mPointCount == mCapacity) {
        RemovePoints(1);
    }
    index = GetPointSlot(this, mPointCount);
    entry = &mPoints[index];
    entry->mX = x;
    entry->mY = y;
    mSegmentLengths[GetPointSlot(this, mPointCount - 1)] = length;
    mLength += length;
    total = mTotalLength + length;
    if (total >= 0) {
        mTotalLength = total;
        if (total >= 0x1869f000) {
            mTotalLength = 0x1869f000;
        }
    }
    mPointCount++;
    index = GetPointSlot(this, mPointCount - 2);
    segment = &mSegments[index];
    entry = &mPoints[index];
    segment->mStart.mX = entry->mX;
    segment->mStart.mY = entry->mY;
    segment->mEnd.mX = x;
    segment->mEnd.mY = y;
    angleIndex = FX_Atan2Idx(y - segment->mStart.mY, segment->mEnd.mX - segment->mStart.mX) >> 4;
    entry = &mSegmentSinCos[index];
    entry->mX = FX_SinCosTable_[angleIndex << 1];
    entry->mY = FX_SinCosTable_[(angleIndex << 1) + 1];
}

void CLineBase::RemovePoints(s32 count) {
    s32 removeCount;
    BOOL fromOldest;
    s32 pointCount;
    s32 i;
    s32 start;

    removeCount = count;
    fromOldest = removeCount > 0;
    pointCount = mPointCount;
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
            mLength = mLength - GetSegmentLength(mPointCount - 2);
        } else {
            mLength = mLength - GetSegmentLength(0);
            start = mStartIndex + 1;
            mStartIndex = start;
            if (start >= mCapacity) {
                mStartIndex = 0;
            }
        }
        i++;
        mPointCount = mPointCount - 1;
    }
}
