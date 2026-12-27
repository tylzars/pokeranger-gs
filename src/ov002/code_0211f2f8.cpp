#include "unk_plain_types.h"
#include "ov002/code_0211f2f8.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020ed988.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020ddb80.h"
#include "ov002/code_020de7f0.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0211e628.h"
#include "ov002/code_020fe19c.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "main/code_02045bb4.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"

ScriptSyscallFunc gCommuSyscalls[8] = {
    (ScriptSyscallFunc) SendFieldSignalSyscall,
    (ScriptSyscallFunc) GetStartMemberCountSyscall,
    (ScriptSyscallFunc) GetOwnStartMemberIndexSyscall,
    (ScriptSyscallFunc) StopPlayerAndSetFacingSyscall,
    NULL,
    NULL,
    NULL,
    NULL,
};

s32 MoveCameraTwinSyscall(struct TimedPositionSyscallArgs *args) {
    s32 frames;
    s32 pointY;
    FieldCamera *camera;
    Vec2 target;

    frames = args->mFrames;
    pointY = args->mY;
    camera = &gFieldContext->mCamera;
    target.mX = args->mX << 0xc;
    target.mY = (pointY << 0xc);
    camera->MoveTo(target, frames);
    return 0;
}

s32 MoveCameraToTargetSyscall(struct MoveCameraToTargetSyscallArgs *args) {
    s32 offsetX = args->mOffsetX;
    s32 offsetY = args->mOffsetY;
    s32 frames = args->mFrames;
    CActor *target = GetTargetClearObject();
    Vec2 targetPosition = *(target->GetPosition());
    Vec2 position;

    position.mX = targetPosition.mX + (offsetX << 0xc);
    position.mY = targetPosition.mY + (offsetY << 0xc);
    gFieldContext->mCamera.MoveTo(*&position, frames);
    return 0;
}

s32 IsCameraMovingTwinSyscall(void) {
    BOOL isMoving;
    FieldCamera *camera;
    BOOL isStill;

    isMoving = TRUE;
    camera = &gFieldContext->mCamera;
    if (!camera) {
        return isMoving;
    }
    isStill = camera->mMoveFrameCount == 0;
    if (isStill == TRUE) {
        isMoving = FALSE;
    }
    return isMoving;
}

s32 MoveCameraToPlayerSyscall(void) {
    FieldCamera *camera;
    CActor *player;
    s32 x;
    s32 y;
    Vec2 position;

    camera = &gFieldContext->mCamera;
    if (camera) {
        player = FindTargetClearScriptActor(-1);
        if (player) {
            x = player->GetPosition()->mX >> 0xc;
            y = player->GetPosition()->mY >> 0xc;
            position.mX = x << 0xc;
            position.mY = (y << 0xc);
            camera->MoveTo(position, 0x1e);
        }
    }
    return 0;
}

s32 MoveCameraToClearPokemonSyscall(struct MoveCameraToClearPokemonSyscallArgs *args) {
    s32 offsetX = args->mOffsetX;
    s32 offsetY = args->mOffsetY;
    s32 frames = args->mFrames;
    CActor *pokemon = GetTargetClearPokemon(args->mIndex);
    Vec2 pokemonPosition = *(pokemon->GetPosition());
    Vec2 position;

    position.mX = pokemonPosition.mX + (offsetX << 0xc);
    position.mY = pokemonPosition.mY + (offsetY << 0xc);
    gFieldContext->mCamera.MoveTo(*&position, frames);
    return 0;
}

s32 StartClearPokemonStreamsSyscall(void) {
    gFieldTargetClearState.QueuePokemonStreams();
    gFieldTargetClearState.PlayNextStream();
    return 0;
}

s32 UpdateClearPokemonStreamsSyscall(void) {
    BOOL isPlaying;

    isPlaying = TRUE;
    if (gFieldTargetClearState.PlayNextStream() == TRUE) {
        isPlaying = FALSE;
    }
    return isPlaying;
}

s32 SetClearPokemonAnimSyscall(struct SetClearPokemonAnimSyscallArgs *args) {
    gFieldTargetClearState.SetPokemonAnim(args->mIndex, args->mAnim);
    return 0;
}

s32 SetTargetAnimSyscall(s32 *args) {
    s32 animId;
    CActor *target;

    animId = *args;
    target = GetTargetClearObject();
    if (target) {
        target->SetAnim(animId, FALSE);
    }
    return 0;
}

s32 IsTargetAnimPlayingSyscall(void) {
    BOOL isPlaying;
    CActor *target;
    BOOL isEnded;

    isPlaying = FALSE;
    target = GetTargetClearObject();
    if (target) {
        isEnded = target->mAnimPlayer.mCommandPos == 0;
        if (isEnded == FALSE) {
            isPlaying = TRUE;
        }
    }
    return isPlaying;
}

s32 RequestTargetJumpToOnSyscall(s32 *args) {
    __typeof__(gFieldTargetClearState) *clearState;

    clearState = &gFieldTargetClearState;
    if (*args == 0) {
        clearState->mJumpsTargetToOn = TRUE;
    }
    return 0;
}

s32 StartClearPokemonSkillSyscall(s32 *args) {
    gFieldTargetClearState.SetPokemonAnim(*args, 8);
    return 0;
}

s32 UpdateClearSkillSettleSyscall(void) {
    BOOL isSettling;
    s32 settledCount;
    CFieldTargetClearState *clearState;
    s32 i;
    settledCount = 0;
    isSettling = TRUE;
    clearState = &gFieldTargetClearState;
    for (i = 0; i < 7; i++) {
        if (clearState->UpdateSkillSettle(i) == TRUE) {
            settledCount++;
        }
    }
    if (settledCount == 7) {
        isSettling = FALSE;
    }
    return isSettling;
}

