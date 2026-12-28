#include "unk_plain_types.h"
#include "main/code_0203e6e4.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "g3_inlines.h"
#include "main/code_020023ac.h"
#include "main/code_02010668.h"
#include "code_02074a94.h"

CSignMemoObject::CSignMemoObject() {
    mScale = 0x1000;
    mPositionX = 0x80000;
    mPositionY = 0x60000;
}

CSignMemoObject::~CSignMemoObject() {}

void CSignMemoObject::Reset() {
    Clear();
    mColor = 0x7fff;
    mDrawSortKey = 0x1000;
}

s32 CSignMemoObject::SetupDraw(s32 depth, Vec2 *unused) {
    s32 positionY;
    s32 scale;
    s32 offsetY;

    G3_RestoreMtx(0);
    positionY = mPositionY;
    G3_Translate(mPositionX >> 0xc, positionY >> 0xc, depth + 1);
    scale = mScale;
    G3_Scale(scale, scale, 0x1000);
    offsetY = mCenterOffset.mY;
    G3_Translate(mCenterOffset.mX >> 0xc, offsetY >> 0xc, 0);
    return mPointCount + 1;
}

void CSignMemoObject::UnpackPoints(u8 *savedPoints, s32 savedLength) {
    u32 shiftedY;
    mPointCount = savedLength + 1;
    for (u32 i = 0; i < mPointCount; i++) {
        s32 x = savedPoints[i * 2];
        s32 y = savedPoints[i * 2 + 1];
        shiftedY = y << 0xc;
        mPoints[i].mX = x << 0xc;
        mPoints[i].mY = shiftedY;
    }
}

void CSignMemoObject::RefreshCenterOffset() {
    s32 minX;
    s32 maxX;
    s32 minY;
    s32 maxY;
    u32 i;
    s32 x;
    s32 y;

    maxX = 0;
    minX = 0x100000;
    minY = 0x100000;
    maxY = 0;
    i = 0;
    while (i < mPointCount) {
        x = mPoints[i].mX;
        if (x < minX) {
            minX = x;
        }
        if (x > maxX) {
            maxX = x;
        }
        y = mPoints[i].mY;
        i++;
        if (y < minY) {
            minY = y;
        }
        if (y > maxY) {
            maxY = y;
        }
    }
    mCenterOffset.mX = -(minX + maxX + 1 >> 1);
    mCenterOffset.mY = -(minY + maxY + 1 >> 1);
}
