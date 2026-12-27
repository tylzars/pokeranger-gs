#include "unk_plain_types.h"
#include "code_02070e08.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f230.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02029ac4.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02103d64.h"
#include "main/code_02003060.h"
#include "ov003/code_02109db8.h"
#include "main/code_02023f64.h"
#include "g3_inlines.h"
#include "main/code_0202b3ec.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_0210aa8c.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "main/code_020646d4.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_021106e4.h"
#include "code_02070dfc.h"
#include "main/code_0205167c.h"
#include "fx_mtx44.h"
#include "main/code_02025fc4.h"
#include "ov003/code_0211a6a8.h"
#include "code_0208d024.h"
#include "main/code_02004774.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020667e0.h"
#include "ov003/code_021122e0.h"
#include "main/code_02012fe8.h"
#include "main/code_02028e3c.h"
#include "mi_memory.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_020218b4.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "code_020727d4.h"
#include "code_020744a4.h"
#include "registers.h"

CSkyEnemyObject::CSkyEnemyObject() {}

void CSkyEnemyObject::Init(SkyCamera *camera) {
    u32 unused;

    mState = 0;
    mUnused210 = 0;
    mUnused780 = 0;
    mUnused77C = 0x16c;
    mCamera = camera;
    mIcon.Setup(&gCurrentSkyContext->mActorDataManage, this, 0, 0, 0x20000);
    mIcon.SetCamera(camera);
    mSwayFrames = 0;
    mSwayWaitFrames = RandFromContext16(&gRandContext, 0xf0);
    mUnused784 = 0;
    mAppearFrames = 0;
    mScaleFrameCount = 0;
    mAlphaFrameCount = 0;
    mRotationFrameCount = 0;
    mUnusedA00 = 0xb00;
    mShadow.Setup(this, mCamera);
    mShadow.SetSize(0x20);
}

static inline void SetEnemyWorldPosition(CSkyEnemyObject *enemy, Vec3 position) {
    enemy->mWorldPosition.x = position.x;
    enemy->mWorldPosition.y = position.y;
    enemy->mWorldPosition.z = position.z;
}

void CSkyEnemyObject::Update(s32 frames) {
    if ((mFlags & SKY_ENEMY_SCRIPT_RUNNING) && !(mFlags & (SKY_ENEMY_BEING_CAPTURED | SKY_ENEMY_TARGETED))) {
        mScriptRunner.ExecInstructions(0xfffff);
    }
    switch (mState) {
        case SKY_ENEMY_STATE_ADD_CAPTURE:
            SwitchToScreenPosition();
            HideIcon();
            AddCapturePokemon();
            mState = 0;
            break;
        case SKY_ENEMY_STATE_FLY_DEPTH: {
            Vec3 position = mWorldPosition;

            position.z += mDepthSpeed;
            SetEnemyWorldPosition(this, position);
            break;
        }
        case SKY_ENEMY_STATE_FLY_DEPTH_HIT: {
            Vec3 position = mWorldPosition;

            if (position.z > -0xf000 && position.z < 0x5000 && IsHittingPlayer() == TRUE) {
                gCurrentSkyContext->mPlayer.TakeDamage(0, 0, 0x3c, 5);
            }
            position.z += mDepthSpeed;
            SetEnemyWorldPosition(this, position);
            break;
        }
        case SKY_ENEMY_STATE_SCREEN_MOVE:
            UpdateMove();
            break;
        case SKY_ENEMY_STATE_ARC_MOVE:
            UpdateArcMove();
            break;
        case SKY_ENEMY_STATE_APPEAR_ON_ADD:
            UpdateAppearOnAdd();
            break;
        case SKY_ENEMY_STATE_REAPPEAR:
            UpdateReappear();
            break;
        case SKY_ENEMY_STATE_POINT_MOVE:
            UpdateMove();
            break;
        case SKY_ENEMY_STATE_DROP_AWAY:
            UpdateDropAway();
            break;
        case SKY_ENEMY_STATE_APPEAR:
            UpdateAppear();
            break;
    }
    if (mFlags & SKY_ENEMY_AWAITING_REAPPEAR) {
        return;
    }
    UpdateScaleChange();
    UpdateAlphaChange();
    UpdateDepthDisplay();
    UpdateBaseHeight();
    UpdateRotation();
    UpdateHitPosition(0, 0);
    CSkyActor::Update(frames);
    if (mFlags & SKY_ACTOR_IN_WORLD) {
        UpdateScreenPosition();
        SetDrawScale(mBaseScale, mBaseScale);
    }
    mIcon.Update(frames);
    if ((mFlags & SKY_ENEMY_HAS_PLAYER_CHECKS) && (mFlags & SKY_ENEMY_PLAYER_CHECKS_ON)) {
        UpdateTargetAndMapBounds();
        UpdatePlayerNearSide();
    }
    if (mFlags & SKY_ACTOR_HAS_SHADOW) {
        mShadow.Update(frames);
    }
}

