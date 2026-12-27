#include "unk_plain_types.h"
#include "ov023/code_020d4068.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d4d3c.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "main/code_02028e3c.h"
#include "mi_memory.h"
#include "main/code_0204fea8.h"
#include "ov023/code_020d641c_ov023.h"
#include "main/code_02022000.h"
#include "main/code_0205167c.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

CWaterShotObjectManage::CWaterShotObjectManage() {
    MIi_CpuClear32(0, mShotParams, 0x160);
    mUnused178 = 0;
}

void CWaterShotObjectManage::InitShots() {
    u32 capacity;
    u32 i;
    CActorEffect *shot;
    CActorEffect *actor;
    u32 shotCount;

    if (mActors == NULL) {
        return;
    }
    capacity = mCapacity;
    i = 0;
    if (i >= capacity) {
        return;
    }
    do {
        if (i == 0) {
            shot = (CActorEffect *) new CWaterLaser;
            shot->mObjectId = i | 0x20010000;
        } else {
            shot = new CWaterShotObject;
            shot->mObjectId = i | 0x20000000;
        }
        shot->mUsesFixedSortKey = TRUE;
        actor = shot;
        shot->mFixedSortKey = 0x200;
        actor->Disable();
        mActors[i] = shot;
        i++;
        mActorCount = mActorCount + 1;
        shotCount = mCapacity;
    } while (i < shotCount);
}

CActor *CWaterShotObjectManage::FindFreeShot(s32 type) {
    u32 i;
    CActor *actor;
    CActor **actors;
    u32 capacity;

    actors = mActors;
    if (actors) {
        capacity = mCapacity;
        for (i = 0; i < capacity; i++) {
            actor = actors[i];
            if (actor->mEnabled == 0) {
                if (type == (0xfff & ((u32) actor->mObjectId >> 0x10))) {
                    return actor;
                }
            }
        }
    }
    return NULL;
}

struct WaterShotRequest {
    s32 mOffsetX;
    s32 mOffsetY;
    s32 mGoalX;
    s32 mGoalY;
    s32 mMoveFrameCount;
    s32 mParamsIndex;
};
// The third argument is a struct passed by value: symbols.txt still has the u8* mangling.
static inline Vec2 Add41e0(const Vec2 &left, const Vec2 &right) {
    Vec2 sum;
    sum.mX = left.mX + right.mX;
    sum.mY = left.mY + right.mY;
    return sum;
}
static inline void SetSpeed41e0(CWaterShotObject *shot, Vec2 position) {
    shot->mGoalPosition = position;
}
static inline void Place41e0(CWaterShotObject *shot, Vec2 position) {
    shot->mStartPosition = position;
    shot->SetPosition(&position);
}

