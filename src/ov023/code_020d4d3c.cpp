#include "ov023/code_020d4d3c.h"
#include "unk_plain_types.h"
#include "ov023/code_020d1a58.h"
#include "main/code_02010000.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "main/code_0200fbcc.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d641c_ov023.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d33a0.h"
#include "code_020793dc.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_02027504.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_0201071c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "dma_busy_and_transfer_wait.h"
#include "main/code_0201ab68.h"
#include "graphics_hardware_startup.h"
#include "unk_virtuals.h"
#include "main/code_0200c14c.h"
#include "main/code_02010d78.h"
#include "gx_inlines.h"
#include "g3_inlines.h"

CWaterLaser::CWaterLaser() {}

void CWaterLaser::Update(s32 frames) {
    CActor *shooterForX;
    s32 offsetX;
    CActor *shooterForY;
    s32 offsetY;
    u32 i;

    switch (mState) {
        case WATER_LASER_STATE_EXTEND:
            UpdateExtend();
        default:
            shooterForX = mShooter;
            offsetX = shooterForX->mAnimPlayer.mOffset.mX;
            {
                s32 x = shooterForX->GetPosition()->mX;
                x += offsetX;
                mOriginX = x;
            }
            shooterForY = mShooter;
            offsetY = shooterForY->mAnimPlayer.mOffset.mY;
            {
                s32 y = shooterForY->GetPosition()->mY;
                y += offsetY;
                mOriginY = y;
            }
            {
                CActor *heightShooter = mShooter;
                s32 height = heightShooter->mHeightMotion.mBaseHeight + heightShooter->mHeightMotion.mOffset;
                mOriginHeight = height + heightShooter->mAnimPlayer.mHeight;
            }
            break;
        case WATER_LASER_STATE_LEAVE:
            UpdateLeave();
            break;
    }
    UpdatePositions();
    CActor::Update(frames);
    for (i = 0; i < 0x16; i++) {
        CActor *segment = &mSegments[i];
        segment->Update(frames);
    }
    CActor *startActor = &mStartActor;
    startActor->Update(frames);
    UpdatePlayerHit();
}

void CWaterLaser::Draw() {
    u32 i;
    CActor *drawnSegment;
    CActor *startActor;

    if (mEnabled != FALSE) {
        CWaterActor::Draw();
    }
    CActor *segment = mSegments;
    i = 0;
    do {
        if (segment->mEnabled != FALSE) {
            drawnSegment = segment;
            drawnSegment->Draw();
        }
        i++;
        segment++;
    } while (i < 0x16);
    if (mStartActor.mEnabled == FALSE) {
        return;
    }
    startActor = &mStartActor;
    startActor->Draw();
}

void StartWaterLaser(CWaterLaser *self, CActor *shooter, struct WaterShotParams *params, Vec2 offset) {
    u16 angle;

    self->mShooter = shooter;
    self->mParams = params;
    self->mMoveCenter = offset;
    self->SetPosition(&offset);
    self->mUnused2D60 = 0;
    self->mFlags = 0;
    self->mMoveFrames = 0;
    if (self->mParams->mSpeed < 0) {
        angle = 0xc000;
        self->mHeadOffsetY = angle - 0x1c000;
    } else {
        self->mHeadOffsetY = 0x10000;
        angle = 0x4000;
    }
    self->SetData(self->mParams->mActorData, NULL);
    self->func_02053858_inline2(angle);
    self->mUsesFixedSortKey = TRUE;
    self->mFixedSortKey = -0xff;
    self->SetAnim(1, 0);
    self->Enable();
    self->mFlags |= 2;
    self->mSegmentCount = 0;
    for (u32 i = 0; i < 22; i++) {
        self->mSegments[i].SetData(self->mParams->mActorData, NULL);
        self->mSegments[i].func_02053858_inline2(angle);
        self->mSegments[i].mUsesFixedSortKey = TRUE;
        self->mSegments[i].mFixedSortKey = -0x100;
        self->mSegments[i].SetAnim(2, 0);
        self->mSegments[i].Disable();
    }
    self->mStartActor.SetData(self->mParams->mActorData, NULL);
    self->mStartActor.func_02053858_inline2(angle);
    self->mStartActor.mUsesFixedSortKey = TRUE;
    self->mStartActor.mFixedSortKey = -0x100;
    self->mStartActor.SetAnim(4, 0);
    self->mStartActor.Enable();
    s32 offsetX = self->mShooter->mAnimPlayer.mOffset.mX;
    s32 shooterX = self->mShooter->GetPosition()->mX;
    self->mOriginX = shooterX + offsetX;
    s32 offsetY = self->mShooter->mAnimPlayer.mOffset.mY;
    s32 shooterY = self->mShooter->GetPosition()->mY;
    self->mOriginY = shooterY + offsetY;
    s32 height = self->mShooter->mHeightMotion.mBaseHeight + self->mShooter->mHeightMotion.mOffset;
    self->mOriginHeight = height + self->mShooter->mAnimPlayer.mHeight;
    self->UpdatePositions();
    self->mState = WATER_LASER_STATE_EXTEND;
}