void CSkyEnemyObject::UpdateMove() {
    s32 frames;
    s32 frameCount;
    s32 startX;
    s32 startY;
    s32 startZ;
    s32 depthFrames;
    s32 depthFrameCount;
    s32 startDepth;
    s32 perspectiveScale;
    s32 baseScale;
    s32 scale;

    if ((mFlags & SKY_ACTOR_IN_WORLD) != 0) {
        frames = mMoveFrames + 1;
        mMoveFrames = frames;
        frameCount = mMoveFrameCount;
        if (frames >= frameCount) {
            mMoveFrames = frameCount;
            mState = SKY_ENEMY_STATE_IDLE;
        }
        startX = mMoveStartPos.x;
        mWorldPosition.x = startX + mMoveFrames * (mMoveGoalPos.x - startX) / mMoveFrameCount;
        startY = mMoveStartPos.y;
        mWorldPosition.y = startY + mMoveFrames * (mMoveGoalPos.y - startY) / mMoveFrameCount;
        startZ = mMoveStartPos.z;
        mWorldPosition.z = startZ + mMoveFrames * (mMoveGoalPos.z - startZ) / mMoveFrameCount;
        return;
    }
    *(u32 *) &mFlags = *(u32 *) &mFlags & ~SKY_ENEMY_HIDDEN;
    if (mMoveGoalPos.z != mWorldPosition.z) {
        depthFrames = mMoveFrames + 1;
        mMoveFrames = depthFrames;
        depthFrameCount = mMoveFrameCount;
        if (depthFrames >= depthFrameCount) {
            mMoveFrames = depthFrameCount;
        }
        startDepth = mMoveStartPos.z;
        mWorldPosition.z = startDepth + mMoveFrames * (mMoveGoalPos.z - startDepth) / mMoveFrameCount;
        if ((mFlags & SKY_ACTOR_FIXED_SCALE) == 0) {
            perspectiveScale = GetPerspectiveScale(&mWorldPosition);
            if (perspectiveScale <= 0 || perspectiveScale > 0x6000) {
                mFlags = mFlags | SKY_ENEMY_HIDDEN;
            }
            baseScale = mBaseScale;
            scale = FX_Mul(baseScale, perspectiveScale);
            mScale = scale;
            mDrawImp.mScaleX = scale;
            mDrawImp.mScaleY = scale;
        }
    }
    if (IsMoving() == 0) {
        mState = SKY_ENEMY_STATE_IDLE;
    }
}

void CSkyEnemyObject::UpdateArcMove() {
    struct Vec2 pos;
    struct MtxFx22 mtx;

    mMoveFrames++;
    if (mMoveFrames >= mMoveFrameCount) {
        mMoveFrames = mMoveFrameCount;
        mState = SKY_ENEMY_STATE_IDLE;
    }
    if (mMoveGoalPos.z != mMoveStartPos.z && (mFlags & SKY_ACTOR_FIXED_SCALE) == 0) {
        mWorldPosition.z = mMoveStartPos.z + mMoveFrames * (mMoveGoalPos.z - mMoveStartPos.z) / mMoveFrameCount;
        fx32 scale = FX_Mul(mBaseScale, GetPerspectiveScale(&mWorldPosition));
        mScale = scale;
        mDrawImp.mScaleX = scale;
        mDrawImp.mScaleY = scale;
    }
    s32 phase = (u16) ((mMoveFrames << 0xf) / mMoveFrameCount) >> 4 << 1;
    fx32 x = -FX_Mul(FX_SinCosTable_[phase + 1], mArcHalfLength);
    fx32 y = FX_Mul(FX_SinCosTable_[phase], mArcHeight);
    s32 angle = FX_Atan2Idx(mMoveGoalPos.y - mMoveStartPos.y, mMoveGoalPos.x - mMoveStartPos.x) >> 4 << 1;
    MTX_Rot22_(&mtx, FX_SinCosTable_[angle], FX_SinCosTable_[angle + 1]);
    s32 dx = FX_Mul(mtx._[0], x) + FX_Mul(mtx._[2], y);
    s32 centreY = mMoveStartPos.y;
    s32 centreX = mMoveStartPos.x;
    centreX += dx;
    pos.mX = centreX;
    s32 dy = FX_Mul(mtx._[1], x);
    dy += FX_Mul(mtx._[3], y);
    centreY += dy;
    pos.mY = centreY;
    SetPosition(&pos);
}

void CSkyEnemyObject::UpdateAppearOnAdd() {
    s32 slot;
    struct Vec2 *screenPos;
    s32 unused;
    s32 frames;

    if (mAppearFrames == 0) {
        UpdateDepthDisplay();
        slot = gEnvEffectManage.AddEffect(0xf3);
        screenPos = (GetPosition());
        Vec2 effectPos = *screenPos;
        effectPos.mY += 0x18000;
        gEnvEffectManage.SetSlotPosition(0xf3, slot, &effectPos);
        gEnvEffectManage.SetSlotDrawOrder(0xf3, slot, GetSortKey() + 1);
    }
    frames = mAppearFrames + 1;
    mAppearFrames = frames;
    if (frames == 0xf) {
        gSoundManager.StartSeqArc(SE_FLD_SKY_APPEAR_01);
        return;
    }
    if (frames == 0x1e) {
        mFlags = mFlags & ~SKY_ENEMY_HIDDEN;
        return;
    }
    if (frames < 0x3c) {
        return;
    }
    mAppearFrames = 0;
    mState = SKY_ENEMY_STATE_IDLE;
}

