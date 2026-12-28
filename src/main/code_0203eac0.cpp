#include "main/code_02010668.h"
#include "main/code_0200b4c0.h"
#include "main/code_0203e6e4.h"
#include "main/code_02003060.h"
#include "g3_inlines.h"
#include "fx_mtx44.h"
#include "main/code_020023ac.h"
#include "main/code_0201071c.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "ov027/code_020db65c_types.h"
#include "code_02074a94.h"

CFieldCaptureLine gFieldCaptureLine;

void CFieldCaptureLine::Clear() {
    mPointCount = 0;
    mPaletteNo = 0;
    mLength = 0;
}

void CFieldCaptureLine::SetData(struct ActorData *data) {
    mData = data;
}

BOOL CFieldCaptureLine::AddPoint(s32 x, s32 y) {
    u32 count;
    u32 index;
    s32 deltaX;
    s32 deltaY;

    count = mPointCount;
    if (count < 0x100 && mLength < mLengthLimit) {
        mPoints[count].mX = x;
        mPoints[mPointCount].mY = y;
        index = mPointCount;
        if (index >= 1) {
            deltaX = (&mPoints[index])[-1].mX - x;
            if (deltaX < 0) {
                deltaX = -deltaX;
            }
            deltaY = (&mPoints[index])[-1].mY - y;
            if (deltaY < 0) {
                deltaY = -deltaY;
            }
            if (deltaX > 0x4000 || deltaY > 0x4000) {
                mSegmentLengths[mPointCount] = ComputeApproxLength(deltaX, deltaY);
                mLength = mLength + mSegmentLengths[mPointCount];
                mPointCount = mPointCount + 1;
            }
        } else {
            mPointCount = index + 1;
        }
        return TRUE;
    }
    return FALSE;
}

BOOL CFieldCaptureLine::ExtendTo(s32 targetX, s32 targetY) {
    struct Vec2 last;
    s32 deltaX;
    s32 deltaY;
    s32 length;
    s32 dirX;
    s32 dirY;
    s32 stepCount;
    s32 i;
    s32 unused;

    if (mPointCount == 0) {
        return AddPoint(targetX, targetY);
    }
    GetLastPoint(&last);
    deltaX = targetX - last.mX;
    if (deltaX < 0) {
        deltaX = -deltaX;
    }
    deltaY = targetY - last.mY;
    if (deltaY < 0) {
        deltaY = -deltaY;
    }
    if (FX_Mul(deltaX, deltaX) + FX_Mul(deltaY, deltaY) >= 0x40000) {
        length = ComputeApproxLength(deltaX, deltaY);
        dirX = ((s64) (targetX - last.mX) << 12) / length;
        dirY = ((s64) (targetY - last.mY) << 12) / length;
        stepCount = (s32) (((s64) length << 12) / 0x8000) >> 12;
        for (i = 0; i < stepCount; i++) {
            GetLastPoint(&last);
            if (AddPoint(last.mX + FX_Mul(dirX, 0x8000), last.mY + FX_Mul(dirY, 0x8000)) == FALSE) {
                return FALSE;
            }
        }
    }
    return TRUE;
}

void CFieldCaptureLine::Draw() {
    if (mPointCount < 2) {
        return;
    }
    gRenderer.AddDrawable(this);
}

s32 CFieldCaptureLine::SetupDraw(s32 depth, struct Vec2 *position) {
    u32 segmentCount;

    G3_RestoreMtx(0);
    G3_Translate(0, 0, depth + 1);
    segmentCount = mPointCount - 1;
    if (segmentCount <= 1) {
        segmentCount = 1;
    }
    return segmentCount;
}

static inline CTextureBase *GetActorCharsTexture(struct ActorData *data, u32 index) {
    if (data->mChars != 0 && index < data->mCharsCount) {
        return data->mChars[index].mTexture;
    }
    return 0;
}

static inline u32 GetPlttVramAddress(struct TexturePalette *palette) {
    return (u16) palette->mVramKey << 3;
}

static inline void SetTexPlttBase(u32 address, s32 format) {
    reg_G3_TEXPLTT_BASE = address >> (4 - (format == G3_TEX_FORMAT_PLTT4));
}

static inline void SetTexCoord(s16 texCoordS, s16 texCoordT) {
    reg_G3_TEXCOORD = texCoordS | ((u16) texCoordT << 0x10);
}

