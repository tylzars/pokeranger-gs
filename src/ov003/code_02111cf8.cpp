#include "unk_plain_types.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_0211a6a8.h"
#include "code_0208d024.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02109db8.h"
#include "main/code_02012fe8.h"
#include "code_02070df0.h"
#include "ov003/code_0210cff4.h"
#include "main/code_02028e3c.h"
#include "mi_memory.h"
#include "ov003/code_0210046c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_02102428.h"
#include "code_02070dfc.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "main/code_0205167c.h"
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
#include "main/code_02023108.h"
#include "code_020727d4.h"
#include "ov003/code_0210aa8c.h"
#include "code_020744a4.h"
#include "registers.h"
#include "fx_mtx44.h"
#include "ov003/code_020feb94.h"

CSkyShotObjectManage::CSkyShotObjectManage() {
    MIi_CpuClear32(0, mShotParams, 0x100);
    mUnused118 = 0;
}

CActor *CSkyShotObjectManage::CreateActor() {
    return new CSkyShotObject;
}

s32 CSkyShotObjectManage::InitShots() {
    s32 actors;
    u32 capacity;
    u32 i;
    CSkyShotObject *shot;
    u32 shotCount;

    actors = (s32) mActors;
    if (actors == 0) {
        return actors;
    }
    capacity = mCapacity;
    i = 0;
    if (i >= capacity) {
        return capacity;
    }
    do {
        shot = (CSkyShotObject *) AddActor(NULL, TRUE);
        shot->mUsesFixedSortKey = TRUE;
        shot->mFixedSortKey = 0xb80;
        shot->mDrawImp.mPolygonId = 2;
        shot->mFlags = shot->mFlags | 2;
        shot->Disable();
        shot->mObjectId = i | 0x20000000;
        shot->mCamera = &gSkyCameras[2];
        shotCount = mCapacity;
        i++;
    } while (i < shotCount);
    return shotCount;
}

void CSkyShotObjectManage::UpdateActors(s32 frames) {
    CActorManage::UpdateActors(frames);
}

CSkyShotObject *CSkyShotObjectManage::FindFreeShot() {
    u32 i;
    CSkyShotObject *shot;

    for (i = 0; i < mCapacity; i++) {
        shot = (CSkyShotObject *) mActors[i];
        if (shot && !shot->mEnabled) {
            return shot;
        }
    }
    return NULL;
}

static inline void SetShotWorldPosition(CSkyShotObject *shot, Vec3 position) {
    shot->mWorldPosition = position;
}
static inline void SetShotStartPosition(CSkyShotObject *shot, Vec3 position) {
    shot->mStartPosition = position;
}
static inline void SetShotGoalPosition(CSkyShotObject *shot, Vec3 position) {
    shot->mGoalPosition = position;
}
static inline void SetShotDirection(CSkyShotObject *shot, Vec3 direction) {
    shot->mDirection = direction;
}
CSkyShotObject *CSkyShotObjectManage::FireShot(Vec2 start, Vec2 goal, s32 viewDepth, s32 shotKind) {
    CSkyShotObject **unusedShots;
    CSkyShotObject *shot;
    u32 i;
    u32 unusedIndex;
    s32 goalScreenY;
    SkyShotParams *shotParams;
    s32 unusedY;
    s32 unusedX;
    struct Vec2 *unusedPosition;
    struct Vec2 unusedStart;
    Vec3 goalWorld;
    Vec3 startWorld;
    u8 unusedBuffer[12];
    struct Vec2 unusedPoint;
    struct Vec2 unusedOrigin;
    struct Vec2 unusedSpare;

    goalScreenY = goal.mY;
    if (mActors) {
        for (i = 0; i < mCapacity; i++) {
            shot = (CSkyShotObject *) mActors[i];
            if (shot && !shot->mEnabled) {
                shotParams = &mShotParams[shotKind];
                shot->RequestData(&gCurrentSkyContext->mActorDataManage, shotParams->mActorDataId, -1, 5);
                shot->SetAnim(1, 0);
                shot->SetupShot();
                shot->mFlags = shot->mFlags | SKY_ACTOR_HAS_SHADOW;
                shot->mHitRadius = shotParams->mHitRadius;
                shot->mSpeed = shotParams->mSpeed;
                shot->mSpeedChangePerCall = shotParams->mSpeedChangePerCall;
                shot->mDamage = shotParams->mDamage;
                shot->SetPosition(&start);
                shot->mState = SKY_SHOT_STATE_FLY;
                shot->Enable();
                gSkyCameras[2].ScreenToWorld(&start, viewDepth, &startWorld);
                shot->mViewDepth = viewDepth;
                s32 goalWorldY = 0x60000 - goal.mY;
                s32 goalWorldX = goal.mX - 0x80000;
                SetShotWorldPosition(shot, startWorld);
                SetShotStartPosition(shot, startWorld);
                goalWorld.x = goalWorldX;
                goalWorld.y = goalWorldY;
                goalWorld.z = 0;
                SetShotGoalPosition(shot, goalWorld);
                Vec3 toGoal;
                VEC_Subtract(&goalWorld, &startWorld, &toGoal);
                Vec3 direction;
                VEC_Normalize(&toGoal, &direction);
                SetShotDirection(shot, direction);
                shot->mFixedSortKey = 0xb80;
                gSoundManager.StartSeqArc(SE_EVE_DADAFLY_04);
                return shot;
            }
        }
    }
    return NULL;
}