struct P478 {
    s32 x, y;
};
static inline s32 len478(struct P478 offset) {
    return ComputeApproxLength(offset.x, offset.y);
}
static inline void set478(Vec3 *destination, Vec3 vector) {
    destination->x = vector.x;
    destination->y = vector.y;
    destination->z = vector.z;
}
s32 CSkyEnemyObject::UpdateReappear() {
    BOOL isPitchChanging;
    SkyCamera *camera;
    s32 unused3;
    s32 unused4;
    s32 unused5;
    s32 unused6;
    s32 unused7;
    s32 unused8;
    s32 distance;
    s32 angleDiff;
    s32 unused11;
    Vec3 unusedPosition;

    isPitchChanging = mCamera->mPitchFrameCount != 0;
    if (isPitchChanging != FALSE) {
        return isPitchChanging;
    }
    mFlags = mFlags | SKY_ENEMY_AWAITING_REAPPEAR;
    camera = mCamera;
    struct P478 offset = {mHomePos.x - camera->mPosition.x, mHomePos.z - camera->mPosition.z};
    distance = len478(offset);
    angleDiff = (s16) ((s16) FX_Atan2Idx(-offset.x, -offset.y) - mCamera->mAngles.y);
    if (angleDiff < 0) {
        angleDiff = -angleDiff;
    }
    if ((angleDiff <= 0x4000 || distance <= 0x258000) && distance <= 0x5dc000) {
        return 0x5dc000;
    }
    HideIcon();
    mFlags = mFlags | SKY_ACTOR_IN_WORLD;
    set478(&mWorldPosition, mHomePos);
    if ((*(u32 *) &mFlags & SKY_ENEMY_HAS_SCRIPT) == 0) {
        mFlags &= ~SKY_ENEMY_HIDDEN;
    } else {
        StartScript();
        mFlags |= (SKY_ENEMY_PLAYER_CHECKS_ON | SKY_ENEMY_SCRIPT_RUNNING);
    }
    mFlags = mFlags & ~SKY_ENEMY_AWAITING_REAPPEAR;
    mAnimSpeed = 0x1000;
    mAlpha = 0x1f;
    mState = SKY_ENEMY_STATE_IDLE;
    return 1;
}

void CSkyEnemyObject::StartDropAway() {
    s32 distance;
    s32 yawIndex;

    mMoveStartPos.x = mWorldPosition.x;
    mMoveStartPos.y = mWorldPosition.y;
    mMoveStartPos.z = mWorldPosition.z;
    distance = mDepthSpeed * 0x1e;
    yawIndex = (u16) gCurrentSkyContext->mPlayer.mYaw >> 4 << 1;
    mMoveGoalPos.x = mWorldPosition.x - MUL_FIXED12_ROUNDED(distance, FX_SinCosTable_[yawIndex]);
    mMoveGoalPos.y = mWorldPosition.y - 0x80000;
    mMoveGoalPos.z = mWorldPosition.z - MUL_FIXED12_ROUNDED(distance, FX_SinCosTable_[yawIndex + 1]);
    mMoveStartPos.y = mWorldPosition.y - (SIN_OF_ANGLE(DEG_TO_ANGLE(90 << 12)) << 6);
    mMoveFrameCount = 0x3c;
    mMoveFrames = 0;
    mFlags &= ~(SKY_ENEMY_PLAYER_CHECKS_ON | SKY_ENEMY_SCRIPT_RUNNING | SKY_ENEMY_LEFT_MAP);
    mFlags &= ~(SKY_ENEMY_BOB_WAVE | SKY_ENEMY_BOB_REPEATS);
    StartAlphaChange(0, 0x3c);
    mEffectSlot = -1;
    mDropEffectPos.x = mWorldPosition.x;
    mDropEffectPos.y = mWorldPosition.y;
    mDropEffectPos.z = mWorldPosition.z;
    mDropEffectPos.y = -0x40000;
    mState = SKY_ENEMY_STATE_DROP_AWAY;
}

void CSkyEnemyObject::UpdateDropAway() {
    s32 frames;
    s32 frameCount;
    s32 startX;
    s32 startZ;
    s32 positionY;
    s32 slot;
    class EnvEffectManage *effects;
    s32 screenYFixed;
    s32 effectScale;
    s32 depth;
    s32 drawOrder;
    s32 distance;
    s32 alpha;
    s32 scaledDistance;
    s32 fadeDepth;
    s32 scaledFade;
    s32 screenX;
    s32 screenY;
    struct Vec2 effectPos;

    frames = mMoveFrames + 1;
    mMoveFrames = frames;
    frameCount = mMoveFrameCount;
    if (frames >= frameCount) {
        mMoveFrames = frameCount;
        mFlags = mFlags | (SKY_ENEMY_HIDDEN | SKY_ENEMY_DEPTH_DISPLAY);
    } else {
        startX = mMoveStartPos.x;
        mWorldPosition.x = startX + frames * (mMoveGoalPos.x - startX) / frameCount;
        startZ = mMoveStartPos.z;
        mWorldPosition.z = startZ + mMoveFrames * (mMoveGoalPos.z - startZ) / mMoveFrameCount;
        positionY = mMoveStartPos.y +
                    (FX_SinCosTable_[((u16) ((mMoveFrames << 0xf) / mMoveFrameCount + 0x4000) >> 4) << 1] << 6);
        mWorldPosition.y = positionY;
        if (positionY < -0x20000) {
            if (mEffectSlot < 0) {
                mEffectSlot = gEnvEffectManage.AddEffect(0xf7);
            }
            mFlags = mFlags & ~(SKY_ACTOR_HAS_SHADOW | (SKY_ENEMY_ICON_SHOWN | SKY_ENEMY_DEPTH_DISPLAY));
            mFixedSortKey = (mCamera->GetViewDepth(&mWorldPosition) >> 0xc) - 0x400;
        }
    }
    slot = mEffectSlot;
    if (slot < 0) {
        return;
    }
    effects = &gEnvEffectManage;
    if (effects->IsSlotDone(0xf7, slot) == 0) {
        mCamera->ProjectToScreen(&mDropEffectPos, &screenX, &screenY);
        screenYFixed = screenY << 0xc;
        effectPos.mX = screenX << 0xc;
        effectPos.mY = screenYFixed;
        effects->SetSlotPosition(0xf7, mEffectSlot, &effectPos);
        effectScale = GetPerspectiveScale(&mDropEffectPos);
        effects->SetSlotScale(0xf7, mEffectSlot, effectScale, effectScale);
        depth = GetFlatDepthFromTarget(&mDropEffectPos);
        if (depth < 0) {
            drawOrder = 0xc00 - (depth >> 0xc);
            distance = -depth;
            if (distance >= 0xa646e) {
                alpha = 1;
            } else {
                scaledDistance = distance * -0x1e;
                alpha = scaledDistance / 0xa646e + 0x1f;
            }
        } else {
            drawOrder = 0xb00 - (depth >> 0xc);
            fadeDepth = depth + 0xfff6646e;
            if (fadeDepth < 0) {
                alpha = 0x1f;
            } else if (fadeDepth >= 0xc0000) {
                alpha = 1;
            } else {
                scaledFade = fadeDepth * -0x1e;
                alpha = scaledFade / 0xc0000 + 0x1f;
            }
        }
        if (effectScale > 0x4000 || effectScale <= 0) {
            alpha = 0;
        }
        effects->SetSlotAlpha(0xf7, mEffectSlot, (u16) alpha);
        effects->SetSlotDrawOrder(0xf7, mEffectSlot, drawOrder + 0xa);
        return;
    }
    mEffectSlot = -1;
    mFlags = mFlags | SKY_ACTOR_HAS_SHADOW;
    mState = SKY_ENEMY_STATE_REAPPEAR;
}

