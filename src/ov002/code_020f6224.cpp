#include "ov002/code_020f6224.h"
#include "main/code_0200e724.h"
#include "ov002/code_020f6de4.h"
#include "main/code_0203f8f4.h"
#include "main/code_02003060.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_0205c43c.h"
#include "fx_mtx44.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "main/code_0202f9c8.h"
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d4140.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_02105590.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

void ResetActorDataLoader(struct ActorDataAsyncLoad *loader) {
    loader->mState = ACTOR_LOAD_IDLE;
    loader->mKindMask = 0;
    loader->mLoadFlags = 0;
    loader->mData = NULL;
    loader->mFile.Unload();
}

void ActorDataAsyncLoad::UnloadFile() {
    mFile.Unload();
}

BOOL ActorDataAsyncLoad::StartLoad(CActorDataManage *dataManage, s32 fileId, s32 kindMask, s32 loadFlags, s32 buffer,
                                   s32 bufferSize, s32 charAddress, s32 charArg, s32 paletteAddress, s32 paletteArg) {
    if (mState == ACTOR_LOAD_IDLE) {
        gBinaryFileLoadManage->Load(&mFile, fileId, NULL, 1);
        mDataManage = dataManage;
        mKindMask = kindMask;
        mLoadFlags = loadFlags;
        mState = ACTOR_LOAD_READING;
        mBuffer = buffer;
        mBufferSize = bufferSize;
        mCharAddress = charAddress;
        mCharArg = charArg;
        mPaletteAddress = paletteAddress;
        mPaletteArg = paletteArg;
        return TRUE;
    }
    return FALSE;
}

BOOL ActorDataAsyncLoad::UpdateLoad() {
    s32 state;
    BOOL isLoaded;
    struct ActorData *data;

    state = mState;
    switch (state) {
        case ACTOR_LOAD_READING:
            isLoaded = mFile.mFileLoadState == FILE_LOAD_LOADED;
            if (isLoaded != FALSE) {
                mData = mDataManage->CreateData(&mFile, mKindMask, mLoadFlags | 0x10, mBuffer, mBufferSize,
                                                mCharAddress, mCharArg, mPaletteAddress, mPaletteArg);
                mFile.Unload();
                mState = ACTOR_LOAD_DONE;
            }
            break;
        case ACTOR_LOAD_DONE:
            data = mData;
            if (data != NULL) {
                FreeActorSourceData(data);
            }
            mState = ACTOR_LOAD_IDLE;
            return TRUE;
        case ACTOR_LOAD_IDLE:
            break;
    }
    return FALSE;
}

CFieldActor::CFieldActor() {
    mFieldFlags = 0;
    mUsesAngleSnap = TRUE;
    mBaseColor = 0x7fff;
    mIcon.Setup(&gFieldStationedActorDataManage, this, 0, 0, 0x20000);
    mFootStepSeqArc = 0;
    mFootStepInterval = 0x18;
    mFootStepEffectIdOffset = 0;
    mFieldCamera = NULL;
    mShadowScaleX = 0x4cc;
    mShadowScaleY = 0x4cc;
    mShadowOffset.mX = 0;
    mShadowOffset.mY = 0;
    if (gFieldStationedActorDataManage.mShadowData != NULL) {
        mShadow.SetData(gFieldStationedActorDataManage.mShadowData, NULL);
        mShadow.Enable();
        mShadow.SetAnim(1, 0);
        mShadow.mSortOffsetY = -0x100;
        mShadow.SetDrawScaleTwin(mShadowScaleX, mShadowScaleY);
        mShadow.mAlpha = 0x10;
        mShadow.mDrawImp.mPolygonId = 1;
    }
    mFieldFlags |= FIELD_ACTOR_AUTO_WALK_ANIM;
    for (s32 i = 0; i < 4; i++) {
        mEffects[i] = NULL;
        mEffectPointIndices[i] = -1;
    }
    mEffectAngleOffset = 0;
    mFadeStartAlpha = 0;
    mFadeGoalAlpha = 0;
    mFadeFrames = 0;
    mFadeFrameCount = 0;
    mPrevFootStepFrame = -1;
    mFootStepEffectX = 0;
    mFootStepEffectY = 0;
}

