#include "ov003/code_0211a514.h"
#include "code_02070e08.h"
#include "unk_plain_types.h"
#include "ov003/code_0210b67c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_0210c32c.h"
#include "main/code_02012fe8.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0201ab68.h"
#include "code_02079d64.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0204e55c.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "ov003/code_02102428.h"
#include "code_0206cb98.h"
#include "main/code_0201071c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_0210dc60.h"
#include "main/code_02003060.h"
#include "ov003/code_021106e4.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02109db8.h"
#include "main/code_0205167c.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "fixed_arctangent.h"
#include "main/code_02012314.h"
#include "main/code_0204f230.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_02101bac.h"
#include "code_02070df0.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "unk_virtuals.h"
#include "ov003/code_0210aa8c.h"
#include "code_02070dfc.h"
#include "ov002/code_0211ccb8.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "fx_mtx44.h"
#include "main/code_02013b3c.h"
#include "ov003/code_0210e3a4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "g3_inlines.h"
#include "main/code_02010d78.h"
#include "ov003/code_020feb94.h"
#include "main/code_02010668.h"

typedef enum { Unkov003_0210bb3cE_0 = 0, Unkov003_0210bb3cE_1 = 1 } Unkov003_0210bb3cE;

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

CSkyPlayer::CSkyPlayer()
    : mMoveState(SKY_PLAYER_MOVE_IDLE), mSpeed(0), mYaw(0), mHoverAngle(0xc000), mMoveFrames(0), mMoveFrameCount(0),
      mTargetEnemy(NULL), mFadeInEndPos(0x80000, 0x78000), mFadeInStartPos(0x80000, 0xc0000), mRotationFrameCount(0),
      mTurnInPlace(SKY_PLAYER_TURN_NONE), mNearEnemySide(SKY_PLAYER_SIDE_NONE), mRequestedAnimSequence(-1),
      mDrawBlur(this) {
    mHitTimer = 0;
    mDrawImp.mPolygonId = 1;
    mHitRadius = 0x7000;
    mGaugeMax = gSaveData.GetGaugeMax();
    mGaugeValue = gSaveData.GetGauge();
    if (mGaugeValue > mGaugeMax) {
        mGaugeValue = mGaugeMax;
    }
    mSecondGaugeValue = gSaveData.GetBlock()->mSecondGauge;
    mSecondGaugeMax = gSaveData.GetSecondGaugeMax();
    mUsesFixedSortKey = TRUE;
    mFixedSortKey = 0xc00;
    mMapPosition.x = 0;
    mMapPosition.y = 0;
    mMapPosition.z = 0;
    mViewDepth = 0xa646e;
    mHitEffect.mUsesFixedSortKey = TRUE;
    mHitEffect.mFixedSortKey = 0xc01;
}

CSkyPlayer::~CSkyPlayer() {}

void CSkyPlayer::Update(s32 frames) {
    CActorIcon *icon;
    CActor *hitEffect;
    BOOL isEnded;
    CActor *endedEffect;
    CSkyShadow *shadow;

    UpdateByMode(frames);
    icon = &mIcon;
    icon->Update(frames);
    if ((*(volatile s32 *) &mFlags & SKY_PLAYER_ICON_REQUESTED) != 0) {
        mFlags = (mFlags & ~SKY_PLAYER_ICON_REQUESTED) | SKY_PLAYER_ICON_SHOWN;
    }
    if (mHitEffect.mEnabled != 0) {
        hitEffect = &mHitEffect;
        hitEffect->Update(frames);
        isEnded = mHitEffect.mAnimPlayer.mCommandPos == 0;
        if (isEnded == TRUE) {
            endedEffect = &mHitEffect;
            endedEffect->Disable();
        }
    }
    if ((mFlags & SKY_ACTOR_HAS_SHADOW) == 0) {
        return;
    }
    shadow = &mShadow;
    shadow->Update(frames);
}

void CSkyPlayer::UpdateByMode(s32 frames) {
    if (mMode == SKY_MODE_SKY) {
        UpdateSkyMode();
    } else {
        UpdateOtherMode();
    }
    UpdateRotation();
    CSkyActor::Update(frames);
    UpdateWorldPosition();
}

const struct SkyAnimStep gSkyVariantAnimSequence4[2] = {{1, 1}, {21, 1}};
const struct SkyAnimStep gSkyPlayerAnimSequence2[2] = {{1, 0}, {19, 0}};
const struct SkyAnimStep gSkyVariantAnimSequence6[2] = {{1, 1}, {21, 3}};
const struct SkyAnimStep gSkyVariantAnimSequence1[2] = {{1, 0}, {19, 0}};
const struct SkyAnimStep gSkyVariantAnimSequence0[2] = {{1, 0}, {20, 0}};
const struct SkyAnimStep gSkyPlayerAnimSequence0[3] = {{2, 0}, {15, 1}, {20, 0}};
const struct SkyAnimStep gSkyPlayerAnimSequence7[3] = {{2, 0}, {23, 1}, {24, 1}};
const struct SkyAnimStep gSkyPlayerAnimSequence8[3] = {{2, 0}, {23, 1}, {19, 0}};
const struct SkyAnimStep gSkyVariantAnimSequence8[3] = {{2, 0}, {23, 1}, {19, 0}};
const struct SkyAnimStep gSkyVariantAnimSequence10[3] = {{2, 0}, {23, 3}, {19, 0}};
const struct SkyAnimStep gSkyVariantAnimSequence3[3] = {{2, 1}, {21, 1}, {22, 0}};
const struct SkyAnimStep gSkyVariantAnimSequence9[3] = {{2, 0}, {23, 3}, {24, 3}};
const struct SkyAnimStep gSkyPlayerAnimSequence4[3] = {{2, 0}, {21, 1}, {20, 0}};
const struct SkyAnimStep gSkyVariantAnimSequence7[3] = {{2, 0}, {23, 1}, {24, 1}};
const struct SkyAnimStep gSkyPlayerAnimSequence1[3] = {{2, 0}, {13, 1}, {19, 0}};
const struct SkyAnimStep gSkyVariantAnimSequence5[3] = {{2, 1}, {21, 3}, {22, 2}};
const struct SkyAnimStep gSkyVariantAnimSequence2[3] = {{2, 0}, {20, 1}, {19, 0}};
const struct SkyAnimStep gSkyPlayerAnimSequence5[3] = {{2, 0}, {21, 3}, {22, 3}};
const struct SkyAnimStep gSkyPlayerAnimSequence6[3] = {{2, 0}, {21, 3}, {20, 0}};
const struct SkyAnimStep gSkyPlayerAnimSequence9[3] = {{2, 0}, {23, 3}, {24, 3}};
const struct SkyAnimStep gSkyPlayerAnimSequence10[3] = {{2, 0}, {23, 3}, {19, 0}};
const struct SkyAnimStep gSkyPlayerAnimSequence3[4] = {{2, 0}, {21, 1}, {22, 1}, {0, 0}};
const struct SkyAnimStep *gSkyVariantAnimSequences[11] = {
    gSkyVariantAnimSequence0, gSkyVariantAnimSequence1, gSkyVariantAnimSequence2, gSkyVariantAnimSequence3,
    gSkyVariantAnimSequence4, gSkyVariantAnimSequence5, gSkyVariantAnimSequence6, gSkyVariantAnimSequence7,
    gSkyVariantAnimSequence8, gSkyVariantAnimSequence9, gSkyVariantAnimSequence10};