void CSkyEnemyObject::StartAppear() {
    struct Vec2 *screenPos;
    s32 screenX;
    struct Vec2 effectPos;

    mEffectSlot = gEnvEffectManage.AddEffect(0xf3);
    screenPos = (GetPosition());
    screenX = screenPos->mX;
    effectPos.mY = screenPos->mY + 0x18000;
    effectPos.mX = screenX;
    gEnvEffectManage.SetSlotPosition(0xf3, mEffectSlot, &effectPos);
    gEnvEffectManage.SetSlotDrawOrder(0xf3, mEffectSlot, GetSortKey() + 0xa);
    mAppearFrames = 0;
    mFlags = mFlags & ~SKY_ENEMY_PLAYER_CHECKS_ON;
    mState = SKY_ENEMY_STATE_APPEAR;
}

void CSkyEnemyObject::UpdateAppear() {
    gEnvEffectManage.SetSlotDrawOrder(0xf3, mEffectSlot, GetSortKey() + 0xa);
    mAppearFrames += 1;
    if (mAppearFrames == 0xf) {
        gSoundManager.StartSeqArc(SE_FLD_SKY_APPEAR_01);
        return;
    }
    if (mAppearFrames == 0x1e) {
        mFlags = mFlags & ~SKY_ENEMY_HIDDEN;
        return;
    }
    if (mAppearFrames < 0x3c) {
        return;
    }
    mAppearFrames = 0;
    mFlags = mFlags | SKY_ENEMY_PLAYER_CHECKS_ON;
    mState = SKY_ENEMY_STATE_IDLE;
}

void CSkyEnemyObject::UpdateBaseHeight() {
    s32 flags;
    s32 frameCount;
    s32 startValue;
    s32 wave;
    s32 amplitude;
    s32 startHeight;
    s32 heightDelta;
    s32 framesFixed;
    s32 product;
    s32 frameCountFixed;

    if ((mFlags & SKY_ENEMY_HEIGHT_MOTION) == 0) {
        return;
    }
    mBobFrames = mBobFrames + 1;
    flags = mFlags;
    frameCount = mBobFrameCount;
    if ((flags & SKY_ENEMY_BOB_WAVE) != 0) {
        if (mBobFrames >= frameCount) {
            if ((flags & SKY_ENEMY_BOB_REPEATS) != 0) {
                *(u32 *) &mFlags &= ~SKY_ENEMY_BOB_CYCLE_DONE;
                mBobFrames = 0;
                if (mBobGoalValue == 0x8000) {
                    mBobFrameCount = mBobSecondHalfFrameCount;
                    mBobStartValue = 0x8000;
                    mBobGoalValue = 0x10000;
                } else {
                    mBobFrameCount = mBobFirstHalfFrameCount;
                    mBobStartValue = 0;
                    mBobGoalValue = 0x8000;
                    mFlags = mFlags | SKY_ENEMY_BOB_CYCLE_DONE;
                }
            } else {
                mBobFrames = frameCount;
            }
        }
        startValue = mBobStartValue;
        wave = FX_SinCosTable_[((u16) (startValue + mBobFrames * (mBobGoalValue - startValue) / mBobFrameCount) >>
                                4 << 1) +
                               1] -
               0x1000;
        amplitude = mBobAmplitude;
        mHeightMotion.mBaseHeight = -FX_Mul(wave, amplitude);
        return;
    }
    if (mBobFrames >= frameCount) {
        mBobFrames = frameCount;
    }
    startHeight = mBobStartValue;
    heightDelta = mBobGoalValue - startHeight;
    framesFixed = mBobFrames << 0xc;
    product = FX_Mul(heightDelta, framesFixed);
    frameCountFixed = mBobFrameCount << 0xc;
    mHeightMotion.mBaseHeight = startHeight + (s32) ((((s64) product << 0xc) / frameCountFixed));
}

