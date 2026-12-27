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

CSkyShadow::CSkyShadow() : mOwner(NULL), mSizeScale(0x1000) {}

CSkyShadow::~CSkyShadow() {}

void CSkyShadow::Setup(CSkyActor *owner, struct SkyCamera *camera) {
    mOwner = owner;
    RequestData(&gCurrentSkyContext->mActorDataManage, 0x18dd, -1, 5);
    SetAnim(1, 0);
    mAlpha = 0x10;
    mDrawImp.mPolygonId = 6;
    mCamera = camera;
    mUsesFixedSortKey = TRUE;
    mFixedSortKey = 0;
    mFlags = mFlags | (SKY_ACTOR_IN_WORLD | SKY_ACTOR_CAMERA_ROLL | SKY_ACTOR_PITCH_TILT);
    Enable();
}

void CSkyShadow::SetSize(s32 size) {
    s32 fixedSize;

    fixedSize = size << 0xc;
    mSizeScale = fixedSize / 0x40;
}

void CSkyShadow::Update(s32 frames) {
    CSkyActor *owner;
    s32 z;
    s32 depth;
    s32 fade;
    s32 height;
    s32 sizeScale;
    s32 shrink;
    s32 heightScale;
    s32 ownScale;
    s32 scale;
    s32 animSpeed;
    struct Vec3 position;

    owner = mOwner;
    if (!owner) {
        return;
    }
    if (owner->mAlpha != 0) {
        if ((mFlags & SKY_SHADOW_FROM_SCREEN) != 0) {
            mCamera->ScreenToWorld(owner->GetPosition(), owner->mViewDepth, &position);
        } else {
            position.x = owner->mWorldPosition.x;
            position.y = owner->mWorldPosition.y;
            position.z = owner->mWorldPosition.z;
        }
        z = position.z;
        mWorldPosition.x = position.x;
        mWorldPosition.y = -0x50000;
        mWorldPosition.z = z;
        depth = mCamera->GetFlatDepthFromTarget(&position);
        if (depth > 0x180000) {
            mAlpha = 0;
        } else if (depth <= 0) {
            mAlpha = 6;
        } else {
            fade = depth * -6;
            mAlpha = fade / 0x180000 + 6;
        }
        height = (position.y >> 0xc) + 0x50;
        if (height < 0) {
            height = 0;
        } else if (height > 0xc0) {
            mAlpha = 0;
            height = 0xc0;
        }
        sizeScale = mSizeScale;
        shrink = height * ((sizeScale >> 1) - sizeScale);
        heightScale = sizeScale + shrink / 0xc0;
        ownScale = mScale;
        scale = FX_Mul(heightScale, ownScale);
        mDrawImp.mScaleX = scale;
        mDrawImp.mScaleY = scale;
        animSpeed = gCurrentSkyContext->mEnvEffectManage->mSpeed;
        if (animSpeed > 0x1000) {
            animSpeed = 0x1000;
        }
        mAnimSpeed = animSpeed;
    } else {
        mAlpha = 0;
    }
    CActor::Update(1);
}