const struct SkyAnimStep *gSkyPlayerAnimSequences[11] = {
    gSkyPlayerAnimSequence0, gSkyPlayerAnimSequence1, gSkyPlayerAnimSequence2, gSkyPlayerAnimSequence3,
    gSkyPlayerAnimSequence4, gSkyPlayerAnimSequence5, gSkyPlayerAnimSequence6, gSkyPlayerAnimSequence7,
    gSkyPlayerAnimSequence8, gSkyPlayerAnimSequence9, gSkyPlayerAnimSequence10};

void CSkyPlayer::UpdateOtherMode() {
    switch (mMoveState) {
        case SKY_PLAYER_MOVE_DEPTH:
            UpdateMoveWithDepth();
            break;
        case SKY_PLAYER_MOVE_FADE:
            if (UpdateFadeMove() == TRUE) {
                mMoveState = SKY_PLAYER_MOVE_FADE_DONE;
            }
            break;
        case SKY_PLAYER_MOVE_GAME_CONTROL:
            ((CStaffrollContext *) gCurrentSkyContext)->ShowControls();
            break;
        case SKY_PLAYER_MOVE_ARC:
            UpdateArcMove();
            break;
        case SKY_PLAYER_MOVE_STOPPING:
            if (mSpeed == 0) {
                mMoveState = SKY_PLAYER_MOVE_IDLE;
            }
            break;
        case SKY_PLAYER_MOVE_IDLE:
        case SKY_PLAYER_MOVE_CONTROL:
        case SKY_PLAYER_MOVE_FADE_DONE:
        case SKY_PLAYER_MOVE_TO_TARGET:
        case SKY_PLAYER_MOVE_BOOST_START:
        case SKY_PLAYER_MOVE_BOOST:
        case SKY_PLAYER_MOVE_TURN:
        case SKY_PLAYER_MOVE_FLY_FORWARD:
        default:
            ((CStaffrollContext *) gCurrentSkyContext)->HideControls();
            break;
    }
    UpdateBob();
    PlayAnimSound();
    UpdateHitTimer();
}

void CSkyPlayer::UpdateSkyMode() {
    s32 state;
    CStaffrollContext *context;

    state = mMoveState;
    context = (CStaffrollContext *) gCurrentSkyContext;
    switch (state) {
        case SKY_PLAYER_MOVE_CONTROL:
            context->ShowControls();
            UpdateMapPosition();
            UpdateHover();
            UpdateRequestedAnimSequence();
            break;
        case SKY_PLAYER_MOVE_BOOST_START:
            mMoveState = SKY_PLAYER_MOVE_BOOST;
        case SKY_PLAYER_MOVE_BOOST:
            UpdateMapPosition();
            UpdateHover();
            UpdateRequestedAnimSequence();
            break;
        case SKY_PLAYER_MOVE_TO_TARGET:
            if (UpdateMoveToTarget() == TRUE) {
                mMoveState = SKY_PLAYER_MOVE_IDLE;
                mTargetEnemy->mState = SKY_ENEMY_STATE_ADD_CAPTURE;
                mSpeed = 0;
                context->mNextState = SKY_STATE_CAPTURE_BEFORE;
            }
            break;
        case SKY_PLAYER_MOVE_FADE:
            if (UpdateFadeMove() == TRUE) {
                mMoveState = SKY_PLAYER_MOVE_FADE_DONE;
            }
            break;
        case SKY_PLAYER_MOVE_STOPPING:
            if (mSpeed == 0) {
                mMoveState = SKY_PLAYER_MOVE_IDLE;
            }
            break;
        case SKY_PLAYER_MOVE_TURN:
            if (UpdateTurn(mMoveFrameCount) == TRUE) {
                mMoveState = SKY_PLAYER_MOVE_IDLE;
            } else {
                context->mEnvEffectManage->mAngle = mTurnPerCall;
            }
            break;
        case SKY_PLAYER_MOVE_FLY_FORWARD:
            if (UpdateFlyForward() == TRUE) {
                mMoveState = SKY_PLAYER_MOVE_IDLE;
            }
            break;
        case SKY_PLAYER_MOVE_IDLE:
        case SKY_PLAYER_MOVE_FADE_DONE:
        case SKY_PLAYER_MOVE_DEPTH:
        default:
            context->HideControls();
            break;
    }
    PlayAnimSound();
    mNearEnemySide = SKY_PLAYER_SIDE_NONE;
}

void CSkyPlayer::PlayAnimSound() {
    s32 animId;

    if (mIsVariant == TRUE) {
        animId = mRequestedAnimId;
        if (animId != 0x100000 && animId != 0x400000) {
            return;
        }
        if (mAnimPlayer.mElapsedTime != 0x12000) {
            return;
        }
        gSoundManager.StartSeqArc(0x1c5);
        return;
    }
    if (mRequestedAnimId != 0x100000) {
        return;
    }
    if (CountSeqArcPlayers(0, 0x1c6) != 0) {
        return;
    }
    gSoundManager.StartSeqArc(0x1c6);
}