void CWaterLaser::UpdateExtend() {
    s32 direction;
    s32 i;
    s32 pixels;

    mShooter->GetPosition();
    mShooter->GetPosition();
    direction = 1;
    mHeadOffsetY += mParams->mSpeed;
    pixels = mHeadOffsetY >> 0xc;
    if (pixels < 0) {
        pixels = -pixels;
    }
    mSegmentCount = (pixels - 0x18) >> 4;
    if (mParams->mSpeed < 0) {
        direction -= 2;
    }
    if (mSegmentCount >= 0) {
        if ((u32) mSegmentCount >= 0x16) {
            mSegmentCount = 0x16;
            mHeadOffsetY = direction * 0x168000;
            mState = WATER_ACTOR_STATE_IDLE;
        } else {
            mSegments[21].Enable();
        }
        for (i = 0; i < mSegmentCount; i++) {
            mSegments[i].Enable();
        }
    }
    if ((mFlags & WATER_LASER_HIT_AT_PLAYER_Y) != 0) {
        return;
    }
    CWaterPlayer *player = &gWaterContextObject.mPlayer;
    Vec2 position = *GetPosition();
    mHitPosition.mX = position.mX;
    mHitPosition.mY = position.mY + direction * -0x8000;
    if (direction < 0) {
        if (mHitPosition.mY < player->mHitCircle.mUnk_04) {
            mFlags |= WATER_LASER_HIT_AT_PLAYER_Y;
        }
    } else {
        if (mHitPosition.mY > player->mHitCircle.mUnk_04) {
            mFlags |= WATER_LASER_HIT_AT_PLAYER_Y;
        }
    }
}

void CWaterLaser::UpdateLeave() {
    s32 i;

    mMoveCenter.mY += mParams->mSpeed;
    if (mSegmentCount != 0) {
        for (i = 0; i < mSegmentCount; i++) {
            Vec2 position = *mSegments[i].GetPosition();
            if (position.mY > 0x170000 || position.mY < -0x70000) {
                mSegments[i].Disable();
                mSegmentCount--;
            }
        }
    } else {
        Disable();
        mStartActor.Disable();
        mState = WATER_ACTOR_STATE_IDLE;
    }
    mHitPosition = *mSegments[0].GetPosition();
    if ((mFlags & WATER_LASER_HIT_AT_PLAYER_Y) == 0) {
        return;
    }
    CWaterPlayer *player = &gWaterContextObject.mPlayer;
    s32 y = mHitPosition.mY;
    if (mParams->mSpeed < 0) {
        if (y < player->mHitCircle.mUnk_04) {
            *(volatile s32 *) &mFlags &= ~WATER_LASER_HIT_AT_PLAYER_Y;
        }
    } else {
        if (y > player->mHitCircle.mUnk_04) {
            *(volatile s32 *) &mFlags &= ~WATER_LASER_HIT_AT_PLAYER_Y;
        }
    }
}

static inline struct Vec2 mk_(s32 x, s32 y) {
    struct Vec2 r;
    r.mX = x;
    r.mY = y;
    return r;
}

inline void CWaterLaser::SetHitCircleCenter(struct Vec2 position) {
    mHitCircle.mUnk_00 = position.mX;
    mHitCircle.mUnk_04 = position.mY + (mHeightMotion.mBaseHeight + mHeightMotion.mOffset);
}

void CWaterLaser::UpdatePlayerHit() {
    s32 y;
    CWaterPlayer *player;

    player = &gWaterContextObject.mPlayer;
    if ((mFlags & WATER_LASER_HIT_AT_PLAYER_Y) != 0) {
        y = player->mHitCircle.mUnk_04;
        SetHitCircleCenter(mk_(GetPosition()->mX, y));
    } else {
        SetHitCircleCenter(mHitPosition);
    }
    if (IsHitting(&player->mHitCircle) != TRUE) {
        return;
    }
    player->TakeDamage(mParams->mKnockback, mDamage);
}

void CWaterLaser::UpdatePositions() {
    CWaterLaser *laser;
    s32 height;
    s32 offsetX;
    CActor *head;
    s32 originX;
    s32 baseY;
    s32 direction;
    s32 segmentOffsetY;
    u32 i;
    CActor *segment;
    CActor *placedSegment;
    CActor *endSegment;
    CActor *startActor;

    laser = this;
    height = mOriginHeight;
    offsetX = laser->mMoveCenter.mX;
    head = laser;
    originX = mOriginX;
    direction = 1;
    baseY = mOriginY + mMoveCenter.mY - 0x18000;
    if (mParams->mSpeed < 0) {
        direction -= 2;
    }
    head->SetPositionAndHeight(originX + offsetX, baseY + laser->mHeadOffsetY, height);
    segmentOffsetY = direction * 0x18000;
    i = 0;
    segment = laser->mSegments;
    do {
        placedSegment = segment;
        placedSegment->SetPositionAndHeight(originX + offsetX, baseY + segmentOffsetY, height);
        i++;
        segmentOffsetY += direction << 0x10;
        segment++;
    } while (i < 0x16);
    endSegment = &laser->mSegments[21];
    endSegment->SetPositionAndHeight(originX + offsetX, baseY + laser->mHeadOffsetY - direction * 0xe000, height);
    startActor = &laser->mStartActor;
    startActor->SetPositionAndHeight(originX + offsetX, baseY, height);
}

CWaterLaser::~CWaterLaser() {}
