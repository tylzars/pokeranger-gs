#include "unk_plain_types.h"
#include "ov028/code_020d7418.h"
#include "g3_inlines.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_0200ce30.h"
#include "main/code_0200e724.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02053fac.h"
#include "ov028/code_020d1b80_ov028.h"
#include "fx_mtx44.h"
#include "ov003/code_020e7934.h"
#include "main/code_02001000.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "ov028/code_020d2854.h"

typedef s32 (*FN)(...);

CDemoLine::CDemoLine() : mColorFrame(0), mColor(0x7fff) {}

CDemoLine::~CDemoLine() {}

void CDemoLine::Reset() {
    mDrawSortKey = 0;
    mPointCount = 0;
    mScale = 0x1000;
    mAlpha = 0x1f;
    mScaleFrameCount = 0;
    mAlphaFrameCount = 0;
    FindActorData();
}

void CDemoLine::FindActorData() {
    mActorData =
        (struct ActorDataView *) gCurrentDemoContext->mActorDataManage.FindOrLoadData(0x18ff, -1, 5, 0, 0, 0, 0, 0, 0);
}

void CDemoLine::Update(s32 frames) {
    s32 step;
    CTouchPanel *panel;
    s32 sum;
    s32 colorFrame;
    s32 gray;

    step = 2;
    panel = gTouchInput.GetTouchPanel();
    if (panel->mDown != 0) {
        AddPoint(panel->mX - 0x80 << 0xc, panel->mY - 0x60 << 0xc);
        step = 1;
    }
    sum = mColorFrame + step;
    colorFrame = sum % 0x10;
    mColorFrame = colorFrame;
    gray = colorFrame < 8 ? colorFrame + 0x18 : 0x1f - (colorFrame - 8);
    mColor = gray | (gray << 5) | (gray << 0xa);
    UpdateScaleChange();
    UpdateAlphaChange();
}

void CDemoLine::AddPoint(s32 x, s32 y) {
    u32 count;
    struct Vec2 *points;
    u32 pointCount;
    s32 previous;
    s32 deltaX;
    s32 deltaY;
    u32 storedCount;
    s16 angle;
    s32 turn;
    struct Vec2 *lastPoints;
    s32 last;
    s32 beforeLast;
    u16 newAngle;

    count = mPointCount;
    if (count >= 0x100) {
        return;
    }
    points = mPoints;
    points[count].mX = x;
    points[count].mY = y;
    pointCount = mPointCount;
    if (pointCount >= 1) {
        previous = pointCount - 1;
        __typeof__(points[previous]) *previousPoint = &points[previous];
        deltaX = x - previousPoint->mX;
        deltaY = y - previousPoint->mY;
        if (ComputeApproxLength(deltaX, deltaY) < 0x2000) {
            return;
        }
        angle = FX_Atan2Idx(deltaY, deltaX);
        storedCount = mPointCount;
        if (storedCount >= 2) {
            turn = (s16) (angle - (mPointAngles - 2)[storedCount]);
            if (turn < 0) {
                turn = -turn;
            }
            if (turn < 0x71c) {
                lastPoints = mPoints;
                last = storedCount - 1;
                lastPoints[last].mX = x;
                lastPoints[last].mY = y;
                beforeLast = mPointCount - 2;
                (mPointAngles - 2)[mPointCount] =
                    FX_Atan2Idx(y - lastPoints[beforeLast].mY, x - lastPoints[beforeLast].mX);
                return;
            }
        }
        newAngle = angle;
        (mPointAngles - 1)[storedCount] = newAngle;
        mPointAngles[mPointCount] = newAngle;
        mPointCount = mPointCount + 1;
        return;
    }
    mPointCount = pointCount + 1;
}

void CDemoLine::Draw() {
    if (mAlpha == 0) {
        return;
    }
    gRenderer.AddDrawable(this);
}

s32 CDemoLine::SetupDraw(s32 depth, struct Vec2 *view) {
    s32 scale;

    G3_RestoreMtx(0);
    G3_Translate(0x80, 0x60, depth + 1);
    scale = mScale;
    G3_Scale(scale, scale, 0x1000);
    return mPointCount;
}

static inline void SetVertexXY(s16 x, s16 y) {
    s32 packed = (u16) x | (u16) y << 0x10;
    reg_G3_VTX_XY = packed;
}

static inline s32 DivFixed(s32 numerator, s32 denominator) {
    return (s32) (((s64) numerator << 0xc) / denominator);
}

static inline void SetTexPlttBase(u32 plttAddress, int texFormat) {
    u32 shift = 4 - (texFormat == 2);
    reg_G3_TEXPLTT_BASE = plttAddress >> shift;
}

static inline void DrawCircleVertices(s32 x, s32 y) {
    for (s32 i = 0; i <= 0x10; i++) {
        long index = ((u16) ((i << 0x10) / 0x10) >> 4) * 2;

        reg_G3_TEXCOORD = 0x200;
        G3_Vtx(x + (FX_SinCosTable_[index] * 4 >> 0xc), y + (FX_SinCosTable_[index + 1] * 4 >> 0xc), 0);
        reg_G3_TEXCOORD = 0x100;
        SetVertexXY(x, y);
    }
    G3_End();
}

