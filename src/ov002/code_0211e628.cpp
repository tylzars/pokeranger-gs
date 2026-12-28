#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_0211e628.h"
#include "main/code_02006ae4.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0211d97c.h"
#include "main/code_02003060.h"
#include "ov002/code_0211f2f8.h"
#include "main/code_020023ac.h"
#include "main/code_02006cf8.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_0201c000.h"
#include "main/code_0201e2f0.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "main/oam_entry.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "code_02074a94.h"

ScriptSyscallFunc gTargetClearSyscalls[57] = {
    (ScriptSyscallFunc) NopTargetClearSyscall0,
    (ScriptSyscallFunc) NopTargetClearSyscall1,
    (ScriptSyscallFunc) MoveClearPokemonToTargetSyscall,
    (ScriptSyscallFunc) UpdateClearPokemonMovesSyscall,
    (ScriptSyscallFunc) SetClearSpotFromTargetSyscall,
    (ScriptSyscallFunc) MoveFirstClearPokemonSyscall,
    (ScriptSyscallFunc) SetClearPokemonFacingSyscall,
    (ScriptSyscallFunc) SetClearSpotFacingSyscall,
    (ScriptSyscallFunc) RequestClearPokemonFacingSyscall,
    (ScriptSyscallFunc) SetSecondClearSpotFromTargetSyscall,
    (ScriptSyscallFunc) SetSecondClearSpotSyscall,
    (ScriptSyscallFunc) SetClearSkillTargetPosSyscall,
    (ScriptSyscallFunc) SetTargetClearMessageNameSyscall,
    (ScriptSyscallFunc) StartTargetClearMessageSyscall,
    (ScriptSyscallFunc) IsTargetClearMessageActiveSyscall,
    (ScriptSyscallFunc) CloseTargetClearMessageSyscall,
    (ScriptSyscallFunc) SetTargetClearMessageParamSyscall,
    (ScriptSyscallFunc) MoveCameraToTargetSyscall,
    (ScriptSyscallFunc) MoveCameraTwinSyscall,
    (ScriptSyscallFunc) IsCameraMovingTwinSyscall,
    (ScriptSyscallFunc) MoveCameraToPlayerSyscall,
    (ScriptSyscallFunc) MoveCameraToClearPokemonSyscall,
    (ScriptSyscallFunc) StartClearPokemonStreamsSyscall,
    (ScriptSyscallFunc) UpdateClearPokemonStreamsSyscall,
    (ScriptSyscallFunc) SetClearPokemonAnimSyscall,
    (ScriptSyscallFunc) SetTargetAnimSyscall,
    (ScriptSyscallFunc) IsTargetAnimPlayingSyscall,
    (ScriptSyscallFunc) RequestTargetJumpToOnSyscall,
    (ScriptSyscallFunc) StartClearPokemonSkillSyscall,
    (ScriptSyscallFunc) UpdateClearSkillSettleSyscall,
    (ScriptSyscallFunc) StartClearPokemonExitSyscall,
    (ScriptSyscallFunc) UpdateClearPokemonExitSyscall,
    (ScriptSyscallFunc) StartClearFadeSyscall,
    (ScriptSyscallFunc) DisableTargetSyscall,
    (ScriptSyscallFunc) NopTargetClearSyscall34,
    (ScriptSyscallFunc) GetTargetNameNumberSyscall,
    (ScriptSyscallFunc) GetTargetClearObjectIdSyscall,
    (ScriptSyscallFunc) GetLinkedPokemonBrowserNumberSyscall,
    (ScriptSyscallFunc) StartLinkedPokemonStreamSyscall,
    (ScriptSyscallFunc) GetClearPokemonSpotDigitSyscall,
    (ScriptSyscallFunc) StartTargetShakeSyscall,
    (ScriptSyscallFunc) StartTargetHitShakeSyscall,
    (ScriptSyscallFunc) NopTargetClearSyscall42,
    (ScriptSyscallFunc) NopTargetClearSyscall43,
    (ScriptSyscallFunc) SetTargetHitScatterSyscall,
    (ScriptSyscallFunc) SetHitScatterSecondPairSyscall,
    (ScriptSyscallFunc) SetTargetPointEffectSyscall,
    (ScriptSyscallFunc) NopTargetClearSyscall47,
    (ScriptSyscallFunc) NopTargetClearSyscall48,
    (ScriptSyscallFunc) SpawnTargetClearEffectSyscall,
    (ScriptSyscallFunc) SetClearEffectSideOffsetSyscall,
    (ScriptSyscallFunc) SetClearEffectByteSyscall,
    (ScriptSyscallFunc) ShowLinkedPokemonSyscall,
    (ScriptSyscallFunc) UpdateLinkedPokemonAnimSyscall,
    (ScriptSyscallFunc) SetLinkedPokemonSortOffsetSyscall,
    (ScriptSyscallFunc) DisableClearShadowSyscall,
    (ScriptSyscallFunc) IsActorMissingOrDisabledSyscall,
};