void CSkyPlayer::UpdateRequestedAnimSequence() {
    s32 state;
    s32 variant;
    s32 turnDirection;
    s32 turnSequence;
    s32 sequence;
    s32 enemySide;
    s32 sideSequence;
    s32 current;

    if (mNearEnemySide != 0) {
        state = mMoveState;
        if (state == SKY_PLAYER_MOVE_CONTROL) {
            variant = mIsVariant;
            if (variant == TRUE && mHoverAngle > 0x8000) {
                mNearEnemySide = SKY_PLAYER_SIDE_NONE;
            }
        }
    }
    turnDirection = mTurnInPlace;
    if (turnDirection != 0) {
        if (mRequestedAnimId == 0x100000) {
            turnSequence = mAnimSequence;
            if (turnDirection == SKY_PLAYER_TURN_YAW_PLUS) {
                if (turnSequence != 3) {
                    mRequestedAnimSequence = 3;
                }
                return;
            }
            if (turnSequence != 5) {
                mRequestedAnimSequence = 5;
            }
            return;
        }
        sequence = mAnimSequence;
        if (sequence != 3 && sequence != 5 && sequence != 0) {
            mRequestedAnimSequence = 0;
        }
        return;
    }
    enemySide = mNearEnemySide;
    if (enemySide != 0) {
        if (mRequestedAnimId != 0x80000) {
            return;
        }
        sideSequence = mAnimSequence;
        if (enemySide == SKY_PLAYER_SIDE_PLUS) {
            if (sideSequence != 7) {
                mRequestedAnimSequence = 7;
            }
            return;
        }
        if (sideSequence != 9) {
            mRequestedAnimSequence = 9;
        }
        return;
    }
    current = mAnimSequence;
    if (current == 3) {
        if (current != 4) {
            mRequestedAnimSequence = 4;
        }
        return;
    }
    if (current == 5) {
        if (current != 6) {
            mRequestedAnimSequence = 6;
        }
        return;
    }
    if (current == 7) {
        if (current != 8) {
            mRequestedAnimSequence = 8;
        }
        return;
    }
    if (current != 9) {
        return;
    }
    if (current != 0xa) {
        mRequestedAnimSequence = 0xa;
    }
}

void CSkyPlayer::StartAnimSequence(s32 sequence) {
    const SkyAnimStep **table = mIsVariant == TRUE ? gSkyVariantAnimSequences : gSkyPlayerAnimSequences;
    mAnimSequence = sequence;
    mAnimSequenceIndex = 0;
    mRequestedAnimSequence = -1;
    SetAnimSequenceEntry(table[mAnimSequence]);
}

void CSkyPlayer::UpdateAnimSequence() {
    const struct SkyAnimStep *entries;
    s32 nextIndex;
    s32 requested;
    const struct SkyAnimStep *requestedEntries;
    const struct SkyAnimStep **sequences;
    s32 entryCount;
    s32 animId;
    s32 index;

    sequences = mIsVariant == TRUE ? gSkyVariantAnimSequences : gSkyPlayerAnimSequences;
    entries = sequences[mAnimSequence];
    if ((mFlags & SKY_PLAYER_ANIM_SEQUENCE_DONE) == 0) {
        nextIndex = mAnimSequenceIndex + 1;
        if ((entries[nextIndex].mFlags & SKY_ANIM_STEP_WAITS) != 0) {
            if ((mAnimPlayer.mLoops == TRUE ? mAnimPlayer.mLooped : mAnimPlayer.mCommandPos == NULL) == TRUE) {
                (mAnimSequenceIndex)++;
            }
        } else {
            mAnimSequenceIndex = nextIndex;
        }
        SetAnimSequenceEntry(entries);
        return;
    }
    requested = mRequestedAnimSequence;
    if (requested < 0) {
        return;
    }
    requestedEntries = sequences[requested];
    if ((requestedEntries->mFlags & SKY_ANIM_STEP_WAITS) != 0) {
        if ((mAnimPlayer.mLoops == TRUE ? mAnimPlayer.mLooped : mAnimPlayer.mCommandPos == NULL) == FALSE) {
            return;
        }
    }
    mFlags &= ~SKY_PLAYER_ANIM_SEQUENCE_DONE;
    mAnimSequence = mRequestedAnimSequence;
    mRequestedAnimSequence = -1;
    index = 0;
    mAnimSequenceIndex = index;
    animId = mRequestedAnimId;
    entryCount = requestedEntries->mAnim;
    for (index = 0; index < entryCount; index++) {
        if (animId == 1 << requestedEntries[index + 1].mAnim) {
            mAnimSequenceIndex = index + 1;
            break;
        }
    }
    SetAnimSequenceEntry(requestedEntries);
}

void CSkyPlayer::SetAnimSequenceEntry(const SkyAnimStep *entries) {
    CSkyPlayer *player = this;

    if (player->mAnimSequenceIndex < entries[0].mAnim) {
        player->mFlags &= ~SKY_PLAYER_ANIM_SEQUENCE_DONE;
    } else {
        player->mAnimSequenceIndex = entries[0].mAnim - 1;
        player->mFlags |= SKY_PLAYER_ANIM_SEQUENCE_DONE;
    }
    player->SetAnim(1 << entries[player->mAnimSequenceIndex + 1].mAnim, 0);
    if ((entries[player->mAnimSequenceIndex + 1].mFlags & SKY_ANIM_STEP_FACES_FRONT) != 0) {
        player->SetFacingAngle(0);
    } else {
        player->SetFacingAngle(0x8000);
    }
}

void CSkyPlayer::UpdateMapPosition() {
    s32 angleIndex;
    s32 speed;
    s32 sine;
    s32 cosine;
    s64 zProduct;
    s32 x;
    s32 z;

    angleIndex = (u16) mYaw >> 4 << 1;
    speed = mSpeed;
    sine = FX_SinCosTable_[angleIndex];
    cosine = FX_SinCosTable_[angleIndex + 1];
    zProduct = (s64) speed * cosine;
    mMapPosition.x = mMapPosition.x - FX_Mul(speed, sine);
    mMapPosition.z = mMapPosition.z - (s32) ((zProduct + 0x800) >> 12);
    x = mMapPosition.x;
    if (x < -0x1100000) {
        mMapPosition.x = -0x1100000;
    } else if (x > 0x1100000) {
        mMapPosition.x = 0x1100000;
    }
    z = mMapPosition.z;
    if (z < -0xcc0000) {
        mMapPosition.z = -0xcc0000;
        return;
    }
    if (z > 0xcc0000) {
        mMapPosition.z = 0xcc0000;
    }
}