void CFieldActor::Reset() {
    ActorData *shadowData;

    CActor::Reset();
    mUsesAngleSnap = TRUE;
    mFieldFlags = 0;
    mBaseColor = 0x7fff;
    mFootStepSeqArc = 0;
    mFootStepInterval = 0x18;
    mFootStepEffectIdOffset = 0;
    mFieldCamera = NULL;
    mShadowScaleX = 0x4cc;
    mShadowScaleY = 0x4cc;
    mShadowOffset.mX = 0;
    mShadowOffset.mY = 0;
    shadowData = gFieldStationedActorDataManage.mShadowData;
    if (shadowData != NULL) {
        mShadow.SetData(shadowData, NULL);
        mShadow.Enable();
        mShadow.SetAnim(1, 0);
        mShadow.mSortOffsetY = -0x100;
        mShadow.SetDrawScaleTwin(mShadowScaleX, mShadowScaleY);
        mShadow.mAlpha = 0x10;
        mShadow.mDrawImp.mPolygonId = 1;
    }
    mFieldFlags = mFieldFlags | FIELD_ACTOR_AUTO_WALK_ANIM;
    for (s32 i = 0; i < 4; i++) {
        mEffects[i] = NULL;
        mEffectPointIndices[i] = -1;
    }
    mEffectAngleOffset = 0;
    mFadeStartAlpha = 0;
    mFadeGoalAlpha = 0;
    mFadeFrames = 0;
    mFadeFrameCount = 0;
    mPrevFootStepFrame = -1;
    mFootStepEffectX = 0;
    mFootStepEffectY = 0;
}

static inline void AddVec2Into(Vec2 &result, const Vec2 &first, const Vec2 &second) {
    result.mX = first.mX + second.mX;
    result.mY = first.mY + second.mY;
}

void CFieldActor::ShowShadow() {
    if (mShadow.mData == NULL && gFieldStationedActorDataManage.mShadowData != NULL) {
        mShadow.SetData(gFieldStationedActorDataManage.mShadowData, NULL);
        mShadow.SetAnim(1, 0);
        mShadow.mSortOffsetY = -0x100;
        mShadow.SetDrawScaleTwin(mShadowScaleX, mShadowScaleY);
        mShadow.mAlpha = 0x10;
        mShadow.mDrawImp.mPolygonId = 1;
    }
    Vec2 position = *GetPosition();
    position.mX += mAnimPlayer.mOffset.mX;
    position.mY += mAnimPlayer.mOffset.mY;
    Vec2 shadowPosition;
    AddVec2Into(shadowPosition, position, mShadowOffset);
    mShadow.SetPosition(&shadowPosition);
    mShadow.Enable();
}

static inline Vec2WithConstructors AddVectors(const Vec2 &left, const Vec2 &right) {
    Vec2WithConstructors sum(left);

    sum.mX += right.mX;
    sum.mY += right.mY;
    return sum;
}

static inline void SetPositionAtSum(CActor *actor, const Vec2 &base, const Vec2 &offset) {
    Vec2 position;

    position.mX = base.mX + offset.mX;
    position.mY = base.mY + offset.mY;
    actor->SetPosition(&position);
}

static inline BOOL IsNotEqual(s32 first, s32 second) {
    return first != second;
}

static inline BOOL IsEffectActive(CActorEffect *effect) {
    return effect->mEffectState != EFFECT_STATE_NONE && effect->mEffectState != EFFECT_STATE_DONE;
}

static inline BOOL HasAnyBit(u32 flags, u32 mask) {
    return (flags & mask) != 0;
}