void CSkyShotObjectManage::SetShotParams(s32 shotKind, s32 actorDataId, s32 extraDataId, s32 hitRadius, s32 speed,
                                         s32 speedChangePerCall, s32 damage) {
    SkyShotParams *table;
    CSkyContext *context;
    SkyShotParams *row;

    table = mShotParams;
    context = gCurrentSkyContext;
    row = &table[shotKind];
    row->mActorDataId = actorDataId;
    table[shotKind].mUnused00 = 0;
    context->AddActorDataId(actorDataId);
    row->mExtraActorDataId = extraDataId;
    row->mUnused04 = 0;
    if (extraDataId >= 0) {
        context->AddActorDataId(extraDataId);
    }
    row->mHitRadius = hitRadius;
    row->mSpeed = speed;
    row->mSpeedChangePerCall = speedChangePerCall;
    row->mDamage = damage;
}

void CSkyShotObjectManage::SpawnChargeEffect(struct Vec2 position, s32 frames, s32 drawOrder) {
    EnvEffectParams params;

    params.mEffectId = 0x23;
    params.mPosition.mX = position.mX;
    params.mPosition.mY = position.mY;
    params.mSortsByY = FALSE;
    params.mDrawOrder = drawOrder;
    params.mDuration = frames;
    gEnvEffectManage.SpawnEffect((&params));
}

void CSkyShotObjectManage::FireRay(s32 rayKind, struct Vec2 start, struct Vec2 goal, s32 duration, s32 damage,
                                   s32 drawOrder, s32 delayFrames) {
    CSkyShotObject *shot;

    shot = FindFreeShot();
    if (!shot) {
        return;
    }
    shot->SetupShot();
    shot->mState = SKY_SHOT_STATE_RAY;
    shot->SetPosition(&goal);
    shot->mHitDelayFrameCount = delayFrames + 0x3c;
    shot->mRayFrameCount = duration + delayFrames;
    shot->mDamage = damage;
    shot->mFlags = shot->mFlags | SKY_ACTOR_SKIPS_DATA_LOOKUP | (SKY_SHOT_NO_BODY_HIT | SKY_SHOT_NOT_DRAWN);
    shot->Enable();
    EnvEffectParams params;
    switch (rayKind) {
        case 0:
            params.mEffectId = 0x24;
            shot->mHitRadius = 0x60000;
            break;
        case 1:
            params.mEffectId = 0x25;
            shot->mHitRadius = 0x68000;
            break;
        case 2:
            params.mEffectId = 0x26;
            shot->mHitRadius = 0x70000;
            break;
    }
    params.mPosition = *(struct EnvEffectPoint *) &start;
    params.mEndPosition = *(struct EnvEffectPoint *) &goal;
    params.mSortsByY = FALSE;
    params.mDrawOrder = drawOrder;
    params.mDuration = duration;
    params.mStartDelay = delayFrames;
    s32 effectSlot = gEnvEffectManage.SpawnEffect((&params));
    shot->mEffectId = params.mEffectId;
    shot->mEffectSlot = effectSlot;
}

CSkyShotObjectManage gSkyShotObjectManage;