void CDemoLine::SubmitDraw(IDrawableListener *listener) {
    if (mPointCount >= 2) {
        struct TextureView *texture = GetDataCharsTexture(mActorData, 0);
        TexturePalette *palette = mActorData->mPalette;

        reg_G3_TEXIMAGE_PARAM =
            (u16) texture->mVramKey & -0xe0000001 | (texture->mFormat << 0x1a) | 0x230000 | 0x61000000;
        SetTexPlttBase((u16) palette->mVramKey << 3, palette->mFormat);
        reg_G3_POLYGON_ATTR = mAlpha << 0x10 | 0xc0;
        G3_Color(mColor);
        G3_Begin(2);
        {
            s32 x = mPoints[0].mX >> 0xc;
            s32 y = mPoints[0].mY >> 0xc;
            DrawCircleVertices(x, y);
        }
        G3_Begin(2);
        {
            s32 x = (&mPoints[mPointCount])[-1].mX >> 0xc;
            s32 y = (&mPoints[mPointCount])[-1].mY >> 0xc;
            DrawCircleVertices(x, y);
        }
        G3_Begin(3);

        s32 previousLeftX;
        s32 previousLeftY;
        s32 previousRightX;
        s32 previousRightY;
        for (s32 i = 0; i < mPointCount; i++) {
            s32 angleIndex = mPointAngles[i] >> 4;
            s32 sine = FX_SinCosTable_[angleIndex * 2];
            s32 cosine = FX_SinCosTable_[angleIndex * 2 + 1];
            s32 leftX = mPoints[i].mX + sine * 4;
            s32 leftY = mPoints[i].mY - cosine * 4;
            s32 rightX = mPoints[i].mX - sine * 4;
            s32 rightY = mPoints[i].mY + cosine * 4;

            if (i > 0 && i < mPointCount - 1) {
                s32 previousIndex = mPointAngles[i - 1] >> 4;
                s32 previousSine = FX_SinCosTable_[previousIndex * 2];
                s32 previousCosine = FX_SinCosTable_[previousIndex * 2 + 1];
                s32 cross = FX_Mul(previousCosine, sine) - FX_Mul(previousSine, cosine);
                s32 ratio = DivFixed(
                    FX_Mul(leftX - previousLeftX, previousSine) - FX_Mul(leftY - previousLeftY, previousCosine), cross);

                leftX += FX_Mul(ratio, cosine);
                leftY += FX_Mul(ratio, sine);
                s64 wideRatio = DivFixed(FX_Mul(rightX - previousRightX, previousSine) -
                                             FX_Mul(rightY - previousRightY, previousCosine),
                                         cross);
                rightX += (s32) (((wideRatio << 32 >> 32) * cosine + 0x800) >> 0xc);
                rightY += FX_Mul(wideRatio, sine);
            }
            reg_G3_TEXCOORD = 0x200;
            G3_Vtx(leftX >> 0xc, leftY >> 0xc, i);
            reg_G3_TEXCOORD = 0;
            SetVertexXY(rightX >> 0xc, rightY >> 0xc);
            previousLeftX = leftX;
            previousLeftY = leftY;
            previousRightX = rightX;
            previousRightY = rightY;
        }
        G3_End();
    }
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CDemoLine::StartScaleChange(s32 scale, s32 frameCount) {
    if (frameCount == 0) {
        mScale = scale;
        return;
    }
    mScaleFrames = 0;
    mScaleFrameCount = frameCount;
    mStartScale = mScale;
    mGoalScale = scale;
}

void CDemoLine::UpdateScaleChange() {
    s32 frames;
    s32 frameCount;
    s32 scale;
    s32 startScale;

    if (mScaleFrameCount == 0) {
        return;
    }
    frames = mScaleFrames + 1;
    mScaleFrames = frames;
    frameCount = mScaleFrameCount;
    if (frames >= frameCount) {
        scale = mGoalScale;
        mScaleFrameCount = 0;
    } else {
        startScale = mStartScale;
        scale = startScale + frames * (mGoalScale - startScale) / frameCount;
    }
    mScale = scale;
}

void CDemoLine::StartAlphaChange(s32 alpha, s32 frameCount) {
    if (frameCount == 0) {
        mAlpha = alpha;
        return;
    }
    mAlphaFrames = 0;
    mAlphaFrameCount = frameCount;
    mStartAlpha = mAlpha;
    mGoalAlpha = alpha;
}

void CDemoLine::UpdateAlphaChange() {
    s32 frameCount;
    s32 frames;
    s16 alpha;
    s32 startAlpha;

    if (mAlphaFrameCount == 0) {
        return;
    }
    mAlphaFrames = mAlphaFrames + 1;
    frameCount = mAlphaFrameCount;
    frames = mAlphaFrames;
    if (frames >= frameCount) {
        alpha = mGoalAlpha;
        mAlphaFrameCount = 0;
    } else {
        startAlpha = mStartAlpha;
        alpha = startAlpha + frames * (mGoalAlpha - startAlpha) / frameCount;
    }
    mAlpha = alpha;
}

typedef s32 (*FN)(...);