s32 GetPlayerMapIdByIndexSyscall(s32 *args) {
    s32 playerIndex;
    CActorManage *commuPlayerManage;
    CFieldContext *context;

    context = gFieldContext;
    commuPlayerManage = context->mCommuPlayerManage;
    if (!commuPlayerManage) {
        return context->mMapId;
    }
    playerIndex = *args;
    if (playerIndex >= GetFieldPlayerCount()) {
        return -1;
    }
    if (playerIndex < 0) {
        return -1;
    }
    return ((CFieldPlayer *) commuPlayerManage->GetActor(playerIndex))->mMapId;
}

s32 GetMapIdSyscall(void) {
    return gFieldContext->mMapId;
}

s32 GetPokemonRoamRadiusSyscall(CFieldPokemon **args) {
    return (*args)->mPokeParam->mRoamRadius;
}

s32 GetPokemonTargetRadiusSyscall(CFieldPokemon **args) {
    return (*args)->mPokeParam->mTargetRadius;
}

struct PokemonPlayerSyscallArgs {
    /* 00 */ CFieldPokemon *mPokemon;
    /* 04 */ s32 mPlayerIndex;
};

BOOL IsPlayerNearRoamCenterSyscall(struct PokemonPlayerSyscallArgs *args) {
    CFieldPokemon *pokemon = args->mPokemon;
    CActor *player = GetFieldPlayer(args->mPlayerIndex);
    Vec2 *center = &pokemon->mRoamCenter;
    Vec2 *playerPosition = player->GetPosition();
    s32 distance = ComputeApproxLength(playerPosition->mX - center->mX, playerPosition->mY - center->mY);
    return distance < pokemon->mPokeParam->mTargetRadius << 0xc;
}

BOOL IsPlayerNearPokemonSyscall(struct PokemonPlayerSyscallArgs *args) {
    CFieldPokemon *pokemon;
    CActor *player;
    Vec2 *position;
    Vec2 *playerPosition;
    s32 distance;
    s32 radius;

    pokemon = args->mPokemon;
    player = GetFieldPlayer(args->mPlayerIndex);
    position = pokemon->GetPosition();
    playerPosition = player->GetPosition();
    distance = ComputeApproxLength(playerPosition->mX - position->mX, playerPosition->mY - position->mY);
    radius = pokemon->mPokeParam->mTargetRadius;
    return distance < radius << 0xc;
}

s32 GetPokemonMoveSpeedSyscall(CFieldPokemon **args) {
    return (*args)->mPokeParam->mMoveSpeed;
}

s32 GetPokemonTargetClearSpeedSyscall(CFieldPokemon **args) {
    return (*args)->mPokeParam->mTargetClearSpeed;
}

s32 StartPokemonAfterTimerSyscall(CFieldWildPokemon **args) {
    CFieldWildPokemon *pokemon;

    pokemon = *args;
    pokemon->mAfterTimer = pokemon->mPokeParam->mAfterFrameCount;
    return 0;
}