void CFieldActor::Update(s32 frames) {
    CFieldContext *context;
    struct AnimPointPosition *point;
    class CMapPlacementDataLayerWallAttribute *shadowLayer;
    s32 value;
    s32 i;

    Vec2WithConstructors oldPosition(mMover.mPosition);
    context = gFieldContext;
    switch (mLeaveState) {
        case FIELD_ACTOR_LEAVE_MOVE:
            if ((mMoveDirection.mX > 0 && GetPosition()->mX - mLeaveViewCenter.mX >= 0x60000) ||
                (mMoveDirection.mX < 0 && mLeaveViewCenter.mX - GetPosition()->mX >= 0x60000)) {
                mHeightMotion.StartJump(0x40000, 0x20, 0x40000);
                OnLeaveJump();
                mLeaveState = FIELD_ACTOR_LEAVE_JUMP;
            }
            break;
        case FIELD_ACTOR_LEAVE_JUMP:
            if (!IsMoving()) {
                mDrawImp.StopAfterimages(1);
                mHeightMotion.mOffset = 0;
                mHeightMotion.mFlags &= ~HEIGHT_MOTION_ACTIVE;
                mHeightMotion.mBaseHeight = 0;
                mFixedSortKey = 0;
                mUsesFixedSortKey = FALSE;
                mLeaveState = FIELD_ACTOR_LEAVE_NONE;
            }
            break;
    }
    if (mFadeFrameCount > 0) {
        mFadeFrames += frames;
        if (mFadeFrames < mFadeFrameCount) {
            value = mFadeStartAlpha + (mFadeGoalAlpha - mFadeStartAlpha) * mFadeFrames / mFadeFrameCount;
        } else {
            value = mFadeGoalAlpha;
            mFadeStartAlpha = 0;
            mFadeGoalAlpha = 0;
            mFadeFrames = 0;
            mFadeFrameCount = 0;
        }
        mAlpha = value;
    }
    CActor::Update(frames);
    mFieldFlags &= ~FIELD_ACTOR_BLOCKED;
    if (HasFieldFlag(FIELD_ACTOR_MAP_COLLISION) && context->mMapCollision != NULL) {
        Vec2 hitPosition;
        if ((context->mMapCollision)
                ->SweepCircle(&oldPosition, &mMover.mPosition, 0x7000, 0, &hitPosition, NULL, NULL, 1)) {
            SetPosition(&hitPosition);
            mFieldFlags |= FIELD_ACTOR_BLOCKED;
        }
    }
    if (HasFieldFlag(FIELD_ACTOR_AUTO_WALK_ANIM) && context->mStateId == FIELD_STATE_AUTHORING_EVENT &&
        !HasFieldFlag(FIELD_ACTOR_ANIM_LOCKED)) {
        if (IsMoving()) {
            SetAnim(2, 0);
        } else {
            SetAnim(1, 0);
        }
    }
    if (IsNotEqual(mIcon.mKind, -1)) {
        point = mAnimPlayer.GetPoint(0);
        if (point) {
            mIcon.SetOffset(point->mX << 4, 0, (point->mZ - point->mY) << 4);
        } else {
            mIcon.SetOffset(0, 0, 0x20000);
        }
        mIcon.Update(frames);
    }
    if (mShadow.mEnabled) {
        Vec2WithConstructors position = AddVectors(*GetPosition(), mAnimPlayer.mOffset);
        SetPositionAtSum(&mShadow, position, mShadowOffset);
        mShadow.Update(frames);
    }
    if (HasFieldFlag(FIELD_ACTOR_FOOTSTEPS) && IsFootStepAnim()) {
        s32 elapsed = mAnimPlayer.mElapsedTime;
        value = (elapsed >> 12) % GetFootStepInterval();
        if (mPrevFootStepFrame != 0 && value == 0) {
            PlayFootStep(TRUE, TRUE);
        }
        mPrevFootStepFrame = value;
    } else {
        mPrevFootStepFrame = -1;
    }
    if (HasAnyBit(mDrawImp.mDrawFlags, 1)) {
        if (mFlashFrameCount > 0 && mFlashFrames >= mFlashFrameCount) {
            mDrawImp.ClearOutline();
            mFlashFrameCount = -1;
            mFlashFrames = 0;
        } else {
            mFlashFrames += frames;
            u16 color = mFlashColor;
            s32 red = color & 0x1f;
            s32 green = (color & 0x3e0) >> 5;
            s32 blue = (color & 0x7c00) >> 10;
            s32 blend = (mFlashFrames & 0x20) ? (mFlashFrames & 0x1f) : 0x1f - (mFlashFrames & 0x1f);
            red = ((0x1f - red) * blend + (red << 5)) / 32;
            green = ((0x1f - green) * blend + (green << 5)) / 32;
            blue = ((0x1f - blue) * blend + (blue << 5)) / 32;
            mDrawImp.mOutlineColor = red | (green << 5) | (blue << 10);
        }
    }
    value = RandomBelow(0x20);
    for (i = 0; i < 4; i++) {
        if (mEffects[i] == NULL) {
            continue;
        }
        Vec2 effectPosition = *GetPosition();
        if (mEffectPointIndices[i] >= 0) {
            point = mAnimPlayer.GetPoint(mEffectPointIndices[i]);
            if (point) {
                effectPosition.mX += point->mX << 4;
                effectPosition.mY += point->mY << 4;
            }
        }
        mEffects[i]->SetPosition(&effectPosition);
        context->mEffectManage.SetUpdatingOnce(mEffects[i], TRUE);
        switch (mEffectKinds[i]) {
            case FIELD_EFFECT_KIND_OUTSIDE_SPOT:
                if (context->IsOutsidePlayerSpot(effectPosition)) {
                    if (!IsEffectActive(mEffects[i])) {
                        mEffects[i]->StartEffect(value, -1, 0);
                    }
                } else {
                    if (IsEffectActive(mEffects[i])) {
                        mEffects[i]->StopEffect(0);
                    }
                }
                break;
            case FIELD_EFFECT_KIND_FACING:
            default:
                SetEffectFacingAngle(mEffects[i], (u16) (mFacingAngle + mEffectAngleOffset));
                break;
        }
        mEffects[i]->Update(frames);
    }
    i = 0;
    if (HasFieldFlag(FIELD_ACTOR_CAN_BE_SHADED) && !IsNotEqual(mLeaveState, FIELD_ACTOR_LEAVE_NONE)) {
        shadowLayer = (CMapPlacementDataLayerWallAttribute *) context->mPlacementData.FindLayer(MAP_LAYER_SHADOW);
        if (shadowLayer) {
            value = shadowLayer->GetTile(shadowLayer->GetTileIndexAtPosition(GetPosition()));
            if (value >= 1 && value <= 50) {
                i = 1;
            }
        }
    }
    if (i) {
        mFieldFlags |= FIELD_ACTOR_SHADED;
    } else {
        mFieldFlags &= ~FIELD_ACTOR_SHADED;
    }
}