BOOL CSkyPlayer::UpdateFlyForward() {
    BOOL isDone;
    s32 angleIndex;
    s32 speed;
    s32 x;
    s32 minX;
    s32 z;
    s32 offsetZ;
    Vec2 offset;

    isDone = FALSE;
    angleIndex = (u16) mYaw >> 4 << 1;
    speed = mSpeed;
    mMapPosition.x = mMapPosition.x - FX_Mul(speed, FX_SinCosTable_[angleIndex]);
    mMapPosition.z = mMapPosition.z - FX_Mul(speed, FX_SinCosTable_[angleIndex + 1]);
    x = mMapPosition.x;
    minX = isDone - 0x1100000;
    if (x < minX) {
        mMapPosition.x = minX;
        isDone = TRUE;
    } else if (x > 0x1100000) {
        mMapPosition.x = 0x1100000;
        isDone = TRUE;
    }
    z = mMapPosition.z;
    if (z < -0xcc0000) {
        mMapPosition.z = -0xcc0000;
        isDone = TRUE;
    } else if (z > 0xcc0000) {
        mMapPosition.z = 0xcc0000;
        isDone = TRUE;
    }
    offsetZ = mMoveStartY - mMapPosition.z;
    offset.mX = mMoveStartX - mMapPosition.x;
    offset.mY = offsetZ;
    if (offset.LengthSquared() >= mFlightDistanceSquared) {
        isDone = TRUE;
    }
    return isDone;
}

void CSkyPlayer::StartMoveToTarget() {
    CSkyEnemyObject *enemy;
    CSkyContext *context;

    mFlags = mFlags | SKY_PLAYER_TARGET_LOCKED;
    enemy = mTargetEnemy;
    enemy->mState = SKY_ENEMY_STATE_BEING_CAPTURED;
    enemy->mFlags = enemy->mFlags | SKY_ENEMY_BEING_CAPTURED;
    enemy->StartRotation(0, 0x14);
    enemy->StartHeightChange(0, 0x14);
    mMoveStartX = mMapPosition.x;
    mMoveStartY = GetPosition()->mY;
    mMoveStartZ = mMapPosition.z;
    mMoveGoalX = enemy->mWorldPosition.x;
    mMoveGoalY = enemy->mWorldPosition.y;
    mMoveGoalZ = enemy->mWorldPosition.z;
    mMoveFrameCount = 0x14;
    mMoveFrames = 0;
    mMoveState = SKY_PLAYER_MOVE_TO_TARGET;
    context = gCurrentSkyContext;
    context->mEnableFlags = context->mEnableFlags & -0x80000001;
}

BOOL CSkyPlayer::UpdateMoveToTarget() {
    CSkyEnemyObject *enemy;
    s32 enemyHeight;
    s32 frames;
    s32 enemyY;
    s32 frameCount;
    s32 screenY;
    s32 startX;
    s32 startY;
    s32 movedFrames;
    s32 moveFrameCount;

    enemy = mTargetEnemy;
    enemyHeight = enemy->mHeightMotion.mBaseHeight + enemy->mHeightMotion.mOffset;
    enemyY = enemy->GetPosition()->mY;
    frames = mMoveFrames + 1;
    mMoveFrames = frames;
    frameCount = mMoveFrameCount;
    screenY = enemyY - enemyHeight;
    if (frames < frameCount) {
        startX = mMoveStartX;
        mMapPosition.x = startX + frames * (mMoveGoalX - startX) / frameCount;
        startY = mMoveStartY;
        movedFrames = mMoveFrames;
        moveFrameCount = mMoveFrameCount;
        screenY = startY + movedFrames * (screenY - startY) / moveFrameCount;
        mMapPosition.z = mMoveStartZ + movedFrames * (mMoveGoalZ - mMoveStartZ) / moveFrameCount;
        SetPositionXY(GetPosition()->mX, screenY);
    } else {
        mMapPosition.x = mMoveGoalX;
        mMapPosition.z = mMoveGoalZ;
    }
    SetPositionXY(GetPosition()->mX, screenY);
    return mMoveFrames >= mMoveFrameCount + 0x14;
}

void CSkyPlayer::UpdateHover() {
    s32 sequence = mAnimSequence;

    if (mMoveState == SKY_PLAYER_MOVE_BOOST) {
        if (sequence != 2 && mNearEnemySide == SKY_PLAYER_SIDE_NONE && sequence != 2) {
            mRequestedAnimSequence = 2;
        }
        if (mHoverProgress != 0) {
            if (mHoverProgress > 0xd8) {
                mHoverProgress += 0xc;
            } else {
                mHoverProgress -= 0xc;
            }
            if (mHoverProgress <= 0 || mHoverProgress >= 0x1b0) {
                mHoverProgress = 0;
            }
        }
    } else {
        mHoverProgress += mHoverProgressPerCall;
        if (mHoverProgress >= 0x1b0) {
            mHoverProgress = 0;
        }
        if (mSpeed > 0) {
            if (mHoverAngle >= 0x8000) {
                mHoverProgressPerCall = 6;
                sequence = 0;
            } else {
                sequence = 1;
                mHoverProgressPerCall = 1;
            }
            if (mIsVariant == FALSE) {
                sequence = 1;
            }
        } else {
            if (mIsVariant == TRUE && mHoverProgress == 0 && mRequestedAnimId == 0x80000) {
                StartAnimSequence(1);
            }
            mHoverProgressPerCall = 0xc;
            sequence = 0;
        }
    }
    if ((mHeightMotion.mBaseHeight + mHeightMotion.mOffset) >> 12 == 0) {
        mHoverAmplitude = mSpeed > 0 ? 0x4333 : 0x2000;
    }
    u16 hoverAngle = (mHoverProgress << 0x10) / 0x1b0;
    mHoverAngle = hoverAngle;
    mHeightMotion.mBaseHeight = MUL_FIXED12_ROUNDED(mHoverAmplitude, FX_SinCosTable_[(hoverAngle >> 4) * 2 + 1]);
    if (mTurnInPlace != 0 || mNearEnemySide != 0) {
        return;
    }
    if (mAnimSequence != sequence) {
        mRequestedAnimSequence = sequence;
    }
}