s32 GetPokemonAfterTimerSyscall(CFieldWildPokemon **args) {
    return (*args)->mAfterTimer;
}

BOOL IsPokemonMoveBlockedSyscall(CFieldPokemon **args) {
    return ((*args)->mFieldFlags & FIELD_ACTOR_BLOCKED) != 0;
}

s32 GetPokemonBehaviorSyscall(CFieldWildPokemon **args) {
    return (*args)->mBehavior;
}

s32 GetPokemonScriptValueSyscall(struct PokemonScriptValueGetSyscallArgs *args) {
    return args->mPokemon->mScriptValues.mValues[args->mIndex];
}

s32 SetPokemonScriptValueSyscall(struct PokemonScriptValueSetSyscallArgs *args) {
    args->mPokemon->mScriptValues.mValues[args->mIndex] = args->mValue;
    return 0;
}

struct WildPokemonValueSyscallArgs {
    /* 00 */ CFieldWildPokemon *mPokemon;
    /* 04 */ s32 mValue;
};

s32 MovePokemonToRoamCenterSyscall(struct WildPokemonValueSyscallArgs *args) {
    CFieldWildPokemon *pokemon;
    s32 speed;

    pokemon = args->mPokemon;
    speed = args->mValue;
    Vec2 *center = &pokemon->mRoamCenter;
    pokemon->SetAnim(2, FALSE);
    pokemon->SetFacingMode(1, NULL);
    pokemon->StartMoveBySpeed(center, speed);
    pokemon->mTargetPosition.mX = center->mX;
    pokemon->mTargetPosition.mY = center->mY;
    pokemon->mMoveCommand = POKEMON_ACTION_MOVE;
    pokemon->StartAction(POKEMON_ACTION_MOVE);
    return 0;
}

s32 GetPokemonPlacementValueSyscall(struct PokemonPlacementSyscallArgs *args) {
    return (&args->mPokemon->mFirstPlacementValue)[args->mIndex];
}

s32 GetRunawayPointSyscall(s32 *args) {
    s32 pointIndex;
    struct MapActorPlacement *entry;

    entry = FindPlacementEntryTwin(
        (CMapPlacementDataLayerActor *) gFieldContext->mPlacementData.FindLayer(MAP_LAYER_RUNAWAY_POINT),
        (pointIndex = *args));
    return (-0x10000 & (entry->mX << 0x10)) | (u16) entry->mY;
}

s32 SetPokemonContactEnabledSyscall(struct PokemonContactSyscallArgs *args) {
    args->mPokemon->mIsContactEnabled = args->mIsEnabled;
    return 0;
}

s32 DisablePokemonSyscall(CActor **args) {
    (*args)->Disable();
    return 0;
}

s32 SetPokemonShownSyscall(struct PokemonShownSyscallArgs *args) {
    args->mPokemon->mIsShown = args->mIsShown;
    return 0;
}

struct PokemonCollisionSyscallArgs {
    /* 00 */ CFieldPokemon *mPokemon;
    /* 04 */ s32 mIsEnabled;
};

s32 SetPokemonMapCollisionSyscall(struct PokemonCollisionSyscallArgs *args) {
    CFieldPokemon *pokemon;
    s32 flags;

    pokemon = args->mPokemon;
    flags = args->mIsEnabled != FALSE ? pokemon->mFieldFlags | FIELD_ACTOR_MAP_COLLISION
                                      : pokemon->mFieldFlags & ~FIELD_ACTOR_MAP_COLLISION;
    pokemon->mFieldFlags = flags;
    return 0;
}

s32 SetPokemonAlphaSyscall(struct ActorAlphaSyscallArgs *args) {
    args->mActor->mAlpha = args->mAlpha;
    return 0;
}

s32 StartPokemonStreamTwinSyscall(CFieldPokemon **args) {
    ((*args))->StartPokemonStream();
    return 0;
}

s32 GetRandomSyscall(s32 *args) {
    u32 unused;
    u16 range;
    s32 result;

    range = *args;
    result = RandFromContext16(&gRandContext, range);
    return result;
}

