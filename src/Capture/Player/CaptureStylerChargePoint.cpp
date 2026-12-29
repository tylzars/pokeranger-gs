#include "Capture/Player/CapturePlayer.h"
#include "itcm.h"
#include "g3.h"
#include "geometry_engine_reset_and_state.h"
#include "fx.h"
#include "Scene/SceneIdMethods.h"
#include "actor_anims.h"

const s32 gChargePulseScales[7] = {0x2000, 0x1ccc, 0x1999, 0x1666, 0x1333, 0x1199, FIXED12_UNIT};
const s32 gHighChargePulseScales[7] = {0x4000, 0x3999, 0x3333, 0x2ccc, 0x2666, 0x2333, 0x2000};

void CCaptureStylerChargePoint::DrawPulse(s32 level) {
    u32 frame;

    mDrawSortKey = 0x801;
    frame = mPulseFrame + 1;
    mPulseFrame = frame;
    if (frame >= 7) {
        mPulseFrame = 0;
    }
    mPulseScale = FIXED12_UNIT;
    if (level == 1) {
        mPulseScale = gChargePulseScales[mPulseFrame];
    } else if (level >= 2) {
        mPulseScale = gHighChargePulseScales[mPulseFrame];
    }
    gRenderer.AddDrawable(this);
}

s32 CCaptureStylerChargePoint::SetupDraw(s32 depth, struct Vec2 *origin) {
    s32 y;
    s32 pulseScale;
    s32 baseScale;
    s32 scale;

    G3_RestoreMtx(0);
    y = mY;
    G3_Translate(mX >> 0xc, y >> 0xc, depth + 1);
    pulseScale = mPulseScale;
    baseScale = mBaseScale;
    scale = FX_Mul(pulseScale, baseScale);
    G3_Scale(scale, scale, FIXED12_UNIT);
    return 1;
}

void CCaptureStylerChargePoint::SubmitDraw(IDrawableListener *listener) {
    G3_PolygonAttr(GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, 0x1f, 0x1f, 0);
    MI_SendGXCommand(3, gChargePointCommandList, gChargePointGraphics.mCommandListSize);
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CCaptureDeltaChargePoint::DrawSpinning() {
    s32 cosine;

    mDrawSortKey = 0x801;
    mAngle += 0x800;
    mSin = FX_SinCosTable_[(mAngle >> 4) * 2];
    cosine = FX_SinCosTable_[(mAngle >> 4) * 2 + 1];
    mCos = cosine;
    gRenderer.AddDrawable(this);
}

s32 CCaptureDeltaChargePoint::SetupDraw(s32 depth, Vec2 *origin) {
    s32 y;

    G3_RestoreMtx(0);
    y = mY;
    G3_Translate(mX >> 0xc, y >> 0xc, depth + 1);
    G3_Scale(FIXED12_UNIT, 0x800, FIXED12_UNIT);
    return 3;
}

void CCaptureDeltaChargePoint::SubmitDraw(IDrawableListener *listener) {
    s32 sine;
    s32 cosine;
    s32 angleIndex;

    reg_G3_TEXIMAGE_PARAM = 0x40000000;
    G3_PolygonAttr(GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, 0x1f, 0x1f, 0);
    angleIndex = mAngle >> 4 << 1;
    G3_RotZ(FX_SinCosTable_[angleIndex], FX_SinCosTable_[angleIndex + 1]);
    sine = SIN_OF_ANGLE(0x5300);
    cosine = COS_OF_ANGLE(0x5300);
    for (s32 index = 0; index < 3; index++) {
        G3_Begin(GX_BEGIN_TRIANGLES);
        G3_Color(0x7fff);
        G3_Vtx(0, 0, 1);
        G3_Color(0x3ff);
        G3_VtxXY(0x18, 6);
        reg_G3_VTX_XY = -0x5ffe8;
        G3_End();
        G3_RotZ(sine, cosine);
    }
    G3_PopMtx(0);
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CaptureStylerPoint::SetActorData(ActorData *actorData) {
    mActor.SetData(actorData, NULL);
    mActor.SetAnim(STYLER_LINE_ANIM_POINT, 1);
    mActor.mUsesFixedSortKey = TRUE;
    mActor.mFixedSortKey = 0x801;
}

void CaptureStylerPoint::SetPaletteNumber(s32 paletteNumber) {
    mPaletteNumber = paletteNumber;
    mActor.mDrawImp.mPaletteNumber = paletteNumber;
}

void CaptureStylerPoint::SetPosition(s32 x, s32 y) {
    mX = x;
    mY = y;
}

void CaptureStylerPoint::Update(s32 frames) {
    mActor.Update(frames);
}

void CaptureStylerPoint::Draw(s32 level) {
    s32 scale;
    s32 drawLevel;
    s32 pointY1;
    s32 pointY2;
    s32 pointY3;

    scale = mScale;
    mActor.mDrawImp.mScaleX = scale;
    mActor.mDrawImp.mScaleY = scale;
    drawLevel = level;
    mChargePoint.mBaseScale = mScale;
    if (!gCurrentCaptureContext->IsSinglePlay()) {
        drawLevel = 0;
    }
    switch (drawLevel) {
        case 0:
            mActor.SetPositionXY(mX, mY);
            mActor.Draw();
            break;
        case 1:
            pointY1 = mY;
            mChargePoint.mX = mX;
            mChargePoint.mY = pointY1;
            mChargePoint.DrawPulse(drawLevel);
            break;
        case 2:
            pointY2 = mY;
            mChargePoint.mX = mX;
            mChargePoint.mY = pointY2;
            mChargePoint.DrawPulse(drawLevel);
            break;
        case CAPTURE_STYLER_MAX_CHARGE_LEVEL:
            pointY3 = mY;
            mChargePoint.mX = mX;
            mChargePoint.mY = pointY3;
            mChargePoint.DrawPulse(drawLevel);
            break;
    }
}
