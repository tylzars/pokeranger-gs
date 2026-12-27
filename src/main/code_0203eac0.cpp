#include "main/code_02010668.h"
#include "main/code_0200b4c0.h"
#include "unk_plain_types.h"
#include "main/code_0203e6e4.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0203dee0.h"
#include "ov007/code_020d0b1c.h"
#include "ov021/code_020d0be4.h"
#include "code_0207df7c.h"
#include "code_0207da70.h"
#include "main/code_0203e000.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_0206149c.h"
#include "main/code_02047974.h"
#include "ov016/code_020d00c0_ov016.h"
#include "ov020/code_020d11f0.h"
#include "g3_inlines.h"
#include "fx_mtx44.h"
#include "main/code_02012fcc.h"
#include "ov002/code_020d6408_types.h"
#include "fixed_arctangent.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_02012fe8.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203f8f4.h"
#include "unk_virtuals.h"
#include "registers.h"
#include "main/code_0205b768.h"
#include "main/code_0205c3a4.h"

CFieldCaptureLine gFieldCaptureLine;

extern "C" char SDK_OVERLAY_OV004_ID[];

extern "C" char SDK_OVERLAY_OV004_ID[];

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
        mPoints[count].mUnk_00 = x;
        mPoints[mPointCount].mUnk_04 = y;
        index = mPointCount;
        if (index >= 1) {
            deltaX = (&mPoints[index])[-1].mUnk_00 - x;
            if (deltaX < 0) {
                deltaX = -deltaX;
            }
            deltaY = (&mPoints[index])[-1].mUnk_04 - y;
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
    struct Unk020031ac last;
    s32 deltaX;
    s32 deltaY;
    s32 length;
    s32 dirX;
    s32 dirY;
    s32 stepCount;
    s32 i;
    s32 v9;

    if (mPointCount == 0) {
        return AddPoint(targetX, targetY);
    }
    GetLastPoint(&last);
    deltaX = targetX - last.mUnk_00;
    if (deltaX < 0) {
        deltaX = -deltaX;
    }
    deltaY = targetY - last.mUnk_04;
    if (deltaY < 0) {
        deltaY = -deltaY;
    }
    if (FX_Mul(deltaX, deltaX) + FX_Mul(deltaY, deltaY) >= 0x40000) {
        length = ComputeApproxLength(deltaX, deltaY);
        dirX = ((s64) (targetX - last.mUnk_00) << 12) / length;
        dirY = ((s64) (targetY - last.mUnk_04) << 12) / length;
        stepCount = (s32) (((s64) length << 12) / 0x8000) >> 12;
        for (i = 0; i < stepCount; i++) {
            GetLastPoint(&last);
            if (AddPoint(last.mUnk_00 + FX_Mul(dirX, 0x8000), last.mUnk_04 + FX_Mul(dirY, 0x8000)) == FALSE) {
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

s32 CFieldCaptureLine::func_v2(s32 depth, struct Unk020031ac *position) {
    u32 segmentCount;

    G3_RestoreMtx(0);
    G3_Translate(0, 0, depth + 1);
    segmentCount = mPointCount - 1;
    if (segmentCount <= 1) {
        segmentCount = 1;
    }
    return segmentCount;
}

static inline CTextureBase *func_0203ed84_inline(struct ActorData *a0, u32 a1) {
    if (a0->mChars != 0 && a1 < a0->mCharsCount) {
        return a0->mChars[a1].mTexture;
    }
    return 0;
}

static inline u32 func_0203ed84_inline2(struct TexturePalette *a0) {
    return (u16) a0->mVramKey << 3;
}

static inline void func_0203ed84_inline5(u32 a0, s32 a1) {
    reg_G3_TEXPLTT_BASE = a0 >> (4 - (a1 == 2));
}

static inline void func_0203ed84_inline6(s16 a0, s16 a1) {
    reg_G3_TEXCOORD = a0 | ((u16) a1 << 0x10);
}

void CFieldCaptureLine::func_v3(IDrawableListener *listener) {
    struct Unk020031ac normals[256];
    CTextureBase *texture;
    u32 i;
    u16 angle;
    s32 texT;
    struct ActorData *data;
    s32 normalX;
    s32 normalY;

    if (mPointCount >= 2) {
        for (i = 0; i < mPointCount - 1; i++) {
            angle =
                FX_Atan2Idx(mPoints[i + 1].mUnk_04 - mPoints[i].mUnk_04, mPoints[i + 1].mUnk_00 - mPoints[i].mUnk_00);
            normals[i].mUnk_00 = FX_SinCosTable_[(angle >> 4) * 2];
            normals[i].mUnk_04 = FX_SinCosTable_[(angle >> 4) * 2 + 1];
        }
        normals[mPointCount - 1] = normals[mPointCount - 2];
        data = mData;
        texture = func_0203ed84_inline(data, 0);
        struct TexturePalette *palette = data->mPalette.mPalette;
        reg_G3_TEXIMAGE_PARAM =
            ((u16) texture->mVramKey & ~0xe0000000) | (texture->mFormat << 0x1a) | 0x230000 | 0x61000000;
        func_0203ed84_inline5(func_0203ed84_inline2(palette) + (mPaletteNo << 5), palette->mFormat);
        G3_PolygonAttr(0, 0, 3, 0, 0x1f, 0);
        G3_Color(mColor);
        G3_Begin(3);
        normalX = normals[0].mUnk_00;
        normalY = normals[0].mUnk_04;
        func_0203ed84_inline6(0x20000 >> 8, 0);
        G3_Vtx((mPoints[0].mUnk_00 + (normalX << 2)) >> 0xc, (mPoints[0].mUnk_04 - (normalY << 2)) >> 0xc, 0);
        func_0203ed84_inline6(0, 0);
        G3_Vtx((mPoints[0].mUnk_00 - (normalX << 2)) >> 0xc, (mPoints[0].mUnk_04 + (normalY << 2)) >> 0xc, 0);
        for (i = 0; i < mPointCount - 1; i++) {
            s32 idx =
                FX_Atan2Idx(normals[i].mUnk_04 + normals[i + 1].mUnk_04, normals[i].mUnk_00 + normals[i + 1].mUnk_00) >>
                4;
            s32 sin = FX_SinCosTable_[idx * 2];
            s32 cos = FX_SinCosTable_[idx * 2 + 1];
            s32 dx = cos * 4;
            s32 dy = sin * 4;
            texT = (i & 0x1f) << 12;
            func_0203ed84_inline6(0x20000 >> 8, texT >> 8);
            G3_Vtx((mPoints[i + 1].mUnk_00 + dx) >> 0xc, (mPoints[i + 1].mUnk_04 - dy) >> 0xc, i);
            func_0203ed84_inline6(0, texT >> 8);
            G3_Vtx((mPoints[i + 1].mUnk_00 - dx) >> 0xc, (mPoints[i + 1].mUnk_04 + dy) >> 0xc, i);
        }
        G3_End();
    }
    if (listener) {
        listener->OnDrawDone();
    }
}

BOOL CFieldCaptureLine::GetLastPoint(struct Unk020031ac *point) {
    s32 count;
    Unk020031ac *points;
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
    *(P2s32 *) &point->mUnk_00 = *(P2s32 *) &points[last].mUnk_00;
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
        isFilled = func_0205c3a4_inline7()->mUnk_5d0c.mUnk_00[slot] != FALSE;
        if (isFilled == TRUE) {
            return;
        }
    }
    i = 0;
    func_0205c3a4_inline7()->mUnk_5d0c.mUnk_00[slot] = count - 1;
    if (i >= mPointCount) {
        return;
    }
    for (; i < mPointCount; i++) {
        func_0205c3a4_inline7()->mUnk_1f0c[slot][i * 2] = mPoints[i].mUnk_00 >> 0xc;
        func_0205c3a4_inline7()->mUnk_1f0c[slot][i * 2 + 1] = mPoints[i].mUnk_04 >> 0xc;
    }
}