void IsPlayerRideFinishingSyscall(s32 *args) {
    GetFieldPlayer(*args)->IsRideActionFinishing();
}

s32 GetPokemonBehaviorIndexSyscall(CFieldPokemon **args) {
    return (*args)->mBehaviorIndex;
}

void IsPokemonOnScreenSyscall(CFieldPokemon **args) {
    CFieldContext *context;

    context = gFieldContext;
    IsSquareOnScreen(&context->mCamera.mCamera.mPos, (*args)->GetPosition(), (*args)->mPokeParam->mCollisionRadius);
}

s32 StopPokemonWithAnimSyscall(struct WildPokemonValueSyscallArgs *args) {
    CFieldWildPokemon *pokemon;

    pokemon = args->mPokemon;
    pokemon->mMover.mMoveKind = MOVER_KIND_HOLD;
    pokemon->mMover.mMoveFrames = 0;
    pokemon->mMover.mMoveFrameCount = 0;
    pokemon->StartAction(POKEMON_ACTION_NONE);
    pokemon->SetAnim(args->mValue, FALSE);
    return 0;
}

BOOL IsPokemonAnimEndedSyscall(CActor **args) {
    return (*args)->mAnimPlayer.mCommandPos == NULL;
}

s32 StartPokemonActionSyscall(struct WildPokemonValueSyscallArgs *args) {
    args->mPokemon->StartAction(args->mValue);
    return 0;
}

s32 DisablePokemonLinkedTargetSyscall(CFieldWildPokemon **args) {
    (*args)->DisableLinkedTarget();
    return 0;
}

s32 EnablePokemonLinkedTargetSyscall(CFieldWildPokemon **args) {
    (*args)->EnableLinkedTarget();
    return 0;
}

void GetFramesPerUpdateSyscall(void) {
    gFieldContext->GetFramesPerUpdate();
}

s32 ShowPokemonBehaviorIconSyscall(CFieldPokemon **args) {
    CFieldPokemon *pokemon;

    pokemon = *args;
    pokemon->ShowIconForCode((u8) pokemon->mBehaviorIndex);
    return 0;
}

s32 SetPokemonRunawayPointSyscall(struct PokemonRunawayPointSyscallArgs *args) {
    CFieldWildPokemon *pokemon;

    pokemon = args->mPokemon;
    pokemon->FreeRunawaySpot();
    pokemon->mRunawayPointIndex = args->mPointIndex;
    return 0;
}

s32 SetPokemonShownMoveStateSyscall(struct PokemonMoveStateSyscallArgs *args) {
    args->mPokemon->mShownMoveState = args->mShownMoveState;
    return 0;
}

s32 ShowPokemonIconKindSyscall(struct ActorIconSyscallArgs *args) {
    args->mActor->mIcon.Show(args->mKind);
    return 0;
}

BOOL HasNoFieldMoveSkillSyscall(CFieldPokemon **args) {
    return (*args)->mPokeParam->mFieldMoveSkillId == 0;
}

CActor *FindTargetClearScriptActor(u32 objectId) {
    CActor *actor;
    CFieldContext *context;
    s32 kind;
    class CActorManage *wildPokemonManage;
    class CActorManage *targetObjectManage;
    class CActorManage *npcManage;

    actor = NULL;
    context = gFieldContext;
    switch (objectId) {
        case 0xffffffff:
            actor = context->GetPlayer(-1);
            break;
        case 0xfffffffe:
            actor = context->GetCompanions(-1)->mFollowers[0];
            break;
        default:
            kind = (objectId >> 0x1c) & 0xf;
            switch (kind) {
                case ACTOR_GROUP_WILD_POKEMON:
                    wildPokemonManage = context->mWildPokemonManage;
                    if (wildPokemonManage != NULL) {
                        actor = wildPokemonManage->FindActor(objectId);
                    }
                    break;
                case ACTOR_GROUP_TARGET_OBJECT:
                    targetObjectManage = context->mTargetObjectManage;
                    if (targetObjectManage != NULL) {
                        actor = targetObjectManage->FindActor(objectId);
                    }
                    break;
                case ACTOR_GROUP_NPC:
                    npcManage = context->mNpcManage;
                    if (npcManage != NULL) {
                        actor = npcManage->FindActor(objectId);
                    }
                    break;
                case ACTOR_GROUP_PARTY_NPC:
                    actor = gFieldPartyNpcManage.FindActor(objectId);
                    break;
                case 0:
                case ACTOR_GROUP_EVENT_ACTOR:
                case ACTOR_GROUP_PARTY_POKEMON:
                default:
                    actor = gFieldEventActorManage.FindActor((u16) objectId | (ACTOR_GROUP_EVENT_ACTOR << 28));
                    break;
            }
            break;
    }
    return actor;
}