void CSkyPlayer::UpdateWorldPosition() {
    if (mFlags & SKY_ACTOR_IN_WORLD) {
        return;
    }
    Vec3 worldPosition;

    mCamera->ScreenToWorld(GetPosition(), mViewDepth, &worldPosition);
    Vec3 worldCopy = worldPosition;

    mWorldPosition.x = worldCopy.x;
    mWorldPosition.y = worldCopy.y;
    mWorldPosition.z = worldCopy.z;
    SetDrawScale(mScale, mScale);
    UpdateHitPosition(0, 0);
}

void CSkyPlayer::MoveOnScreen(s32 distance) {
    Vec2 *position;
    Vec2 pos __attribute__((aligned(4)));

    position = GetPosition();
    s32 angleIndex = (mScreenMoveAngle >> 4) << 1;
    s32 x = position->mX;
    s32 y = position->mY;
    x += MUL_FIXED12_ROUNDED(distance, FX_SinCosTable_[angleIndex + 1]);
    y += MUL_FIXED12_ROUNDED(distance, FX_SinCosTable_[angleIndex]);
    pos.mX = x;
    pos.mY = y;
    if (pos.mX > 0xf0000) {
        pos.mX = 0xf0000;
    } else if (pos.mX < 0x10000) {
        pos.mX = 0x10000;
    }
    if (pos.mY > 0x98000) {
        pos.mY = 0x98000;
    } else if (pos.mY < 0x20000) {
        pos.mY = 0x20000;
    }
    SetPositionXY(pos.mX, pos.mY);
}

const s32 gSkyPlayerActorDataIds[4] = {0x6a6, 0x6a9, 0x6b1, 0x6b4};

void CSkyPlayer::StartFadeMove(Vec2WithConstructors endPos, Vec2WithConstructors startPos, s32 frameCount) {
    mMoveFrameCount = frameCount;
    if (frameCount < 0) {
        mMoveFrames = -frameCount;
        mFadeStartScale = 0x1000;
    } else {
        mMoveFrames = 0;
        mFadeStartScale = mScale;
    }
    mFadeInEndPos.mX = endPos.mX;
    mFadeInEndPos.mY = endPos.mY;
    mFadeInStartPos.mX = startPos.mX;
    mFadeInStartPos.mY = startPos.mY;
    mMoveState = SKY_PLAYER_MOVE_FADE;
}

BOOL CSkyPlayer::UpdateFadeMove() {
    BOOL isDone;
    s32 unused;
    s32 signedCount;
    s32 frameCount;
    s32 oldFrames;
    s32 unusedSecond;
    s32 frames;
    s32 baseX;
    s32 baseY;
    s32 startScale;
    s32 scale;
    s32 remaining;

    isDone = FALSE;
    struct Vec2 position = *GetPosition();
    signedCount = mMoveFrameCount;
    frameCount = signedCount < 0 ? -signedCount : signedCount;
    oldFrames = mMoveFrames;
    if (signedCount < 0) {
        mMoveFrames--;
    } else {
        mMoveFrames++;
    }
    frames = mMoveFrames;
    if (frames > frameCount) {
        mMoveFrames = frameCount;
        isDone = TRUE;
    } else if (frames < 0) {
        mMoveFrames = 0;
        isDone = TRUE;
    }
    baseX = mFadeInEndPos.mX;
    position.mX = baseX + mMoveFrames * (mFadeInStartPos.mX - baseX) / frameCount;
    baseY = mFadeInEndPos.mY;
    position.mY = baseY + mMoveFrames * (mFadeInStartPos.mY - baseY) / frameCount;
    SetPosition(&position);
    startScale = mFadeStartScale;
    scale = startScale + (0x3000 - startScale) * mMoveFrames / frameCount;
    mScale = scale;
    mDrawImp.mScaleX = scale;
    mDrawImp.mScaleY = scale;
    mViewDepth = mMoveFrames * -0x6ed9f / frameCount + 0xa646e;
    remaining = frameCount - mMoveFrames;
    mAlpha = ((remaining << 5) - remaining) / frameCount;
    return isDone;
}

void CSkyPlayer::StartMoveWithDepth(Vec3 *goal, s32 frameCount) {
    s32 goalY;
    Vec2 goalPos;

    goalY = goal->y;
    goalPos.mX = goal->x;
    goalPos.mY = goalY;
    mMover.StartMoveByFrames(&goalPos, frameCount);
    mStartViewDepth = mViewDepth;
    mGoalViewDepth = goal->z;
    mMoveFrameCount = frameCount;
    mMoveFrames = 0;
    mMoveState = SKY_PLAYER_MOVE_DEPTH;
}

void CSkyPlayer::UpdateMoveWithDepth() {
    s32 frames;
    s32 frameCount;
    s32 startDepth;
    s32 depth;

    if (mStartViewDepth != mGoalViewDepth) {
        frames = mMoveFrames + 1;
        mMoveFrames = frames;
        frameCount = mMoveFrameCount;
        if (frames >= frameCount) {
            mMoveFrames = frameCount;
        }
        startDepth = mStartViewDepth;
        depth = startDepth + mMoveFrames * (mGoalViewDepth - startDepth) / mMoveFrameCount;
        mViewDepth = depth;
        mScale = (0xa646e000 / (s64) depth);
    }
    if (IsMoving() != 0) {
        return;
    }
    mViewDepth = mGoalViewDepth;
    mMoveState = SKY_PLAYER_MOVE_IDLE;
}

void CSkyPlayer::StartArcMove(Vec2 *goal, s32 arcHeight, s32 frameCount) {
    Vec2 *position;
    s32 offsetX;
    s32 offsetY;

    position = GetPosition();
    offsetX = goal->mX - position->mX;
    offsetY = goal->mY - position->mY;
    mArcCenterX = GetPosition()->mX + (offsetX >> 1);
    mArcCenterY = GetPosition()->mY + (offsetY >> 1);
    mArcHalfLength = ComputeApproxLength(offsetX, offsetY) >> 1;
    mArcHeight = arcHeight;
    mArcGoalX = goal->mX;
    mArcGoalY = goal->mY;
    mMoveFrameCount = frameCount;
    mMoveFrames = 0;
    mMoveState = SKY_PLAYER_MOVE_ARC;
}