s32 StartClearPokemonExitSyscall(s32 args, s32 argCount, s32 extra) {
    gFieldTargetClearState.StartPokemonExit(argCount, extra);
    return 0;
}

s32 UpdateClearPokemonExitSyscall(void) {
    return gFieldTargetClearState.UpdatePokemonExit() != TRUE;
}

s32 StartClearFadeSyscall(s32 *args) {
    gFieldTargetClearState.StartClearFade(*args);
    return 0;
}

s32 DisableTargetSyscall(void) {
    CFieldTargetClearState *clearState;
    CFieldTargetObject *shapeTarget;
    CFieldTargetObject *flagTarget;
    CFieldTargetObject *disableTarget;

    clearState = &gFieldTargetClearState;
    shapeTarget = clearState->mTargetObject;
    if (shapeTarget->mEnabled != FALSE) {
        shapeTarget->mBlockShape.mFlags = shapeTarget->mBlockShape.mFlags & ~FIELD_SHAPE_ENABLED;
    }
    shapeTarget->mIsBlockShapeEnabled = FALSE;
    flagTarget = clearState->mTargetObject;
    flagTarget->mFieldFlags = flagTarget->mFieldFlags & ~FIELD_ACTOR_MAP_COLLISION;
    disableTarget = clearState->mTargetObject;
    disableTarget->Disable();
    return 0;
}

s32 ShowLinkedPokemonSyscall(void) {
    CFieldTargetObject *target;
    CFieldWildPokemon *pokemon;

    target = gFieldTargetClearState.mTargetObject;
    if (!target) {
        return 0;
    }
    pokemon = gFieldContext->mWildPokemonManage->GetActor(target->mPlacementValue1);
    pokemon->SetPosition(target->GetPosition());
    pokemon->StartAction(POKEMON_ACTION_NONE);
    pokemon->SetAnim(0x4000000, FALSE);
    pokemon->Enable();
    pokemon->mIsShown = TRUE;
    pokemon->mFieldFlags = pokemon->mFieldFlags | FIELD_ACTOR_IGNORES_PAUSE;
    pokemon->SetFacingAngle(0);
    return 0;
}

s32 UpdateLinkedPokemonAnimSyscall(void) {
    CFieldTargetObject *target;
    CFieldWildPokemon *pokemon;
    BOOL isEnded;

    target = gFieldTargetClearState.mTargetObject;
    if (!target) {
        return 0;
    }
    pokemon = gFieldContext->mWildPokemonManage->GetActor(target->mPlacementValue1);
    isEnded = pokemon->mAnimPlayer.mCommandPos == 0;
    if (isEnded == FALSE) {
        return 1;
    }
    pokemon->SetActKind(POKEMON_ACT_NORMAL);
    return 0;
}

s32 SetLinkedPokemonSortOffsetSyscall(s32 *args) {
    CFieldTargetObject *target;

    target = gFieldTargetClearState.mTargetObject;
    if (target == NULL) {
        return 0;
    }
    (gFieldContext->mWildPokemonManage->GetActor(target->mPlacementValue1))->mSortOffsetY = *args;
    return 0;
}

s32 DisableClearShadowSyscall(void) {
    gFieldTargetClearState.DisableShadow();
    return 0;
}

s32 IsActorMissingOrDisabledSyscall(s32 *args) {
    s32 objectId;
    BOOL isGone;
    BOOL isDisabled;

    objectId = *args;
    isGone = FALSE;
    if (FindTargetClearScriptActor(objectId)) {
        isDisabled = TRUE;
        if ((gSaveData.GetSaveValue_inline()->mDisabledWildPokemonBits & (1 << (u16) objectId)) == 0) {
            isDisabled = FALSE;
        }
        if (isDisabled != FALSE) {
            isGone = TRUE;
        }
    } else {
        isGone = TRUE;
    }
    return isGone;
}

s32 SendFieldSignalSyscall(s32 *args) {
    CCommuDataManager *commuData;
    s32 aid;

    commuData = gCommuDataManager;
    aid = commuData->GetAid();
    if (commuData && commuData->GetPlayerCommandGroup(aid & 0xff) == 1) {
        commuData->SendFieldSignal(*args);
    }
    return 0;
}

s32 GetStartMemberCountSyscall(void) {
    s32 count;

    count = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((gCommuData.mStartMemberMask & (1 << i)) != 0) {
            count++;
        }
    }
    return count;
}

s32 GetOwnStartMemberIndexSyscall(void) {
    s32 aid;
    s32 ownAid;
    s32 ownIndex;
    s32 memberMask;
    CCommuDataManager *commuData;

    commuData = gCommuDataManager;
    ownAid = commuData->GetAid();
    ownIndex = 0;
    memberMask = gCommuData.mStartMemberMask;
    aid = 0;
    do {
        if (aid != ownAid) {
            if ((memberMask & (1 << aid)) != 0) {
                ownIndex++;
            }
            aid++;
        } else {
            break;
        }
    } while (aid < 4);
    return ownIndex;
}

s32 StopPlayerAndSetFacingSyscall(s32 *args) {
    CFieldPlayer *player;

    player = gFieldContext->GetPlayer(-1);
    if (player != NULL) {
        player->StopMoving();
        player->SetFacingAngle((u16) *args);
    }
    return 0;
}