void CSkyEnemyObject::StartBob(s32 amplitude, s32 firstFrames, s32 totalFrames) {
    mFlags =
        (mFlags | (SKY_ENEMY_HEIGHT_MOTION | SKY_ENEMY_BOB_REPEATS | SKY_ENEMY_BOB_WAVE)) & ~SKY_ENEMY_BOB_CYCLE_DONE;
    mBobAmplitude = amplitude >> 1;
    mBobFrames = 0;
    mBobFirstHalfFrameCount = firstFrames;
    mBobSecondHalfFrameCount = totalFrames - firstFrames;
    mBobFrameCount = mBobFirstHalfFrameCount;
    mBobStartValue = 0;
    mBobGoalValue = 0x8000;
}

void CSkyEnemyObject::RestartBob() {
    mFlags =
        (mFlags | (SKY_ENEMY_HEIGHT_MOTION | SKY_ENEMY_BOB_REPEATS | SKY_ENEMY_BOB_WAVE)) & ~SKY_ENEMY_BOB_CYCLE_DONE;
    mBobFrames = 0;
    mBobFrameCount = mBobFirstHalfFrameCount;
    mBobStartValue = 0;
    mBobGoalValue = 0x8000;
}

void CSkyEnemyObject::StartBobSweep(s32 amplitude, s32 frames, s32 startAngle, s32 goalAngle) {
    mFlags = (mFlags & ~SKY_ENEMY_BOB_REPEATS) | (SKY_ENEMY_HEIGHT_MOTION | SKY_ENEMY_BOB_WAVE);
    mBobAmplitude = amplitude >> 1;
    mBobFrames = 0;
    mBobFrameCount = frames;
    mBobStartValue = startAngle;
    mBobGoalValue = goalAngle;
}

void CSkyEnemyObject::StartHeightChange(s32 height, s32 frames) {
    mFlags = (mFlags & ~(SKY_ENEMY_BOB_WAVE | SKY_ENEMY_BOB_REPEATS)) | SKY_ENEMY_HEIGHT_MOTION;
    mBobFrames = 0;
    mBobFrameCount = frames;
    mBobStartValue = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
    mBobGoalValue = height;
}

void CSkyEnemyObject::UpdateRotation() {
    s32 frames;
    s32 frameCount;
    s32 sum;
    s32 angle;

    if (mRotationFrameCount != 0) {
        frames = mRotationFrames + 1;
        mRotationFrames = frames;
        frameCount = mRotationFrameCount;
        if (frames >= frameCount) {
            mRotationFrameCount = 0;
            mAngle = (u16) mGoalAngle;
            return;
        }
        sum = mStartAngle * (frameCount - frames) + mGoalAngle * frames;
        angle = sum < 0 ? -(-sum / frameCount) : sum / frameCount;
        mAngle = (u16) angle;
        return;
    }
    UpdateSway();
}

void CSkyEnemyObject::StartRotation(s32 angle, s32 frames) {
    s32 absAngle;
    s32 startAngle;
    s32 difference;

    mRotationFrames = 0;
    if (frames == 0) {
        mAngle = (u16) angle;
        return;
    }
    mRotationFrameCount = frames;
    mStartAngle = (u16) mAngle;
    absAngle = angle < 0 ? -angle : angle;
    mGoalAngle = angle;
    if (absAngle > 0x8000) {
        startAngle = mStartAngle;
        if (startAngle > 0x8000) {
            mStartAngle = startAngle - 0x10000;
        }
        return;
    }
    difference = angle - mStartAngle;
    if (difference < 0) {
        difference = -difference;
    }
    if (difference > 0x8000) {
        mStartAngle = mStartAngle - 0x10000;
    }
}

void CSkyEnemyObject::UpdateSway() {
    s32 storedFrames;
    u32 unused9;
    s32 scaledDown;
    s32 angle;
    s32 scaledUp;
    s32 nextFrames;
    s32 swayFrames;
    u32 unused3;
    s32 nextWait;
    s32 waitFrames;

    if ((mFlags & SKY_ENEMY_SWAY) == 0) {
        return;
    }
    waitFrames = mSwayWaitFrames;
    if (waitFrames != 0) {
        nextWait = waitFrames - 1;
        mSwayWaitFrames = nextWait;
        if (nextWait != 0) {
            return;
        }
        if (RandFromContext16(&gRandContext, 2) != 0) {
            mSwayFrames = -1;
            return;
        }
        mSwayFrames = 1;
        return;
    }
    swayFrames = mSwayFrames;
    if (swayFrames < 0) {
        swayFrames = -swayFrames;
    }
    nextFrames = swayFrames + 1;
    if (nextFrames >= 0xf0) {
        angle = 0;
        mSwayWaitFrames = RandFromContext16(&gRandContext, 0xf0);
    } else if (nextFrames <= 0x78) {
        scaledUp = nextFrames * 0xe38;
        angle = scaledUp / 0x78;
    } else {
        scaledDown = (0xf0 - nextFrames) * 0xe38;
        angle = scaledDown / 0x78;
    }
    storedFrames = swayFrames + 1;
    if (mSwayFrames >= 0) {
        mSwayFrames = storedFrames;
    } else {
        mSwayFrames = -storedFrames;
        angle = (u16) -angle;
    }
    mAngle = angle;
}