CFieldPokemon *GetTargetClearPokemon(s32 index) {
    return gFieldTargetClearState.mPokemon[index];
}

CFieldTargetObject *GetTargetClearObject(void) {
    return gFieldTargetClearState.mTargetObject;
}

s32 NopTargetClearSyscall0(void) {
    return 0;
}

s32 NopTargetClearSyscall1(void) {
    return 0;
}

s32 NopTargetClearSyscall34(void) {
    return 0;
}

void GetTargetNameNumberSyscall(void) {
    gFieldTargetClearState.GetTargetNameNumber();
}

void GetTargetClearObjectIdSyscall(void) {
    gFieldTargetClearState.GetTargetObjectId();
}

s32 GetLinkedPokemonBrowserNumberSyscall(void) {
    CFieldTargetClearState *state = &gFieldTargetClearState;
    s32 browserNumber = 0;
    CFieldTargetObject *target = state->mTargetObject;
    if (target) {
        browserNumber = state->GetBrowserNumber(gFieldContext->mWildPokemonManage->GetActor(target->mPlacementValue1));
    }
    return browserNumber;
}

s32 StartLinkedPokemonStreamSyscall(void) {
    CFieldTargetObject *target;

    target = gFieldTargetClearState.mTargetObject;
    if (target != NULL) {
        ((gFieldContext->mWildPokemonManage->GetActor(target->mPlacementValue1)))->StartPokemonStream();
    }
    return 0;
}

s32 GetClearPokemonSpotDigitSyscall(s32 *args) {
    CFieldPokemon *pokemon;
    s32 rowValue;

    pokemon = gFieldTargetClearState.mPokemon[*args];
    if (!pokemon) {
        return 0;
    }
    rowValue = pokemon->mPokeParam->mArrivalSpotDigits;
    return rowValue % 0xa;
}

s32 StartTargetShakeSyscall(struct TargetShakeSyscallArgs *args) {
    TargetClearEffects *effects = &gFieldTargetClearState.mWork.mEffects;

    effects->mShakeRequest = TARGET_SHAKE_REQUEST_SCRIPT;
    effects->mIsShaking = FALSE;
    effects->mShakes[1].mState = TARGET_SHAKE_START;
    effects->mShakes[1].mAmplitude = args->mAmplitude;
    effects->mShakes[1].mTimer = args->mTimer;
    effects->mShakes[1].mDirection = args->mDirection;
    return 0;
}

s32 StartTargetHitShakeSyscall(struct TargetShakeSyscallArgs *args) {
    TargetClearEffects *effects = &gFieldTargetClearState.mWork.mEffects;

    effects->mShakeRequest = TARGET_SHAKE_REQUEST_HIT;
    effects->mShakes[2].mAmplitude = args->mAmplitude;
    effects->mShakes[2].mTimer = args->mTimer;
    effects->mShakes[2].mDirection = args->mDirection;
    return 0;
}

s32 NopTargetClearSyscall42(void) {
    return 0;
}

s32 NopTargetClearSyscall43(void) {
    return 0;
}