static inline CFieldContext *GetFieldContext() {
    return gFieldContext;
}

void CFieldActor::Draw() {
    CFieldContext *context = GetFieldContext();

    BOOL isShaded = (mFieldFlags & FIELD_ACTOR_SHADED) != 0;
    if (isShaded) {
        s32 color = mBaseColor;
        s32 green = ((color & 0x3e0) >> 5) * 0x1a;
        s32 blue = ((color & 0x7c00) >> 0xa) * 0x1a;
        s32 red = (color & 0x1f) * 0x1a;
        mDrawImp.mColor = (red / 0x20) | (green / 0x20 << 5) | (blue / 0x20 << 0xa);
    } else {
        mDrawImp.mColor = mBaseColor;
    }
    CActor::Draw();
    mIcon.Draw();
    if (mShadow.mEnabled) {
        BOOL show = TRUE;
        CMapPlacementDataLayerFloorAttribute *floorLayer =
            (CMapPlacementDataLayerFloorAttribute *) context->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
        if (floorLayer) {
            s32 tile = floorLayer->GetTile(floorLayer->GetTileIndexAtPosition(GetPosition()));
            if (tile == FLOOR_TILE_CLIMB || tile == FLOOR_TILE_CLIMB_OTHER) {
                show = FALSE;
            }
        }
        if (show) {
            s32 scaleX;
            s32 scaleY;
            s32 height = mHeightMotion.mBaseHeight + mHeightMotion.mOffset + GetCurrentAnimHeight();
            if (height > 0x100000 || height < 0) {
                scaleX = 0;
                scaleY = 0;
            } else if (height <= 0x20000) {
                scaleX = mShadowScaleX;
                scaleY = mShadowScaleY;
            } else {
                s32 remainingHeight = 0x100000 - height;
                scaleX = (((s64) FX_Mul(mShadowScaleX, remainingHeight) << 0xc) / 0xe0000);
                scaleY = (((s64) FX_Mul(mShadowScaleY, remainingHeight) << 0xc) / 0xe0000);
            }
            mShadow.mDrawImp.mScaleX = scaleX;
            mShadow.mDrawImp.mScaleY = scaleY;
            mShadow.Draw();
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mEffects[i]) {
            context->mEffectManage.SetDrawingOnce(mEffects[i], TRUE);
        }
    }
}

void CFieldActor::EnableFootSteps(s32 seqArcIndex, s32 interval) {
    mFieldFlags = mFieldFlags | FIELD_ACTOR_FOOTSTEPS;
    mFootStepSeqArc = seqArcIndex;
    mFootStepInterval = interval;
}

