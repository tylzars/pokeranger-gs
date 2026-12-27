#include "unk_plain_types.h"
#include "ov003/code_0210aa8c.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02109db8.h"
#include "code_02094ec4.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02102428.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

CSkyShadow::CSkyShadow() : mUnk_258(0), mUnk_25c(0x1000) {}

CSkyShadow::~CSkyShadow() {}

void CSkyShadow::func_ov003_0210b448(CSkyActor *a1, struct SkyCamera *a2) {
    mUnk_258 = a1;
    RequestData(&gCurrentSkyContext->mActorDataManage, 0x18dd, -1, 5);
    SetAnim(1, 0);
    mAlpha = 0x10;
    mDrawImp.mPolygonId = 6;
    mCamera = a2;
    mUsesFixedSortKey = 1;
    mFixedSortKey = 0;
    mFlags = mFlags | (SKY_ACTOR_IN_WORLD | SKY_ACTOR_CAMERA_ROLL | SKY_ACTOR_PITCH_TILT);
    Enable();
}

void CSkyShadow::func_ov003_0210b4e0(s32 a1) {
    s32 v1;

    v1 = a1 << 0xc;
    mUnk_25c = v1 / 0x40;
}

void CSkyShadow::Update(s32 a1) {
    CSkyActor *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Vec3 sp0;

    v1 = mUnk_258;
    if (!v1) {
        return;
    }
    if (v1->mAlpha != 0) {
        if ((mFlags & 0x80000000) != 0) {
            mCamera->ScreenToWorld(v1->GetPosition(), v1->mViewDepth, &sp0);
        } else {
            sp0.x = v1->mWorldPosition.x;
            sp0.y = v1->mWorldPosition.y;
            sp0.z = v1->mWorldPosition.z;
        }
        v2 = sp0.z;
        mWorldPosition.x = sp0.x;
        mWorldPosition.y = -0x50000;
        mWorldPosition.z = v2;
        v3 = mCamera->GetFlatDepthFromTarget(&sp0);
        if (v3 > 0x180000) {
            mAlpha = 0;
        } else if (v3 <= 0) {
            mAlpha = 6;
        } else {
            v4 = v3 * -6;
            mAlpha = v4 / 0x180000 + 6;
        }
        v5 = (sp0.y >> 0xc) + 0x50;
        if (v5 < 0) {
            v5 = 0;
        } else if (v5 > 0xc0) {
            mAlpha = 0;
            v5 = 0xc0;
        }
        v6 = mUnk_25c;
        v7 = v5 * ((v6 >> 1) - v6);
        v8 = v6 + v7 / 0xc0;
        v9 = mScale;
        v10 = FX_Mul(v8, v9);
        mDrawImp.mScaleX = v10;
        mDrawImp.mScaleY = v10;
        v11 = gCurrentSkyContext->mEnvEffectManage->mSpeed;
        if (v11 > 0x1000) {
            v11 = 0x1000;
        }
        mAnimSpeed = v11;
    } else {
        mAlpha = 0;
    }
    CActor::Update(1);
}