void CSkyEnemyObject::UpdateDepthDisplay() {
    s32 depth;
    s32 distance;
    s32 scaled;
    s32 farDistance;
    s32 fadeDistance;
    s32 scaledFade;
    s32 flags;
    struct Vec2 *screenPos;
    s32 screenY;
    s32 scale;
    u16 alpha;
    s32 sortKey;
    struct Vec2 effectPos;
    struct Vec2 effectScale;

    mViewDepth = GetViewDepth(&mWorldPosition);
    if ((mFlags & SKY_ENEMY_DEPTH_DISPLAY) == 0) {
        return;
    }
    mFlatDepthFromTarget = GetFlatDepthFromTarget(&mWorldPosition);
    if (gCurrentSkyContext->mMode == SKY_MODE_SKY) {
        depth = mFlatDepthFromTarget >> 0xc;
        if (mFlatDepthFromTarget < 0) {
            mFixedSortKey = 0xc00 - depth;
            distance = mFlatDepthFromTarget;
            if (distance < 0) {
                distance = -distance;
            }
            if (distance >= 0xa646e) {
                mAlpha = 0;
            } else {
                scaled = distance * -0x1f;
                mAlpha = scaled / 0xa646e + 0x1f;
            }
        } else {
            mFixedSortKey = 0xb00 - depth;
            farDistance = mFlatDepthFromTarget;
            if (farDistance < 0) {
                farDistance = -farDistance;
            }
            fadeDistance = farDistance - 0x2ee000;
            if (fadeDistance >= 0x2ee000) {
                mAlpha = 0;
            } else if (fadeDistance <= 0) {
                mAlpha = 0x1f;
            } else {
                scaledFade = fadeDistance * -0x1f;
                mAlpha = scaledFade / 0x2ee000 + 0x1f;
            }
        }
        flags = mFlags;
        if ((flags & SKY_ENEMY_ADDED_WITH_EFFECTS) != 0 && (flags & SKY_ENEMY_EFFECTS_ATTACHED) != 0) {
            UpdateScreenPosition();
            screenPos = (GetPosition());
            screenY = screenPos->mY;
            effectPos.mX = screenPos->mX;
            effectPos.mY = screenY;
            gEnvEffectManage.SetEffectPosition(0xfb, &effectPos, 0);
            gEnvEffectManage.SetEffectPosition(0xfc, &effectPos, 0);
            gEnvEffectManage.SetEffectPosition(0xfa, &effectPos, 0);
            scale = GetPerspectiveScale(&mWorldPosition);
            effectScale.mX = scale;
            effectScale.mY = scale;
            gEnvEffectManage.SetEffectScale(0xfb, &effectScale, 0);
            gEnvEffectManage.SetEffectScale(0xfc, &effectScale, 0);
            gEnvEffectManage.SetEffectScale(0xfa, &effectScale, 0);
            alpha = mAlpha;
            gEnvEffectManage.SetEffectAlpha(0xfb, alpha, 0);
            gEnvEffectManage.SetEffectAlpha(0xfc, alpha, 0);
            gEnvEffectManage.SetEffectAlpha(0xfa, alpha, 0);
            sortKey = GetSortKey();
            gEnvEffectManage.SetEffectDrawOrder(0xfb, sortKey + 1, 0);
            gEnvEffectManage.SetEffectDrawOrder(0xfc, sortKey + 1, 0);
            gEnvEffectManage.SetEffectDrawOrder(0xfa, sortKey + 1, 0);
        }
    } else {
        mFixedSortKey = 0xc00 - (mFlatDepthFromTarget >> 0xc);
    }
    mIcon.SetSortKey(GetSortKey() + 1);
}

void CSkyEnemyObject::Draw() {
    s32 flags;
    CSkyActor *shadow;

    flags = mFlags;
    if ((flags & (SKY_ENEMY_HIDDEN | SKY_ENEMY_AWAITING_REAPPEAR)) != 0) {
        return;
    }
    if ((flags & SKY_ENEMY_ICON_SHOWN) != 0) {
        mIcon.Draw();
    }
    CSkyActor::Draw();
    if ((mFlags & SKY_ACTOR_HAS_SHADOW) == 0) {
        return;
    }
    shadow = &mShadow;
    shadow->Draw();
}

void CSkyEnemyObject::ShowIcon(s32 iconKind) {
    AnimPointPosition *point;

    if ((mFlags & SKY_ENEMY_ICON_SHOWN) != 0) {
        return;
    }
    point = mAnimPlayer.GetPoint(0);
    if (point != NULL) {
        mIcon.SetOffset(point->mX << 4, 0, point->mZ - point->mY << 4);
    }
    mFlags |= SKY_ENEMY_ICON_SHOWN;
    mIcon.Show(iconKind);
}

void CSkyEnemyObject::HideIcon() {
    if ((mFlags & SKY_ENEMY_ICON_SHOWN) == 0) {
        return;
    }
    *(u32 *) &mFlags = *(u32 *) &mFlags & ~SKY_ENEMY_ICON_SHOWN;
    mIcon.Hide();
}

void CSkyEnemyObject::FireShot(Vec2 *goal, s32 pointIndex, s32 shotKind) {
    Vec2 offset;

    offset.mX = 0;
    offset.mY = 0;
    AnimPointPosition *point = mAnimPlayer.GetPoint(pointIndex);

    if (point) {
        offset.mX = point->mX << 4;
        offset.mY = point->mY << 4;
    }
    Vec2 start;

    GetPointOnScreen(&offset, &start);
    (gCurrentSkyContext->mShotObjectManage)->FireShot(start, *goal, GetViewDepth(&mWorldPosition), shotKind);
}