s32 FireWaterShot(CWaterShotObjectManage *manage, CActor *shooter, struct WaterShotRequest request) {
    struct WaterShotParams *params;
    CWaterLaser *laser;
    s32 unusedIndex;
    CWaterShotObject *shot;
    ActorData *extraData;
    s32 unusedX;
    s32 unusedY;
    s32 unusedSpeedX;
    s32 unusedSpeedY;
    s32 unusedFrames;
    s32 (*unusedFunc)(...);
    s32 unusedState;
    s32 unusedFlags;
    s32 unusedKind;
    s32 unusedDamage;
    s32 scale;
    s32 unusedRadius;
    s32 kind;
    u8 unusedBuffer[16];
    u8 unusedStack[64];

    params = manage->GetShotParams(request.mParamsIndex);
    if (params) {
        if (params->mKind == WATER_SHOT_KIND_LASER) {
            laser = (CWaterLaser *) manage->FindFreeShot(WATER_SHOT_TYPE_LASER);
            if (laser) {
                laser->mHitCircle.mRadius = params->mHitRadius;
                laser->mSpeed = params->mSpeed;
                laser->mDamage = params->mDamage;
                StartWaterLaser(laser, shooter, params, *(Vec2 *) &request);
                return (u16) laser->mObjectId;
            }
        } else {
            shot = (CWaterShotObject *) manage->FindFreeShot(WATER_SHOT_TYPE_OBJECT);
            if (shot) {
                shot->mParams = params;
                shot->SetStateData(1, params->mActorData);
                extraData = params->mExtraActorData;
                if (extraData != NULL) {
                    shot->SetStateData(2, extraData);
                }
                shot->SetupShot();
                shot->mHitRadius = params->mHitRadius;
                shot->mSpeedY = params->mSpeed;
                shot->mDamage = params->mDamage;
                Vec2 position = Add41e0(*shooter->GetPosition(), *(Vec2 *) &request);
                Place41e0(shot, position);
                SetSpeed41e0(shot, *(Vec2 *) &request.mGoalX);
                shot->mState = WATER_SHOT_STATE_GOAL_MOVE;
                shot->mMoveFrameCount = request.mMoveFrameCount;
                scale = params->mScale;
                shot->SetDrawScaleTwin(scale, scale);
                shot->SetDrawRotation(0);
                shot->StartEffect(0, -1, 0);
                kind = params->mKind;
                switch (kind) {
                    case WATER_SHOT_KIND_STRAIGHT:
                        shot->mNextState = WATER_SHOT_STATE_FLY;
                        shot->mFlags |= WATER_SHOT_GROWING;
                        break;
                    case WATER_SHOT_KIND_SWAY:
                        shot->mNextState = WATER_SHOT_STATE_SWAY;
                        shot->mFlags |= WATER_SHOT_GROWING;
                        break;
                    case WATER_SHOT_KIND_DELAYED:
                        shot->mHitRadius = params->mKindValueX >> 1;
                        shot->mNextState = WATER_SHOT_STATE_DELAYED;
                        break;
// not reached: the laser kind takes the branch above
                    case WATER_SHOT_KIND_LASER:
                        shot->mState = WATER_SHOT_STATE_TIMED;
                        shot->SetDrawRotation(0x4000);
                        break;
                }
                return (u16) shot->mObjectId;
            }
        }
    }
    return -1;
}

void CWaterShotObjectManage::SetShotParams(s32 paramsIndex, s32 actorDataId, s32 extraDataId, s32 hitRadius, s32 speed,
                                           s32 damage, s32 scale) {
    struct WaterShotParams *params;
    class CActorDataManage *dataManage;

    params = GetShotParams(paramsIndex);
    if (!params) {
        return;
    }
    dataManage = &gWaterContextObject.mActorDataManage;
    params->mActorData = dataManage->FindOrLoadData(actorDataId, -1, 5, 0, 0, 0, 0, 0, 0);
    if (extraDataId != 0) {
        params->mExtraActorData = dataManage->FindOrLoadData(extraDataId, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    params->mHitRadius = hitRadius;
    params->mSpeed = speed;
    params->mDamage = damage;
    params->mKind = WATER_SHOT_KIND_STRAIGHT;
    params->mScale = scale;
    params->mKindValueX = 0;
    params->mKindValueY = 0;
    params->mKnockback = 0x30000;
}

void CWaterShotObjectManage::SetShotKind(s32 paramsIndex, s32 kind, struct Vec2 *kindValues) {
    struct WaterShotParams *params;

    params = GetShotParams(paramsIndex);
    if (!params) {
        return;
    }
    params->mKind = kind;
    params->mKindValueX = kindValues->mX;
    params->mKindValueY = kindValues->mY;
}

void CWaterShotObjectManage::SetShotKnockback(s32 paramsIndex, s32 knockback) {
    struct WaterShotParams *params;

    params = GetShotParams(paramsIndex);
    if (params) {
        params->mKnockback = knockback;
    }
}

struct WaterShotParams *CWaterShotObjectManage::GetShotParams(s32 paramsIndex) {
    if (paramsIndex < 8) {
        return &mShotParams[paramsIndex];
    }
    return NULL;
}

BOOL CWaterShotObjectManage::IsShotActive(s32 shotIndex) {
    CActor **actors;
    s32 state;
    CActor *actor;
    s32 type;

    actors = mActors;
    state = 0;
    if (actors) {
        actor = actors[shotIndex];
        type = 0xfff & ((u32) actor->mObjectId >> 0x10);
        switch (type) {
            case WATER_SHOT_TYPE_OBJECT:
                if (actor) {
                    state = ((CWaterShotObject *) actor)->mState;
                }
                break;
            case WATER_SHOT_TYPE_LASER:
                if (actor) {
                    state = ((CWaterLaser *) actor)->mState;
                }
                break;
        }
    }
// 1: a shot that has hit, or a laser that is not extending or leaving
    return state != 1;
}

CWaterShotObjectManage gWaterShotObjectManage;