void CFieldActor::DisableFootSteps() {
    mFieldFlags = mFieldFlags & ~FIELD_ACTOR_FOOTSTEPS;
    mFootStepSeqArc = 0x1cc;
    mFootStepInterval = 0x18;
}

void CFieldActor::StartOutlineFlash(s32 color, s32 frames) {
    mFlashColor = color;
    mDrawImp.SetOutline(color);
    mFlashFrames = 0;
    mFlashFrameCount = frames;
}

void CFieldActor::SetShadowScale(s32 width, s32 height) {
    s32 fixedWidth;
    s32 fixedHeight;

    fixedWidth = width << 0xc;
    fixedHeight = height << 0xc;
    mShadowScaleX = fixedWidth / 0x40;
    mShadowScaleY = fixedHeight / 0x20;
}

void CFieldActorManage::Draw() {
    CFieldContext *context = gFieldContext;
    Vec2 pos = context->mCamera.mCenter;
    if (mActors == NULL) {
        return;
    }
    for (u32 i = 0; i < mCapacity; i++) {
        CFieldActor *actor = ((CFieldActor **) mActors)[i];
        if (actor && actor->mEnabled) {
            BOOL isAlwaysDrawn = (actor->mFieldFlags & FIELD_ACTOR_ALWAYS_DRAWN) != 0;
            if (isAlwaysDrawn || (AbsValue(pos.mX - actor->GetPosition()->mX) < 0xc0000 &&
                                  AbsValue(pos.mY - actor->GetPosition()->mY) < 0xa0000)) {
                actor->Draw();
            }
        }
    }
}

s32 CFieldActor::StartLeavingView(struct Vec2 viewCenter) {
    s32 diffX;
    s32 side;
    s32 leftViewX;
    s32 rightViewX;
    Vec2 leftTarget;
    Vec2 rightTarget;

    mLeaveViewCenter.mX = viewCenter.mX;
    mLeaveViewCenter.mY = viewCenter.mY;
    diffX = GetPosition()->mX - viewCenter.mX;
    side = AbsValue(diffX) < 0x1000 ? RandomBelow(2) : diffX <= 0;
    mLeaveState = FIELD_ACTOR_LEAVE_MOVE;
    if (side == 0) {
        leftViewX = viewCenter.mX;
        leftTarget.mY = GetPosition()->mY;
        leftTarget.mX = leftViewX - 0xc0000;
        StartMoveBySpeed(&leftTarget, 0x3000);
    } else {
        rightViewX = viewCenter.mX;
        rightTarget.mY = GetPosition()->mY;
        rightTarget.mX = rightViewX + 0xc0000;
        StartMoveBySpeed(&rightTarget, 0x3000);
    }
    mDrawImp.StartAfterimages(3, 8, 0x7fff, 0);
    mUsesFixedSortKey = TRUE;
    mFixedSortKey = 0x802;
    return 1;
}

void CFieldActor::StartAlphaFade(s32 alpha, s32 frames) {
    if (frames > 1) {
        mFadeStartAlpha = mAlpha;
        mFadeGoalAlpha = alpha;
        mFadeFrames = 0;
        mFadeFrameCount = frames;
        return;
    }
    mFadeStartAlpha = 0;
    mFadeGoalAlpha = 0;
    mFadeFrames = 0;
    mFadeFrameCount = 0;
    mAlpha = alpha;
}

BOOL CFieldActor::IsFootStepAnim() {
    return mAnimId == 2;
}