// non-matching: regs, sched
void CSkyPlayer::UpdateArcMove() {
    struct Vec2 pos;
    struct MtxFx22 mtx;

    mMoveFrames++;
    if (mMoveFrames >= mMoveFrameCount) {
        mMoveFrames = mMoveFrameCount;
        mMoveState = SKY_PLAYER_MOVE_IDLE;
    }
    s32 phase = (u16) ((mMoveFrames << 0xf) / mMoveFrameCount) >> 4 << 1;
    fx32 x = -FX_Mul(FX_SinCosTable_[phase + 1], mArcHalfLength);
    fx32 y = FX_Mul(FX_SinCosTable_[phase], mArcHeight);
    s32 angle = FX_Atan2Idx(mArcGoalY - mArcCenterY, mArcGoalX - mArcCenterX) >> 4 << 1;
    func_02070dfc(&mtx, FX_SinCosTable_[angle], FX_SinCosTable_[angle + 1]);
    s32 dx = FX_Mul(mtx._[0], x);
    dx += FX_Mul(mtx._[2], y);
    s32 centreX = mArcCenterX;
    s32 centreY = mArcCenterY;
    centreX += dx;
    pos.mX = centreX;
    s32 dy = FX_Mul(mtx._[1], x) + FX_Mul(mtx._[3], y);
    pos.mY = centreY + dy;
    SetPosition(&pos);
}

BOOL CSkyPlayer::TakeDamage(s32 unused1, s32 unused2, s32 unused3, s32 damage) {
    class CSkyContext *context;
    s32 oldGauge;
    s32 newGauge;
    s32 gaugeMax;
    s32 lowScaled;
    s32 midScaled;
    s32 lowLimit;
    s32 midLimit;

    if (mGaugeValue != 0 && mHitTimer == 0) {
        mHitTimer = 0x46;
        mFlags = mFlags | SKY_PLAYER_JUST_HIT;
        context = (gCurrentSkyContext);
        if ((context->mFlags & 0x40) != 0) {
            mFlags = (mFlags | SKY_PLAYER_SHAKE_WAS_ON);
        } else {
            *(u32 *) &context->mFlags = *(u32 *) &context->mFlags | 0x40;
            context->mShakeRange = 8;
            mFlags = (mFlags & ~SKY_PLAYER_SHAKE_WAS_ON);
        }
        StartHitEffect();
        if (damage > 0) {
            ShowIcon(damage + 0x64);
        }
        oldGauge = mGaugeValue;
        newGauge = oldGauge - damage;
        mGaugeValue = newGauge;
        if (newGauge <= 0) {
            mGaugeValue = 0;
            gSoundManager.StartSeqArc(0x1e);
        } else {
            gSoundManager.StartSeqArc(0x54);
            gaugeMax = mGaugeMax;
            lowScaled = gaugeMax * 0x14;
            midScaled = gaugeMax * 0x28;
            lowLimit = lowScaled / 0x64;
            midLimit = midScaled / 0x64;
            if (oldGauge > lowLimit && mGaugeValue <= lowLimit) {
                gSoundManager.StartSeqArc(0x26);
            } else if (oldGauge > midLimit && mGaugeValue <= midLimit) {
                gSoundManager.StartSeqArc(0x25);
            }
        }
        ((gPlayerGauge))->SetGaugeValue(mGaugeValue, TRUE);
        return TRUE;
    }
    return FALSE;
}

void CSkyPlayer::Draw() {
    CActor *hitEffect;
    CSkyShadow *shadow;

    UpdateAnimSequence();
    DrawWithBlur();
    if ((mFlags & SKY_PLAYER_ICON_SHOWN) != 0) {
        mIcon.Draw();
    }
    if (mHitEffect.mEnabled) {
        hitEffect = &mHitEffect;
        hitEffect->Draw();
    }
    if ((mFlags & SKY_ACTOR_HAS_SHADOW) == 0) {
        return;
    }
    shadow = &mShadow;
    shadow->Draw();
}

void CSkyPlayer::DrawWithBlur() {
    s32 flags;
    ActorData *data;
    struct ActorAnim *anim;
    ActorCellBank *cellBank;
    CActorDLCell *cell;

    CSkyActor::Draw();
    flags = mFlags;
    if (!((flags & SKY_PLAYER_AFTERIMAGES) != 0) || !(!(!(!((data = mData) == NULL || (anim = mAnim) == NULL))))) {
        return;
    }
    cellBank = data->GetCellBank(anim);
    if (!cellBank) {
        return;
    }
    cell = cellBank->mCells[mAnimPlayer.mCellIndex];
    if (!cell) {
        return;
    }
    mDrawBlur.UpdateAfterimages(cell, &mWorldPosition);
    gRenderer.AddDrawable(&mDrawBlur);
}

extern const s32 gSkyPlayerActorDataIds[];

struct P2_ {
    s32 x, y;
};
static inline CActor *GetIconActor(CActorIcon *icon, s32 i) {
    return i < 2 ? &icon->mIcons[i] : NULL;
}

void InitSkyPlayer(CSkyPlayer *actor, SkyCamera *camera, CActorDataManage *actorDataManage) {
    s32 mode;
    CSkyContext *context;

    actor->mIsVariant = (gSkyStartParams.mPlayerKind & 1) != 0;
    actor->RequestData(actorDataManage, gSkyPlayerActorDataIds[gSkyStartParams.mPlayerKind], -0x100, 5);
    actor->mFlags = 0;
    actor->StartAnimSequence(0);
    actor->mCamera = camera;
    actor->mAngle = 0;
    actor->SetPositionXY(0x80000, 0x78000);
    actor->Enable();
    context = gCurrentSkyContext;
    mode = context->mMode;
    actor->mMode = mode;
    if (mode == SKY_MODE_SKY) {
        struct P2_ startPosition = *(P2_ *) &gSkyStartParams.mStartX;
        actor->mMapPosition.x = startPosition.x * 0x2200 / 0x100 - 0x1100 << 0xc;
        actor->mMapPosition.y = 0;
        actor->mMapPosition.z = startPosition.y * 0x1980 / 0xc0 - 0xcc0 << 0xc;
        actor->mShadow.Setup(actor, camera);
    } else {
        actor->mMapPosition.x = 0;
        actor->mMapPosition.y = 0;
        actor->mMapPosition.z = 0;
        actor->mShadow.Setup(actor, &gSkyCameras[1]);
        actor->mShadow.mFlags |= SKY_SHADOW_FROM_SCREEN;
    }
    actor->mShadow.SetSize(0x20);
    actor->mFlags |= SKY_ACTOR_HAS_SHADOW;
    actor->mIcon.Setup(&context->mActorDataManage, actor, 0, 0, 0x20000);
    for (s32 i = 0; i < 2; i++) {
        CActor *iconActor = GetIconActor(&actor->mIcon, i);
        iconActor->mUsesFixedSortKey = TRUE;
        iconActor->mFixedSortKey = 0xc01;
    }
    Vec3 pos = actor->mMapPosition;
    actor->mWorldPosition = pos;
    actor->mScale = 0x1000;
    actor->mYaw = 0;
}