void CFieldCaptureLine::SubmitDraw(IDrawableListener *listener) {
    struct Vec2 normals[256];
    CTextureBase *texture;
    u32 i;
    u16 angle;
    s32 texT;
    struct ActorData *data;
    s32 normalX;
    s32 normalY;

    if (mPointCount >= 2) {
        for (i = 0; i < mPointCount - 1; i++) {
            angle = FX_Atan2Idx(mPoints[i + 1].mY - mPoints[i].mY, mPoints[i + 1].mX - mPoints[i].mX);
            normals[i].mX = FX_SinCosTable_[(angle >> 4) * 2];
            normals[i].mY = FX_SinCosTable_[(angle >> 4) * 2 + 1];
        }
        normals[mPointCount - 1] = normals[mPointCount - 2];
        data = mData;
        texture = GetActorCharsTexture(data, 0);
        struct TexturePalette *palette = data->mPalette.mPalette;
        reg_G3_TEXIMAGE_PARAM =
            ((u16) texture->mVramKey & ~0xe0000000) | (texture->mFormat << 0x1a) | 0x230000 | 0x61000000;
        SetTexPlttBase(GetPlttVramAddress(palette) + (mPaletteNo << 5), palette->mFormat);
        G3_PolygonAttr(0, 0, 3, 0, 0x1f, 0);
        G3_Color(mColor);
        G3_Begin(3);
        normalX = normals[0].mX;
        normalY = normals[0].mY;
        SetTexCoord(0x20000 >> 8, 0);
        G3_Vtx((mPoints[0].mX + (normalX << 2)) >> 0xc, (mPoints[0].mY - (normalY << 2)) >> 0xc, 0);
        SetTexCoord(0, 0);
        G3_Vtx((mPoints[0].mX - (normalX << 2)) >> 0xc, (mPoints[0].mY + (normalY << 2)) >> 0xc, 0);
        for (i = 0; i < mPointCount - 1; i++) {
            s32 idx = FX_Atan2Idx(normals[i].mY + normals[i + 1].mY, normals[i].mX + normals[i + 1].mX) >> 4;
            s32 sin = FX_SinCosTable_[idx * 2];
            s32 cos = FX_SinCosTable_[idx * 2 + 1];
            s32 dx = cos * 4;
            s32 dy = sin * 4;
            texT = (i & 0x1f) << 12;
            SetTexCoord(0x20000 >> 8, texT >> 8);
            G3_Vtx((mPoints[i + 1].mX + dx) >> 0xc, (mPoints[i + 1].mY - dy) >> 0xc, i);
            SetTexCoord(0, texT >> 8);
            G3_Vtx((mPoints[i + 1].mX - dx) >> 0xc, (mPoints[i + 1].mY + dy) >> 0xc, i);
        }
        G3_End();
    }
    if (listener) {
        listener->OnDrawDone();
    }
}

BOOL CFieldCaptureLine::GetLastPoint(struct Vec2 *point) {
    s32 count;
    Vec2 *points;
    s32 last;

    count = mPointCount;
    if (count == 0) {
        return FALSE;
    }
    points = mPoints;
    last = count - 1;
    struct P2s32 {
        s32 x, y;
    };
    *(P2s32 *) &point->mX = *(P2s32 *) &points[last].mX;
    return TRUE;
}

void CFieldCaptureLine::StorePoints(s32 slot, s32 overwrite) {
    s32 count;
    BOOL isFilled;
    u32 i;

    count = mPointCount;
    if (count == 0) {
        return;
    }
    if (overwrite == 0) {
        isFilled = GetSaveBlock()->mDrawnLineLengths.mBytes[slot] != FALSE;
        if (isFilled == TRUE) {
            return;
        }
    }
    i = 0;
    GetSaveBlock()->mDrawnLineLengths.mBytes[slot] = count - 1;
    if (i >= mPointCount) {
        return;
    }
    for (; i < mPointCount; i++) {
        GetSaveBlock()->mDrawnLinePoints[slot][i * 2] = mPoints[i].mX >> 0xc;
        GetSaveBlock()->mDrawnLinePoints[slot][i * 2 + 1] = mPoints[i].mY >> 0xc;
    }
}