void CFieldActor::PlayFootStep(BOOL playsSound, BOOL showsEffect) {
    CFieldContext *const context = GetFieldContext();
    s32 tile;
    CMapPlacementDataLayerFloorAttribute *floorLayer;
    BOOL isFixedSound;
    s32 seqArcIndex;
    s32 effectIndex;
    struct FieldMapDataRow *mapRow;
    s32 actorSeqArcIndex;
    s32 volume;
    Vec2 *position;
    s32 x;
    s32 y;

    tile = 0;
    floorLayer = (CMapPlacementDataLayerFloorAttribute *) context->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
    isFixedSound = (mFieldFlags & FIELD_ACTOR_FIXED_FOOT_SOUND) != 0;
    seqArcIndex = mFootStepSeqArc;
    effectIndex = -1;
    if (isFixedSound == FALSE) {
        mapRow = gFieldMapDataManage.GetRow(gFieldContext->mMapId);
        if (floorLayer != NULL) {
            tile = floorLayer->GetTile(floorLayer->GetTileIndexAtPosition(GetPosition()));
        }
        switch (tile) {
            case 0:
            default:
                seqArcIndex = mapRow->mStepSeqArcs[0];
                effectIndex = mapRow->mStepEffectNumbers[0];
                break;
            case 1:
                seqArcIndex = mapRow->mStepSeqArcs[1];
                effectIndex = mapRow->mStepEffectNumbers[1];
                break;
            case 2:
                seqArcIndex = mapRow->mStepSeqArcs[2];
                effectIndex = mapRow->mStepEffectNumbers[2];
                break;
            case 3:
                seqArcIndex = mapRow->mStepSeqArcs[3];
                effectIndex = mapRow->mStepEffectNumbers[3];
                break;
            case 4:
                seqArcIndex = mapRow->mStepSeqArcs[4];
                effectIndex = mapRow->mStepEffectNumbers[4];
                break;
            case 5:
                seqArcIndex = mapRow->mStepSeqArcs[5];
                effectIndex = mapRow->mStepEffectNumbers[5];
                break;
            case 6:
                seqArcIndex = mapRow->mStepSeqArcs[6];
                effectIndex = mapRow->mStepEffectNumbers[6];
                break;
            case 7:
                seqArcIndex = mapRow->mStepSeqArcs[7];
                effectIndex = mapRow->mStepEffectNumbers[7];
                break;
            case 8:
                seqArcIndex = mapRow->mStepSeqArcs[8];
                effectIndex = mapRow->mStepEffectNumbers[8];
                break;
            case 9:
                seqArcIndex = mapRow->mStepSeqArcs[9];
                effectIndex = mapRow->mStepEffectNumbers[9];
                break;
            case 0xa:
                seqArcIndex = mapRow->mStepSeqArcs[10];
                effectIndex = mapRow->mStepEffectNumbers[10];
                break;
            case 0xb:
                seqArcIndex = mapRow->mStepSeqArcs[11];
                effectIndex = mapRow->mStepEffectNumbers[11];
                break;
            case FLOOR_TILE_SLIPPERY:
                seqArcIndex = mapRow->mStepSeqArcs[12];
                effectIndex = mapRow->mStepEffectNumbers[12];
                break;
            case 0xd:
                seqArcIndex = mapRow->mStepSeqArcs[13];
                effectIndex = mapRow->mStepEffectNumbers[13];
                break;
            case FLOOR_TILE_CLIMB:
            case FLOOR_TILE_CLIMB_OTHER:
                seqArcIndex = mapRow->mStepSeqArcs[14];
                effectIndex = mapRow->mStepEffectNumbers[14];
                break;
            case FLOOR_TILE_PUSH_UP:
            case FLOOR_TILE_PUSH_RIGHT:
            case FLOOR_TILE_PUSH_DOWN:
            case FLOOR_TILE_PUSH_LEFT:
            case FLOOR_TILE_PUSH_UP_RIGHT:
            case FLOOR_TILE_PUSH_DOWN_RIGHT:
            case FLOOR_TILE_PUSH_DOWN_LEFT:
            case FLOOR_TILE_PUSH_UP_LEFT:
                seqArcIndex = mapRow->mStepSeqArcs[15];
                effectIndex = mapRow->mStepEffectNumbers[15];
                break;
            case FLOOR_TILE_CARRY_UP:
            case FLOOR_TILE_CARRY_RIGHT:
            case FLOOR_TILE_CARRY_DOWN:
            case FLOOR_TILE_CARRY_LEFT:
            case FLOOR_TILE_CARRY_UP_RIGHT:
            case FLOOR_TILE_CARRY_DOWN_RIGHT:
            case FLOOR_TILE_CARRY_DOWN_LEFT:
            case FLOOR_TILE_CARRY_UP_LEFT:
                seqArcIndex = mapRow->mStepSeqArcs[16];
                effectIndex = mapRow->mStepEffectNumbers[16];
                break;
        }
    }
    actorSeqArcIndex = mFootStepSeqArc;
    if (actorSeqArcIndex == 0xd && seqArcIndex != 0x1d0) {
        seqArcIndex = actorSeqArcIndex;
    }
    if (seqArcIndex >= 0 && playsSound != 0) {
        if (mFieldCamera == NULL) {
            gSoundManager.StartSeqArc(seqArcIndex);
        } else {
            volume = context->ComputeDistanceVolume(GetPosition(), 0, 0x60, 0x15e);
            if (volume > 0) {
                gSoundManager.StartSeqArcWithVolume(seqArcIndex, volume);
            }
        }
    }
    if (effectIndex < 0) {
        return;
    }
    if (showsEffect == 0) {
        return;
    }
    EnvEffectParams params;
    params.mEffectId = effectIndex + 0x190 + mFootStepEffectIdOffset;
    position = (GetPosition());
    x = position->mX;
    params.mPosition.mX = x;
    y = position->mY;
    params.mPosition.mY = y;
    params.mPosition.mX = x + (mFootStepEffectX << 0xc);
    params.mPosition.mY = y + (mFootStepEffectY << 0xc);
    params.mAngle = mFacingAngle;
    params.mEmitSpeed = context->GetPlayer(-1)->mSpeed;
    gEnvEffectManage.SpawnEffect(&params);
}