BOOL CSkyPlayer::OfferTarget(CSkyEnemyObject *enemy, s32 distance) {
    CSkyEnemyObject *held;

    if ((mFlags & SKY_PLAYER_TARGET_LOCKED) == 0) {
        held = mTargetEnemy;
        if (held && held != enemy && distance < held->mFlatDepthFromTarget) {
            return FALSE;
        }
        mTargetEnemy = enemy;
        return TRUE;
    }
    return FALSE;
}

CSkyPlayer *CSkyPlayer::ClearTarget(CSkyEnemyObject *enemy) {
    if (!enemy) {
        mTargetEnemy = NULL;
        return this;
    }
    if (mTargetEnemy == enemy) {
        mTargetEnemy = NULL;
    }
    return this;
}

void CSkyPlayer::StartControl() {
    mUnused26C = 0;
    mTargetEnemy = NULL;
    mScale = 0x1000;
    mSpeed = 0;
    mAngle = 0;
    mFlags = mFlags & ~SKY_PLAYER_TARGET_LOCKED;
    mMoveState = SKY_PLAYER_MOVE_CONTROL;
    mHoverProgress = 0;
    mHoverProgressPerCall = 1;
}

BOOL CSkyPlayer::UpdateTurn(s32 maxStep) {
    BOOL isDone;
    s32 distance;

    isDone = FALSE;
    s16 goalYaw = FX_Atan2Idx(-(mMoveGoalX - mMapPosition.x), -(mMoveGoalZ - mMapPosition.z));
    s32 difference = goalYaw - mYaw;
    if (difference < -0x8000) {
        difference += 0x10000;
    } else if (difference > 0x8000) {
        difference -= 0x10000;
    }
    distance = difference < 0 ? -difference : difference;
    if (distance < maxStep) {
        mYaw = goalYaw;
        isDone = TRUE;
    } else if (difference > 0) {
        mYaw += maxStep;
        mTurnPerCall = maxStep;
    } else {
        mYaw -= maxStep;
        mTurnPerCall = -maxStep;
    }
    mCamera->mAngles.y = mYaw;
    return isDone;
}

void CSkyPlayer::StopMove() {
    CSkyEnemyObject *enemy;

    if (mMoveState == SKY_PLAYER_MOVE_TO_TARGET) {
        mFlags = mFlags & ~SKY_PLAYER_TARGET_LOCKED;
        enemy = mTargetEnemy;
        if (enemy) {
            enemy->mFlags = enemy->mFlags & ~(SKY_ENEMY_BEING_CAPTURED | SKY_ENEMY_TARGETED);
        }
    }
    mMoveState = SKY_PLAYER_MOVE_STOPPING;
}

void CSkyPlayer::Turn(s32 angle, s32 frameCount) {
    s32 anglePerCall;
    s32 angleIndex;
    s32 cosine;

    if (frameCount > 0) {
        anglePerCall = angle / frameCount;
        if (anglePerCall < 0) {
            anglePerCall = -anglePerCall;
        }
        mMoveFrameCount = anglePerCall;
        angleIndex = (u16) (angle + mYaw) >> 4 << 1;
        mMoveGoalX = mMapPosition.x - FX_SinCosTable_[angleIndex];
        cosine = FX_SinCosTable_[angleIndex + 1];
        mMoveGoalY = mMapPosition.y;
        mMoveGoalZ = mMapPosition.z - cosine;
        mMoveState = SKY_PLAYER_MOVE_TURN;
        return;
    }
    mYaw = angle + mYaw;
    mCamera->mAngles.y = mYaw;
}

void CSkyPlayer::StartFlyForward(s32 distance, s32 speed) {
    mFlightDistanceSquared = FX_Mul(distance, distance);
    mSpeed = speed;
    mMoveStartX = mMapPosition.x;
    mMoveStartY = mMapPosition.z;
    mMoveState = SKY_PLAYER_MOVE_FLY_FORWARD;
}

void CSkyPlayer::ShowIcon(s32 kind) {
    struct AnimPointPosition *point;

    if ((mFlags & SKY_PLAYER_ICON_SHOWN) != 0) {
        return;
    }
    point = mAnimPlayer.GetPoint(0);
    if (point) {
        mIcon.SetOffset(point->mX << 4, 0, point->mZ - point->mY << 4);
    }
    mFlags = mFlags | SKY_PLAYER_ICON_REQUESTED;
    mIcon.Show(kind);
}

void CSkyPlayer::HideIcon() {
    if ((mFlags & SKY_PLAYER_ICON_SHOWN) == 0) {
        return;
    }
    *(u32 *) &mFlags = *(u32 *) &mFlags & ~(SKY_PLAYER_ICON_SHOWN | SKY_PLAYER_ICON_REQUESTED);
    mIcon.Hide();
}

void CSkyPlayer::UpdateRotation() {
    s32 frames;
    s32 frameCount;
    s32 sum;
    s32 angle;

    if (mRotationFrameCount == 0) {
        return;
    }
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
}

