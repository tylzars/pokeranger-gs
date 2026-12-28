#include "unk_plain_types.h"
#include "ov023/code_020d70bc.h"
#include "main/code_0200ce30.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "g3_inlines.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "ov003/code_020edb9c.h"
#include "code_02074a94.h"

CWaterGauge::CWaterGauge()
    : mFlags(0), mOwner(NULL), mOffsetX(0), mOffsetY(0), mOffsetHeight(0), mX(0), mY(0), mHeight(0) {}

CWaterGauge::~CWaterGauge() {
    NopWaterGauge();
}

void NopWaterGauge(void) {}

static inline void FollowOwnerPosition(CWaterGauge *gauge) {
    gauge->mX = gauge->mOffsetX + gauge->mOwner->GetPosition()->mX;
    gauge->mY = gauge->mOffsetY + gauge->mOwner->GetPosition()->mY;
    gauge->mHeight =
        gauge->mOffsetHeight + (gauge->mOwner->mHeightMotion.mBaseHeight + gauge->mOwner->mHeightMotion.mOffset);
}

void CWaterGauge::UpdatePosition(s32 unused) {
    FollowOwnerPosition(this);
}

void CWaterGauge::Setup(CActor *actor, s32 sortKey) {
    mOwner = actor;
    mDrawSortKey = sortKey;
}

void CWaterGauge::SetOffset(s32 x, s32 y, s32 height) {
    mOffsetX = x;
    mOffsetY = y;
    mOffsetHeight = height;
    if (!mOwner) {
        return;
    }
    FollowOwnerPosition(this);
}

void CDrawable::AddToRendererOtherTwin() {
    gRenderer.AddDrawable(this);
}

s32 CWaterGauge::SetupDraw(s32 depth, Vec2 *unused) {
    s32 screenY;

    G3_RestoreMtx(0);
    screenY = mY - mHeight;
    G3_Translate(mX >> 0xc, screenY >> 0xc, depth);
    return 3;
}

void CWaterGauge::SubmitDraw(IDrawableListener *listener) {
    s32 barColor;
    s16 barX;

    reg_G3_TEXIMAGE_PARAM = 0x20000000;
    G3_PolygonAttr(0, 0, 3, 0x3f, 0x1f, 0x800);
    barX = (mGaugeValue << 0x10) / mGaugeMax >> 0xc;
    if (barX != 0) {
        barX -= 8;
        barColor = 0x3e0;
        if ((mFlags & WATER_GAUGE_EFFECT_COLOR) != 0) {
            barColor = 0x7f75;
        }
        reg_G3_COLOR = barColor;
        G3_Begin(1);
        G3_Vtx(-8, -5, 2);
        reg_G3_VTX_XY = -0x50000 | (u16) barX;
        reg_G3_VTX_XY = -0x10000 | (u16) barX;
        reg_G3_VTX_XY = -8;
        G3_End();
    }
    G3_Color(0x1f);
    G3_Begin(1);
    G3_Vtx(-8, -5, 1);
    G3_VtxXY(8, -5);
    G3_VtxXY(8, -1);
    G3_VtxXY(-8, -1);
    G3_End();
    G3_Color(mFrameColor);
    G3_Begin(1);
    G3_Vtx(-9, -6, 0);
    G3_VtxXY(9, -6);
    G3_VtxXY(9, 0);
    G3_VtxXY(-9, 0);
    G3_End();
}

void CWaterGauge::SetGaugeValue(s32 gaugeMax, s32 gaugeValue) {
    mGaugeMax = gaugeMax;
    if (gaugeValue > gaugeMax) {
        gaugeValue = gaugeMax;
    } else if (gaugeValue < 0) {
        gaugeValue = 0;
    }
    mGaugeValue = gaugeValue;
}

void CWaterGauge::NopWaterGaugeHide() {}
