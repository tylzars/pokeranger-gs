#include "ov003/code_021018e4.h"
#include "fx_mtx44.h"
#include "game_files.h"
#include "actor_load_flags.h"

CSkyShadow::CSkyShadow() : mOwner(NULL), mSizeScale(FIXED12_UNIT) {}

CSkyShadow::~CSkyShadow() {}

void CSkyShadow::Setup(CSkyActor *owner, struct SkyCamera *camera) {
    mOwner = owner;
    RequestData(&gCurrentSkyContext->mActorDataManage, FILE_SKY_SHADOW_ACTOR, -1,
                ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS);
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
        if (animSpeed > FIXED12_UNIT) {
            animSpeed = FIXED12_UNIT;
        }
        mAnimSpeed = animSpeed;
    } else {
        mAlpha = 0;
    }
    CActor::Update(1);
}