void CSkyActor::SwitchToScreenPosition() {
    s32 perspectiveScale;
    s32 scale;

    if ((mFlags & SKY_ACTOR_IN_WORLD) == 0) {
        return;
    }
    UpdateScreenPosition();
    if ((mFlags & SKY_ACTOR_FIXED_SCALE) == 0) {
        perspectiveScale = GetPerspectiveScale(&mWorldPosition);
        scale = FX_Mul(mBaseScale, perspectiveScale);
        mScale = scale;
        mDrawImp.mScaleX = scale;
        mDrawImp.mScaleY = scale;
    }
    mFlags = mFlags & ~SKY_ACTOR_IN_WORLD;
}

void CSkyEnemyObject::StartScreenMove(Vec3 *goal, s32 frames) {

    mMover.StartMoveByFrames(&Vec2WithConstructors(goal->x, goal->y), frames);
    mMoveStartPos = mWorldPosition;
    mMoveGoalPos = *goal;
    mMoveFrameCount = frames;
    mMoveFrames = 0;
    mState = SKY_ENEMY_STATE_SCREEN_MOVE;
}

void CSkyEnemyObject::StartArcMove(Vec3 *goal, s32 arcHeight, s32 frames) {
    s32 x = goal->x - GetPosition()->mX;
    s32 y = goal->y - GetPosition()->mY;

    mMoveStartPos.x = GetPosition()->mX + (x >> 1);
    mMoveStartPos.y = GetPosition()->mY + (y >> 1);
    mMoveStartPos.z = mWorldPosition.z;
    mArcHalfLength = ComputeApproxLength(x, y) >> 1;
    mArcHeight = arcHeight;
    mMoveGoalPos.x = goal->x;
    mMoveGoalPos.y = goal->y;
    mMoveGoalPos.z = goal->z;
    mMoveFrameCount = frames;
    mMoveFrames = 0;
    mState = SKY_ENEMY_STATE_ARC_MOVE;
}

void CSkyEnemyObject::StartMoveToPoint(Vec3 *goal, s32 frames) {
    mMoveStartPos.x = mWorldPosition.x;
    mMoveStartPos.y = mWorldPosition.y;
    mMoveStartPos.z = mWorldPosition.z;
    mMoveGoalPos.x = goal->x;
    mMoveGoalPos.y = goal->y;
    mMoveGoalPos.z = goal->z;
    mMoveFrameCount = frames;
    mMoveFrames = 0;
    mState = SKY_ENEMY_STATE_POINT_MOVE;
}

void CSkyEnemyObject::StartMoveAtAngle(s32 angle, s32 frames) {
    s32 distance;
    s32 sin;
    s32 cos;
    s64 product;
    s64 rounded;

    mMoveStartPos.x = mWorldPosition.x;
    mMoveStartPos.y = mWorldPosition.y;
    mMoveStartPos.z = mWorldPosition.z;
    distance = -mDepthSpeed * frames;
    sin = FX_SinCosTable_[(u16) angle >> 4 << 1];
    cos = FX_SinCosTable_[((u16) angle >> 4 << 1) + 1];
    product = (s64) distance * cos;
    mMoveGoalPos.x = mMoveStartPos.x + FX_Mul(distance, sin);
    rounded = (product + 0x800);
    mMoveGoalPos.y = mMoveStartPos.y;
    mMoveGoalPos.z = mMoveStartPos.z + (s32) (rounded >> 12);
    mMoveFrameCount = frames;
    mMoveFrames = 0;
    mState = SKY_ENEMY_STATE_POINT_MOVE;
}