s32 SetTargetHitScatterSyscall(struct SetTargetHitScatterSyscallArgs *args) {
    TargetHitScatter *scatter = &gFieldTargetClearState.mWork.mEffects.mHitScatter;
    s32 axes = args->mAxes;
    s32 range = args->mRange;
    scatter->mAxes = axes;
    scatter->mRange = range;
    return 0;
}

s32 SetHitScatterSecondPairSyscall(struct SetHitScatterSecondPairSyscallArgs *args) {
    TargetHitScatter *scatter = &gFieldTargetClearState.mWork.mEffects.mHitScatter;
    s32 first = args->mFirst;
    s32 second = args->mSecond;
    scatter->mUnused04 = first;
    scatter->mUnused06 = second;
    return 0;
}

s32 SetTargetPointEffectSyscall(struct SetTargetPointEffectSyscallArgs *args) {
    gFieldTargetClearState.mWork.mEffects.mPointEffects[args->mPointIndex].mEffectId = args->mEffectId;
    return 0;
}

s32 NopTargetClearSyscall47(void) {
    return 0;
}

s32 NopTargetClearSyscall48(void) {
    return 0;
}

s32 SpawnTargetClearEffectSyscall(struct SpawnTargetClearEffectSyscallArgs *args) {
    s32 effectId = args->mEffectId;
    s32 offsetX = args->mOffsetX;
    s32 offsetY = args->mOffsetY;
    s32 delay = args->mDelay;
    CFieldTargetClearState *state = &gFieldTargetClearState;
    struct Vec2 position;
    struct Vec2 *targetPosition = state->mTargetObject->GetPosition();
    s32 x, y;

    position.mX = targetPosition->mX;
    position.mY = targetPosition->mY;
    if (effectId == 0xb8 || effectId == 0xb9) {
        if (offsetX != 0 || offsetY != 0) {
            x = offsetX << 0xc;
            y = offsetY << 0xc;
        } else {
            struct Vec2 sideOffset;
            sideOffset = state->GetSideOffset();

            x = sideOffset.mX;
            y = sideOffset.mY;
        }
    } else {
        x = offsetX << 0xc;
        y = offsetY << 0xc;
    }
    position.mX += x;
    position.mY += y;
    state->SpawnClearEffect(effectId, position, delay);
    return 0;
}

s32 SetClearEffectSideOffsetSyscall(struct SetClearEffectSideOffsetSyscallArgs *args) {
    s32 side;

    struct Vec2 offset;

    side = args->mSide;
    offset.mX = args->mX * 0x1000;
    offset.mY = args->mY * 0x1000;
    struct Vec2 offsetCopy = offset;
    gFieldTargetClearState.mWork.mEffects.mPointEffects[side].mSideOffset = offsetCopy;
    return 0;
}

s32 SetClearEffectByteSyscall(s32 *args) {
    gFieldTargetClearState.mWork.mEffects.mUnused50 = *args;
    return 0;
}

s32 MoveClearPokemonToTargetSyscall(struct MoveClearPokemonToTargetSyscallArgs *args) {
    s32 index;
    s32 offsetX;
    s32 offsetY;
    CActor *target;
    Vec2 *targetPosition;
    s32 goalX;
    s32 goalY;

    index = args->mIndex;
    offsetX = args->mOffsetX;
    offsetY = args->mOffsetY;
    s32 unused = args->mUnused;
    target = GetTargetClearObject();
    targetPosition = target->GetPosition();
    struct Vec2 origin = *targetPosition;
    goalX = origin.mX + (offsetX << 0xc);
    goalY = origin.mY + (offsetY << 0xc);
    if (GetTargetClearPokemon(index)) {
        gFieldTargetClearState.SetSpotPos(index, goalX >> 0xc, goalY >> 0xc, FALSE);
        gFieldTargetClearState.StartPokemonMove(index, unused);
    }
    return 0;
}

BOOL UpdateClearPokemonMovesSyscall(void) {
    BOOL isMoving;

    isMoving = TRUE;
    if (gFieldTargetClearState.UpdatePokemonMoves() == TRUE) {
        isMoving = FALSE;
    }
    return isMoving;
}

