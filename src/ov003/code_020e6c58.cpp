#include "unk_plain_types.h"
#include "code_0206a008.h"
#include "ov003/code_020e4864.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211a728.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e062c.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e8508.h"
#include "fixed_arctangent.h"
#include "main/code_02023f64.h"
#include "ov003/code_020e1c74.h"
#include "main/code_02022000.h"
#include "ov003/code_020e54e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "main/code_02003060.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "main/code_02012fe8.h"
#include "mi_dma_itcm.h"
#include "main/code_02010000.h"
#include "code_02072fbc.h"
#include "ov003/code_020e6140.h"
#include "g3_inlines.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_02013b3c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "unk_virtuals.h"
#include "ov003/code_020dca10.h"
#include "code_02094ec4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0204fea8.h"
#include "ov003/code_020da4c8.h"
#include "fx_sincos.h"
#include "main/code_02009e6c.h"
#include "main/code_02010668.h"
#include "fx_mtx44.h"

extern u8 gChargePointCommandList[];

const s32 gChargePulseScales[7] = {0x2000, 0x1ccc, 0x1999, 0x1666, 0x1333, 0x1199, 0x1000};
const s32 gHighChargePulseScales[7] = {0x4000, 0x3999, 0x3333, 0x2ccc, 0x2666, 0x2333, 0x2000};

void CCaptureStylerChargePoint::DrawPulse(s32 level) {
    u32 frame;

    mDrawSortKey = 0x801;
    frame = mPulseFrame + 1;
    mPulseFrame = frame;
    if (frame >= 7) {
        mPulseFrame = 0;
    }
    mPulseScale = 0x1000;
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
    G3_Scale(scale, scale, 0x1000);
    return 1;
}

void CCaptureStylerChargePoint::SubmitDraw(IDrawableListener *listener) {
    G3_PolygonAttr(0, 0, 3, 0x1f, 0x1f, 0);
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
    G3_Scale(0x1000, 0x800, 0x1000);
    return 3;
}

void CCaptureDeltaChargePoint::SubmitDraw(IDrawableListener *listener) {
    s32 sine;
    s32 cosine;
    s32 angleIndex;

    reg_G3_TEXIMAGE_PARAM = 0x40000000;
    G3_PolygonAttr(0, 0, 3, 0x1f, 0x1f, 0);
    angleIndex = mAngle >> 4 << 1;
    G3_RotZ(FX_SinCosTable_[angleIndex], FX_SinCosTable_[angleIndex + 1]);
    sine = SIN_OF_ANGLE(0x5300);
    cosine = COS_OF_ANGLE(0x5300);
    for (s32 index = 0; index < 3; index++) {
        G3_Begin(0);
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
    mActor.SetAnim(2, 1);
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
        case 3:
            pointY3 = mY;
            mChargePoint.mX = mX;
            mChargePoint.mY = pointY3;
            mChargePoint.DrawPulse(drawLevel);
            break;
    }
}

typedef s32 (*FN)(...);