void CSkyPlayer::StartRotation(s32 angle, s32 frameCount) {
    s32 magnitude;
    s32 startAngle;
    s32 difference;

    mRotationFrames = 0;
    if (frameCount == 0) {
        mAngle = (u16) angle;
        return;
    }
    mRotationFrameCount = frameCount;
    mStartAngle = (u16) mAngle;
    magnitude = angle < 0 ? -angle : angle;
    mGoalAngle = angle;
    if (magnitude > 0x8000) {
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

void CSkyPlayer::UpdateHitTimer() {
    s32 timer;
    CSkyContext *context;
    s32 newTimer;
    s32 timeLeft;

    timer = mHitTimer;
    if (timer == 0) {
        return;
    }
    context = gCurrentSkyContext;
    newTimer = timer - 1;
    mHitTimer = newTimer;
    if (newTimer == 0x3c) {
        if ((mFlags & SKY_PLAYER_SHAKE_WAS_ON) == 0) {
            context->mFlags = context->mFlags & ~0x40;
        }
        mFlags = mFlags & ~SKY_PLAYER_JUST_HIT;
    }
    timeLeft = mHitTimer;
    if (timeLeft >= 0xa) {
        if (timeLeft % 4 < 2) {
            mAlpha = 6;
        } else {
            mAlpha = 0x10;
        }
    }
    if (mHitTimer != 0) {
        return;
    }
    HideIcon();
    mAlpha = 0x1f;
}

void CSkyPlayer::StartHitEffect() {
    struct ActorData *data;

    data = gCurrentSkyContext->mActorDataManage.FindData(0x18d7, -1, 5);
    if (data == NULL) {
        return;
    }
    mHitEffect.SetData(data, NULL);
    mHitEffect.SetAnim(1, 1);
    mHitEffect.SetPosition(GetPosition());
    mHitEffect.Enable();
}

void CSkyPlayer::UpdateBob() {
    CSkyPlayer *player = this;
    s32 oldAngle;
    s32 sine;
    s32 amplitude;

    if ((player->mFlags & SKY_PLAYER_BOBBING) == 0) {
        return;
    }
    oldAngle = player->mBobAngle;
    player->mBobAngle = oldAngle + player->mBobAnglePerCall;
    if ((player->mFlags & SKY_PLAYER_BOB_ENDING) != 0 && ((oldAngle ^ player->mBobAngle) & 0x8000) != 0) {
        player->mBobAngle = 0;
        player->mFlags = player->mFlags & ~SKY_PLAYER_BOBBING;
    }
    sine = FX_SinCosTable_[(player->mBobAngle >> 4) * 2];
    amplitude = player->mBobAmplitude;
    player->mHeightMotion.mBaseHeight = FX_Mul(sine, amplitude);
}

void CSkyPlayer::StartBob(s32 height, s32 frameCount) {
    mFlags = (mFlags | SKY_PLAYER_BOBBING) & ~SKY_PLAYER_BOB_ENDING;
    mBobAmplitude = height >> 1;
    mBobAngle = 0;
    mBobAnglePerCall = 0x10000 / frameCount;
}

void CSkyPlayer::CDrawBlur::StartAfterimages(s32 interval, s32 count, s32 color) {
    CSkyPlayer *player;

    player = mPlayer;
    player->mFlags = player->mFlags | SKY_PLAYER_AFTERIMAGES;
    mUnusedColor = color;
    mAfterimageCount = 0;
    mAfterimageInterval = interval;
    if (count >= 0x10) {
        count = 0x10;
    }
    mAfterimageGoalCount = count;
    mAfterimageIntervalFrames = mAfterimageInterval;
}

void CSkyPlayer::CDrawBlur::StopAfterimages() {
    CSkyPlayer *player;

    player = mPlayer;
    if ((player->mFlags & SKY_PLAYER_AFTERIMAGES) != 0) {
        *(u32 *) &player->mFlags = *(u32 *) &player->mFlags | SKY_PLAYER_AFTERIMAGES_ENDING;
    }
}

void CSkyPlayer::CDrawBlur::UpdateAfterimages(CActorDLCell *cell, struct Vec3 *position) {
    s32 i;
    s32 j;

    if ((mPlayer->mFlags & SKY_PLAYER_AFTERIMAGES_ENDING) != 0) {
        if (mAfterimageCount != 0) {
            if (++mAfterimageIntervalFrames >= mAfterimageInterval) {
                mAfterimageIntervalFrames = 0;
                mAfterimageCount--;
            }
            for (i = 1; i < mAfterimageCount; i++) {
                if (--mAfterimages[i].mAlpha < 0) {
                    mAfterimages[i].mAlpha = 0;
                }
            }
        } else {
            *(volatile s32 *) &mPlayer->mFlags &= ~(SKY_PLAYER_AFTERIMAGES | SKY_PLAYER_AFTERIMAGES_ENDING);
        }
    } else if ((mPlayer->mFlags & SKY_PLAYER_AFTERIMAGES) != 0) {
        if (++mAfterimageIntervalFrames >= mAfterimageInterval) {
            mAfterimageIntervalFrames = 0;
            if (mAfterimageCount < mAfterimageGoalCount) {
                mAfterimageCount++;
            }
            for (j = mAfterimageCount - 1; j > 0; j--) {
                mAfterimages[j] = mAfterimages[j - 1];
                mAfterimages[j].mAlpha -= 0x20 / mAfterimageGoalCount;
                if (mAfterimages[j].mAlpha < 0) {
                    mAfterimages[j].mAlpha = 0;
                }
            }
        }
    }
    mDrawSortKey = 0xc00;
    mAfterimages[0].mCell = cell;
    mAfterimages[0].mAlpha = 0x1f;
    mAfterimages[0].mAngle = mPlayer->mAngle;
    mAfterimages[0].mWorldPosition = *position;
}

s32 CSkyPlayer::CDrawBlur::SetupDraw(s32 depth, Vec2 *unused) {
    s32 oamCount;
    s32 depthCount;

    G3_RestoreMtx(0);
    oamCount = mAfterimages[0].mCell->mOamCount;
    depthCount = oamCount + (oamCount << 3);
    mDrawDepth = depth + depthCount;
    return depthCount;
}

void CSkyPlayer::CDrawBlur::SubmitDraw(IDrawableListener *listener) {
    s32 i;
    s32 screenX;
    s32 screenY;
    s32 angleIndex;
    s32 scale;

    if (mAfterimageCount <= 1) {
        return;
    }
    for (i = mAfterimageCount - 1; i >= 1; i--) {
        if (mAfterimages[i].mAlpha != 0) {
            G3_RestoreMtx(0);
            mPlayer->mCamera->ProjectToScreen(&mAfterimages[i].mWorldPosition, &screenX, &screenY);
            G3_Translate(screenX, screenY, mDrawDepth);
            angleIndex = (u16) mAfterimages[i].mAngle >> 4;
            G3_RotZ(FX_SinCosTable_[angleIndex << 1], FX_SinCosTable_[(angleIndex << 1) + 1]);
            scale = mPlayer->GetPerspectiveScale(&((CDrawBlur *) this)->mAfterimages[i].mWorldPosition);
            G3_Scale(scale, scale, 0x1000);
            reg_G3_POLYGON_ATTR = 0x10000c0 | (mAfterimages[i].mAlpha << 0x10);
            mAfterimages[i].mCell->Draw(listener, 1);
        }
    }
}
