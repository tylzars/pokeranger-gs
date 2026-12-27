#include "ov003/code_021122e0.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "main/code_02023108.h"
#include "code_020727d4.h"
#include "ov003/code_0210aa8c.h"
#include "code_020744a4.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02102428.h"
#include "registers.h"
#include "ov003/code_02103d64.h"
#include "fx_mtx44.h"
#include "ov003/code_020feb94.h"

CSkyShotObject::CSkyShotObject() {}

void CSkyShotObject::Update(s32 frames) {
    s32 state;
    CSkyActor *shadow;

    state = mState;
    switch (state) {
        case SKY_SHOT_STATE_FLY:
            UpdateFlight();
            break;
        case 3:
            NopSkyShot();
            break;
        case SKY_SHOT_STATE_RAY:
            UpdateRay();
            break;
    }
    UpdateHitPosition(0, 0);
    UpdatePlayerHit();
    CSkyActor::Update(frames);
    if ((mFlags & SKY_ACTOR_HAS_SHADOW) == 0) {
        return;
    }
    shadow = &mShadow;
    shadow->Update(frames);
}

void CSkyShotObject::UpdateFlight() {
    struct Vec3 position = mWorldPosition;
    VEC_MultAdd(mSpeed, &mDirection, &position, &position);
    mSpeed += mSpeedChangePerCall;
    struct Vec3 newPosition = position;
    mWorldPosition.x = newPosition.x;
    mWorldPosition.y = newPosition.y;
    mWorldPosition.z = newPosition.z;
    mViewDepth = mCamera->GetViewDepth(&mWorldPosition);
    s32 scale = 0xa646e000 / (s64) mViewDepth;
    if (mDirection.z > 0 && position.z < 0) {
        s32 startZ = mStartPosition.z;
        s32 distanceZ = position.z - startZ;
        if (distanceZ < 0) {
            distanceZ = -distanceZ;
        }
        if (startZ < 0) {
            startZ = -startZ;
        }
        s32 ratio = distanceZ / (startZ >> 0xc);
        scale = FX_Mul(scale, ratio);
        mShadow.mScale = scale;
    }
    mDrawImp.mScaleX = scale;
    mDrawImp.mScaleY = scale;
    s32 flatDepth = mCamera->GetFlatDepthFromTarget(&position);
    mFixedSortKey = 0xc00 - (flatDepth >> 0xc);
    s32 screenX;
    s32 screenY;
    mCamera->ProjectToScreen(&position, &screenX, &screenY);
    SetPositionXY(screenX << 0xc, screenY << 0xc);
    if (scale >= 0) {
        if (flatDepth < 0) {
            flatDepth = -flatDepth;
        }
        if (flatDepth <= 0x400000 && UpdateHasLeftScreen(FX_Mul(scale, mHitRadius) + 0x20000) != TRUE) {
            return;
        }
    }
    Disable();
}

void CSkyShotObject::UpdateRay() {
    s32 frames = ++mRayFrames;
    if (frames >= mRayFrameCount) {
        Disable();
        return;
    }
    if (frames <= mHitDelayFrameCount) {
        return;
    }
    CSkyContext *context = gCurrentSkyContext;

    if (IsHitting(&context->mPlayer) != TRUE) {
        return;
    }
    context->mPlayer.TakeDamage(0, 0, 0x3c, mDamage);
}

void NopSkyShot(void) {}

void CSkyShotObject::SetupShot() {
    mState = SKY_SHOT_STATE_NONE;
    mFlags = 0;
    mFlags |= SKY_ACTOR_DEPTH_FROM_Z;
    mRayFrames = 0;
    mShadow.Setup(this, &gSkyCameras[1]);
    mShadow.mFlags = mShadow.mFlags | SKY_SHADOW_FROM_SCREEN;
    mShadow.SetSize(0x20);
}

void CSkyShotObject::UpdatePlayerHit() {
    s32 z;
    CSkyContext *context;
    s32 screenX;
    s32 screenY;

    if ((mFlags & SKY_SHOT_NO_BODY_HIT) != 0) {
        return;
    }
    struct Vec3 position = mWorldPosition;
    z = position.z;
    context = gCurrentSkyContext;
    if (z <= -0x5000) {
        return;
    }
    if (z >= 0x5000) {
        return;
    }
    mCamera->ProjectToScreen(&position, &screenX, &screenY);
    SetPositionXY(screenX << 0xc, screenY << 0xc);
    if ((context->mFlags & 0x80) == 0) {
        return;
    }
    if (IsHitting(&context->mPlayer) != TRUE) {
        return;
    }
    mFlags = (mFlags | SKY_SHOT_NO_BODY_HIT) & ~2;
    context->mPlayer.TakeDamage(0, 0, 0x3c, mDamage);
    Disable();
}

BOOL CSkyActor::IsHitting(CSkyActor *other) {
    s32 deltaX __attribute__((aligned(4)));
    s32 deltaY;
    s32 reach;
    BOOL isHitting;

    deltaX = other->mHitX - mHitX;
    deltaY = other->mHitY - mHitY;
    reach = other->mHitRadius + mHitRadius;
    isHitting = FALSE;
    if ((deltaX < 0 ? -deltaX : deltaX) > reach) {
        return isHitting;
    }
    if ((deltaY < 0 ? -deltaY : deltaY) > reach) {
        return isHitting;
    }
    if ((s32) (((s64) deltaX * deltaX + 0x800) >> 12) + (s32) (((s64) deltaY * deltaY + 0x800) >> 12) <=
        (s32) (((s64) reach * reach + 0x800) >> 12)) {
        isHitting = TRUE;
    }
    return isHitting;
}

void CSkyShotObject::Draw() {
    CSkyActor *shadow;

    if ((mFlags & SKY_SHOT_NOT_DRAWN) != 0) {
        return;
    }
    CSkyActor::Draw();
    if ((mFlags & SKY_ACTOR_HAS_SHADOW) == 0) {
        return;
    }
    shadow = &mShadow;
    shadow->Draw();
}

static inline s32 UpdateHasLeftScreen_inline(Vec2 *point, s32 left, s32 top, s32 width, s32 height) {
    if (point->mX >= left && point->mX < left + width && point->mY >= top && point->mY < top + height) {
        return 1;
    }
    return 0;
}

BOOL CSkyActor::UpdateHasLeftScreen(s32 margin) {
    s32 width = margin * 2 + 0x100000;
    s32 height = margin * 2 + 0xc0000;
    s32 edge = -margin;

    if ((mFlags & SKY_ACTOR_WAS_ON_SCREEN) != 0) {
        if (!UpdateHasLeftScreen_inline(GetPosition(), edge, edge, width, height)) {
            return TRUE;
        }
    } else if (UpdateHasLeftScreen_inline(GetPosition(), edge, edge, width, height)) {
        mFlags |= SKY_ACTOR_WAS_ON_SCREEN;
    }
    return FALSE;
}

CSkyShotObject::~CSkyShotObject() {}