void CFieldActor::RestoreState(struct ActorSaveState *state) {

    CActor::RestoreState(state);
    if (!mShadow.mEnabled) {
        return;
    }
    Vec2 position = *GetPosition();
    Vec2 shadowPosition;
    position.mX += mAnimPlayer.mOffset.mX;
    position.mY += mAnimPlayer.mOffset.mY;
    shadowPosition.mX = position.mX + mShadowOffset.mX;
    shadowPosition.mY = position.mY + mShadowOffset.mY;
    mShadow.SetPosition(&shadowPosition);
}

void CFieldActor::SetPositionAndHeight(s32 x, s32 y, s32 height) {

    mMover.mMoveKind = MOVER_KIND_NONE;
    mMover.mPosition.mX = x;
    mMover.mPosition.mY = y;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    mHeightMotion.mBaseHeight = height;
    if (!mShadow.mEnabled) {
        return;
    }
    Vec2 position = *GetPosition();
    Vec2 shadowPosition;
    position.mX += mAnimPlayer.mOffset.mX;
    position.mY += mAnimPlayer.mOffset.mY;
    shadowPosition.mX = position.mX + mShadowOffset.mX;
    shadowPosition.mY = position.mY + mShadowOffset.mY;
    mShadow.SetPosition(&shadowPosition);
}

void CFieldActor::SetPositionXY(s32 x, s32 y) {

    mMover.mMoveKind = MOVER_KIND_NONE;
    mMover.mPosition.mX = x;
    mMover.mPosition.mY = y;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    if (!mShadow.mEnabled) {
        return;
    }
    Vec2 position = *GetPosition();
    Vec2 shadowPosition;
    position.mX += mAnimPlayer.mOffset.mX;
    position.mY += mAnimPlayer.mOffset.mY;
    shadowPosition.mX = position.mX + mShadowOffset.mX;
    shadowPosition.mY = position.mY + mShadowOffset.mY;
    mShadow.SetPosition(&shadowPosition);
}

void CFieldActor::SetPosition(struct Vec2 *target) {
    s32 x;
    s32 y;

    y = target->mY;
    x = target->mX;
    mMover.mMoveKind = MOVER_KIND_NONE;
    mMover.mPosition.mX = x;
    mMover.mPosition.mY = y;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    if (!mShadow.mEnabled) {
        return;
    }
    Vec2 position = *GetPosition();
    Vec2 shadowPosition;
    position.mX += mAnimPlayer.mOffset.mX;
    position.mY += mAnimPlayer.mOffset.mY;
    shadowPosition.mX = position.mX + mShadowOffset.mX;
    shadowPosition.mY = position.mY + mShadowOffset.mY;
    mShadow.SetPosition(&shadowPosition);
}

void CFieldActor::UpdateIcon() {
    struct AnimPointPosition *point;

    point = mAnimPlayer.GetPoint(0);
    if (point) {
        mIcon.SetOffset(point->mX << 4, 0, (point->mZ - point->mY) << 4);
    } else {
        mIcon.SetOffset(0, 0, 0x20000);
    }
    mIcon.Update(1);
}