s32 SetSecondClearSpotSyscall(struct IndexedPositionSyscallArgs *args) {
    gFieldTargetClearState.SetSpotPos(args->mIndex, args->mX, args->mY, TRUE);
    return 0;
}

s32 SetClearSpotFromTargetSyscall(struct IndexedOffsetSyscallArgs *args) {
    s32 index = args->mIndex;
    s32 offsetX = args->mOffsetX;
    s32 offsetY = args->mOffsetY;
    CActor *target = GetTargetClearObject();
    struct Vec2 pos = *target->GetPosition();
    s32 x = pos.mX + (offsetX << 0xc);
    s32 y = pos.mY + (offsetY << 0xc);
    if (index > 3 || index < 0) {
        index = 0;
    }
    gFieldTargetClearState.SetSpotPos(index, x >> 0xc, y >> 0xc, FALSE);
    return 0;
}

s32 SetSecondClearSpotFromTargetSyscall(struct IndexedOffsetSyscallArgs *args) {
    s32 index = args->mIndex;
    s32 offsetX = args->mOffsetX;
    s32 offsetY = args->mOffsetY;
    CActor *target = GetTargetClearObject();
    struct Vec2 pos = *target->GetPosition();
    s32 x = pos.mX + (offsetX << 0xc);
    s32 y = pos.mY + (offsetY << 0xc);
    if (index > 3 || index < 0) {
        index = 0;
    }
    gFieldTargetClearState.SetSpotPos(index, x >> 0xc, y >> 0xc, TRUE);
    return 0;
}

s32 SetClearSkillTargetPosSyscall(struct IndexedOffsetSyscallArgs *args) {
    s32 index = args->mIndex;
    s32 offsetX = args->mOffsetX;
    s32 offsetY = args->mOffsetY;
    CActor *target = GetTargetClearObject();
    struct Vec2 pos = *target->GetPosition();
    s32 x = pos.mX + (offsetX << 0xc);
    s32 y = pos.mY + (offsetY << 0xc);
    if (index > 3 || index < 0) {
        index = 0;
    }
    gFieldTargetClearState.SetSkillTargetPos(index, x >> 0xc, y >> 0xc);
    return 0;
}

s32 MoveFirstClearPokemonSyscall(s32 *args) {
    gFieldTargetClearState.StartPokemonMove(0, *args);
    return 0;
}

s32 SetClearPokemonFacingSyscall(struct IndexedAngleSyscallArgs *args) {
    gFieldTargetClearState.SetPokemonFacing(args->mIndex, (u16) args->mAngle);
    return 0;
}

s32 SetClearSpotFacingSyscall(struct IndexedAngleSyscallArgs *args) {
    gFieldTargetClearState.SetSpotFacing(args->mIndex, (u16) args->mAngle);
    return 0;
}

s32 RequestClearPokemonFacingSyscall(struct IndexedAngleSyscallArgs *args) {
    gFieldTargetClearState.RequestPokemonFacing(args->mIndex, (u16) args->mAngle);
    return 0;
}

s32 SetTargetClearMessageNameSyscall(struct MessageIndexSyscallArgs *args) {
    gMessageWindow.SetName(args->mFileId, args->mMessageIndex);
    return 0;
}

s32 StartTargetClearMessageSyscall(struct BoxMessageSyscallArgs *args) {
    gMessageWindow.StartMessage(args->mFileId, args->mMessageIndex, args->mBoxIndex, 1, 0, TRUE, 1, FALSE);
    return 0;
}

void IsTargetClearMessageActiveSyscall(void) {
    gMessageWindow.IsMessageActive();
}

s32 CloseTargetClearMessageSyscall(void) {
    gMessageWindow.CloseMessageWindow();
    return 0;
}

s32 SetTargetClearMessageParamSyscall(struct IndexedValueSyscallArgs *args) {
    gMessageWindow.SetMessageParam(args->mIndex, args->mValue);
    return 0;
}