BOOL CSkyEnemyObject::IsHittingPlayer() {
    CSkyContext *context;
    Vec2 *playerPos;
    s32 offsetX;
    s32 offsetY;
    s32 angle;
    s32 rotationX;
    s32 rotationY;
    s32 hitRange;
    s32 matrix[4];

    if ((mFlags & 6) != 0) {
        context = (CSkyContext *) (void *) gCurrentSkyContext;
        if ((context->mFlags & SKY_CONTEXT_PLAYER_HITTABLE) != 0) {
            playerPos = context->mPlayer.GetPosition();
            offsetX = playerPos->mX - mHitX;
            offsetY = playerPos->mY - mHitY;
            angle = mAngle - 0x4000 - mCamera->mAngles.z;
            if (angle != 0) {
                MTX_Rot22_(matrix, FX_SinCosTable_[(u16) -angle >> 4 << 1],
                           FX_SinCosTable_[((u16) -angle >> 4 << 1) + 1]);
                rotationX = matrix[0];
                rotationY = matrix[2];
                offsetX = FX_Mul(rotationX, offsetX) + FX_Mul(rotationY, offsetY);
            }
            hitRange = mHitRadius + context->mPlayer.mHitRadius;
            if (-hitRange < offsetX && offsetX < hitRange) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

void CSkyEnemyObject::UpdateTargetAndMapBounds() {
    CSkyContext *context;
    CSkyEnemyObject *target;
    Vec3 *cameraTarget;
    s32 distance;

    if ((mFlags & (SKY_ENEMY_HIDDEN | SKY_ENEMY_BEING_CAPTURED | SKY_ENEMY_UNTARGETABLE)) != 0) {
        return;
    }
    context = (CSkyContext *) (void *) gCurrentSkyContext;
    target = context->mPlayer.mTargetEnemy;
    if (target == this) {
        context->mPlayer.ClearTarget(this);
        mFlags = mFlags & ~SKY_ENEMY_TARGETED;
    }
    Vec3 position = mWorldPosition;
    s32 depth = position.z;
    s32 direction = FX_Atan2Idx(-(position.x - mCamera->mPosition.x), -(depth - mCamera->mPosition.z));
    s32 angleDiff = (s16) ((s16) direction - mCamera->mAngles.y);
    if (position.x < -0x1100000 || position.x > 0x1100000 || depth < -0xcc0000 || depth > 0xcc0000) {
        mFlags = mFlags | SKY_ENEMY_LEFT_MAP;
        StartDropAway();
        return;
    }
    cameraTarget = mCamera->mTarget;
    distance = ComputeApproxLength(position.x - cameraTarget->x, depth - cameraTarget->z);
    if (angleDiff < 0) {
        angleDiff = -angleDiff;
    }
    if (angleDiff >= 0x4000 || distance >= 0x10000) {
        return;
    }
    if (context->mPlayer.OfferTarget(this, distance) != TRUE) {
        return;
    }
    if (target && target != this) {
        target->mFlags = target->mFlags & ~SKY_ENEMY_TARGETED;
    }
    mFlags = mFlags | SKY_ENEMY_TARGETED;
    mState = SKY_ENEMY_STATE_IDLE;
}

void CSkyEnemyObject::UpdatePlayerNearSide() {
    s32 flags;
    Vec3 *cameraTarget;
    s32 offsetX;
    s32 offsetZ;
    CSkyContext *context;
    s16 angleDiff;
    Vec3Block position;

    flags = mFlags;
    if ((flags & SKY_ENEMY_HIDDEN) != 0) {
        return;
    }
    if ((flags & SKY_ENEMY_BEING_CAPTURED) != 0) {
        return;
    }
    position = *(struct Vec3Block *) &mWorldPosition;
    cameraTarget = mCamera->mTarget;
    offsetX = position.mAxes[0] - cameraTarget->x;
    offsetZ = position.mAxes[2] - cameraTarget->z;
    context = gCurrentSkyContext;
    if (ComputeApproxLength(offsetX, offsetZ) >= 0x60000) {
        return;
    }
    angleDiff = (s16) FX_Atan2Idx(-offsetX, -offsetZ) - mCamera->mAngles.y;
    if (angleDiff > 0x4000) {
        if (context->mPlayer.mSpeed > 0) {
            if (context->mPlayer.mNearEnemySide == SKY_PLAYER_SIDE_NONE) {
                context->mPlayer.mNearEnemySide = SKY_PLAYER_SIDE_PLUS;
            }
            return;
        }
        context->mPlayer.mNearEnemySide = SKY_PLAYER_SIDE_NONE;
        return;
    }
    if (angleDiff >= -0x4000) {
        return;
    }
    if (context->mPlayer.mSpeed > 0) {
        if (context->mPlayer.mNearEnemySide == SKY_PLAYER_SIDE_NONE) {
            context->mPlayer.mNearEnemySide = SKY_PLAYER_SIDE_MINUS;
        }
        return;
    }
    context->mPlayer.mNearEnemySide = SKY_PLAYER_SIDE_NONE;
}

void CSkyEnemyObject::StartScriptFunction(void *name) {
    MI_CpuFill8(mScriptFunctionName, 0, sizeof(mScriptFunctionName));
    MI_CpuCopy8(name, mScriptFunctionName, GetStringLength(name));
    mFlags = mFlags | SKY_ENEMY_HAS_SCRIPT;
    StartScript();
}

void CSkyEnemyObject::StartScript() {
    CSkyContext *context;

    context = gCurrentSkyContext;
    mScriptRunner.Init(mScriptStack, 0x80);
    mScriptRunner.Reset();
    mScriptRunner.StartNamedFunction(context->mScriptPlayer.mScript.GetScriptBlock(), mScriptFunctionName);
}

void CSkyEnemyObject::StartScaleChange(s32 scale, s32 frames) {
    mScaleFrames = 0;
    mScaleFrameCount = frames;
    mStartScale = mBaseScale;
    mGoalScale = scale;
    if (frames != 0) {
        return;
    }
    mScaleFrameCount = 1;
    UpdateScaleChange();
}

void CSkyEnemyObject::UpdateScaleChange() {
    s32 frames;
    s32 frameCount;
    s32 scale;
    s32 startScale;
    s32 fixedScale;
    s32 perspectiveScale;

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
    fixedScale = mFlags & SKY_ACTOR_FIXED_SCALE;
    mBaseScale = scale;
    if (fixedScale == 0) {
        if ((mFlags & SKY_ACTOR_IN_WORLD) == 0) {
            perspectiveScale = GetPerspectiveScale(&mWorldPosition);
            scale = FX_Mul(scale, perspectiveScale);
            mScale = scale;
        }
        mDrawImp.mScaleX = scale;
        mDrawImp.mScaleY = scale;
        return;
    }
    mScale = scale;
    mDrawImp.mScaleX = scale;
    mDrawImp.mScaleY = scale;
}

void CSkyEnemyObject::StartAlphaChange(s32 alpha, s32 frames) {
    if (alpha < 0) {
        alpha = 0;
    } else if (alpha > 0x1f) {
        alpha = 0x1f;
    }
    if (frames == 0) {
        mAlpha = alpha;
        return;
    }
    mAlphaFrames = 0;
    mAlphaFrameCount = frames;
    mStartAlpha = mAlpha;
    mGoalAlpha = alpha;
}

void CSkyEnemyObject::UpdateAlphaChange() {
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

void CSkyEnemyObject::AddCapturePokemon() {
    Vec2 position = *GetPosition();

    position.mY -= (gPokeParamTable.GetEntry(mPokemonId))->mBodyY << 0xc;
    gSkyCaptureGroupTable.AddPokemon(mPokemonId, -1, 0, 0, position);
}

CSkyEnemyObject::~CSkyEnemyObject() {}
