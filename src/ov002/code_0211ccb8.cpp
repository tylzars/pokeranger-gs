#include "unk_plain_types.h"
#include "ov002/code_0211ccb8.h"
#include "ov002/code_020ed988.h"
#include "main/code_02096684.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205c43c.h"
#include "main/code_0205dd9c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e6f90.h"
#include "ov023/code_020d0d98.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_02119a50.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_0211bfe4.h"
#include "ov002/code_0211d97c.h"
#include "main/scene_ids.h"

ScriptSyscallFunc gSyscallPage4[78] = {
    (ScriptSyscallFunc) RunScriptFunctionSyscall,
    (ScriptSyscallFunc) RunScriptFunctionNoFadeSyscall,
    (ScriptSyscallFunc) RunScriptFunctionWithArgSyscall,
    (ScriptSyscallFunc) RunScriptNoFadeWithArgSyscall,
    (ScriptSyscallFunc) GetFieldScriptArgSyscall,
    (ScriptSyscallFunc) RequestStartPointJumpSyscall,
    (ScriptSyscallFunc) RequestMapJumpSameFacingSyscall,
    (ScriptSyscallFunc) SetRide0JumpPointSyscall,
    (ScriptSyscallFunc) SetRide0JumpPointNoButtonSyscall,
    (ScriptSyscallFunc) ClearRide0JumpPointsSyscall,
    (ScriptSyscallFunc) SetRide2JumpPointSyscall,
    (ScriptSyscallFunc) SetRide2JumpPointNoButtonSyscall,
    (ScriptSyscallFunc) ClearRide2JumpPointsSyscall,
    (ScriptSyscallFunc) SetReturnPointSyscall,
    (ScriptSyscallFunc) ClearReturnPointSyscall,
    (ScriptSyscallFunc) RequestReturnPointJumpSyscall,
    (ScriptSyscallFunc) RequestFieldStateSyscall,
    (ScriptSyscallFunc) RequestSceneSyscall,
    (ScriptSyscallFunc) RequestEventSkySyscall,
    (ScriptSyscallFunc) RequestWaterSceneSyscall,
    (ScriptSyscallFunc) SetFrameFlagSyscall,
    (ScriptSyscallFunc) ResetFrameFlagSyscall,
    (ScriptSyscallFunc) GetFrameFlagSyscall,
    (ScriptSyscallFunc) ClearScriptTimerSyscall,
    (ScriptSyscallFunc) StartScriptCountdownSyscall,
    (ScriptSyscallFunc) StartScriptCountUpSyscall,
    (ScriptSyscallFunc) IsScriptTimerStoppedSyscall,
    (ScriptSyscallFunc) SetPushSyscall,
    (ScriptSyscallFunc) ClearPushSyscall,
    (ScriptSyscallFunc) SetFloorPushSpeedSyscall,
    (ScriptSyscallFunc) SetFloorCarrySpeedSyscall,
    (ScriptSyscallFunc) GetSkyPlayerVariantSyscall,
    (ScriptSyscallFunc) SetSkyPlayerVariantSyscall,
    (ScriptSyscallFunc) GetTargetObjectCommuStateSyscall,
    (ScriptSyscallFunc) GetMapFramesSyscall,
    (ScriptSyscallFunc) StartGimickStormSyscall,
    (ScriptSyscallFunc) StopGimickStormSyscall,
    (ScriptSyscallFunc) TurnOnTargetObjectSyscall,
    (ScriptSyscallFunc) TurnOffTargetObjectSyscall,
    (ScriptSyscallFunc) ResetTargetObjectStateSyscall,
    (ScriptSyscallFunc) LockLeftButtonSyscall,
    (ScriptSyscallFunc) UnlockLeftButtonSyscall,
    (ScriptSyscallFunc) IsLeftButtonUnlockedSyscall,
    (ScriptSyscallFunc) SetSaveBit4Syscall,
    (ScriptSyscallFunc) ClearSaveBit4Syscall,
    (ScriptSyscallFunc) IsSaveBit4ClearOnMapKind0Syscall,
    (ScriptSyscallFunc) RequestBossProduceSyscall,
    (ScriptSyscallFunc) ClearPokePortIdsSyscall,
    (ScriptSyscallFunc) RequestSceneTwinSyscall,
    (ScriptSyscallFunc) LoadTutorialScriptSyscall,
    (ScriptSyscallFunc) IsFileLoadingSyscall,
    (ScriptSyscallFunc) StartTutorialScriptFunctionSyscall,
    (ScriptSyscallFunc) ReleaseTutorialSyscall,
    (ScriptSyscallFunc) GetScreenPositionSyscall,
    (ScriptSyscallFunc) GetFieldStateIdSyscall,
    (ScriptSyscallFunc) GetRideObjectIdSyscall,
    (ScriptSyscallFunc) SetSaveTripleSyscall,
    (ScriptSyscallFunc) GetSaveTripleFirstSyscall,
    (ScriptSyscallFunc) GetSaveTripleSecondSyscall,
    (ScriptSyscallFunc) GetSaveTripleThirdSyscall,
    (ScriptSyscallFunc) GetSavedMapIdSyscall,
    (ScriptSyscallFunc) GetMultiQuestStateSyscall,
    (ScriptSyscallFunc) HasMultiQuestFlag80Syscall,
    (ScriptSyscallFunc) HasMultiQuestFlag40Syscall,
    (ScriptSyscallFunc) SetMultiQuestFlag80Syscall,
    (ScriptSyscallFunc) SetMultiQuestFlag40Syscall,
    (ScriptSyscallFunc) FindMarkedPartyObjectSyscall,
    (ScriptSyscallFunc) StartUpperReturnTimerSyscall,
    (ScriptSyscallFunc) StopUpperReturnTimerSyscall,
    (ScriptSyscallFunc) RequestSoloQuestSyscall,
    (ScriptSyscallFunc) GetScriptByteSyscall,
    (ScriptSyscallFunc) SetScriptByteSyscall,
    (ScriptSyscallFunc) GetOtherScriptByteSyscall,
    (ScriptSyscallFunc) SetOtherScriptByteSyscall,
    (ScriptSyscallFunc) ClearJumpPointNoButtonSyscall,
    (ScriptSyscallFunc) SetRangerNetSaveByteSyscall,
    (ScriptSyscallFunc) GetRangerNetSaveByteSyscall,
    (ScriptSyscallFunc) GetStoredMultiQuestStateSyscall,
};

s32 RunScriptFunctionWithArgSyscall(struct ScriptFunctionSyscallArgs *args) {
    CFieldContext *context;
    const char *functionName;

    context = gFieldContext;
    functionName = args->mFunctionName;
    if (context != NULL) {
        context->SetScriptFunction(functionName, TRUE, 0);
        context->mNextStateId = 7;
        context->mNextStateArg = 0;
        context->mScriptArg = args->mScriptArg;
    }
    return 0;
}

s32 RunScriptNoFadeWithArgSyscall(struct ScriptFunctionSyscallArgs *args) {
    CFieldContext *context;
    const char *functionName;

    context = gFieldContext;
    functionName = args->mFunctionName;
    if (context != NULL) {
        context->SetScriptFunction(functionName, FALSE, 0);
        context->mNextStateId = 7;
        context->mNextStateArg = 0;
        context->mScriptArg = args->mScriptArg;
    }
    return 0;
}

s32 GetFieldScriptArgSyscall(void) {
    CFieldContext *context;

    context = gFieldContext;
    return context != NULL ? context->mScriptArg : 0;
}

s32 RequestStartPointJumpSyscall(struct RequestStartPointJumpSyscallArgs *args) {
    s32 mapId;
    s32 startPoint;
    CFieldContext *context;

    mapId = args->mMapId;
    startPoint = args->mStartPoint;
    context = gFieldContext;
    if (context) {
        context->mJumpMapId = mapId;
        context->mJumpStartPoint = startPoint;
        context->mJumpX = 0;
        context->mJumpY = 0;
        context->mNextStateId = 4;
        context->mNextStateArg = 0;
    }
    return 0;
}

s32 RequestMapJumpSameFacingSyscall(struct RequestMapJumpSameFacingSyscallArgs *args) {
    s32 mapId;
    s32 x;
    s32 y;
    CFieldContext *context;
    s32 facingAngle;

    mapId = args->mMapId;
    x = args->mX;
    y = args->mY;
    context = gFieldContext;
    if (context) {
        facingAngle = context->GetPlayer(-1)->mFacingAngle;
        context->mJumpMapId = mapId;
        context->mJumpStartPoint = -1;
        context->mJumpX = x;
        context->mJumpY = y;
        context->mJumpFacingAngle = facingAngle;
        context->mNextStateId = 4;
        context->mNextStateArg = 0;
    }
    return 0;
}

s32 RequestReturnPointJumpSyscall(void) {
    s32 facingAngle;
    s32 returnY;
    s32 returnX;

    CFieldContext *context = gFieldContext;
    if (context) {
        facingAngle = context->GetPlayer(-1)->mFacingAngle;
        returnY = context->GetReturnPointY();
        returnX = context->GetReturnPointX();
        context->mJumpMapId = context->mMapId;
        context->mJumpStartPoint = -1;
        context->mJumpX = returnX;
        context->mJumpY = returnY;
        context->mJumpFacingAngle = facingAngle;
        context->mNextStateId = 4;
        context->mNextStateArg = 0x28;
    }
    return 0;
}

s32 SetRide0JumpPointSyscall(JumpPointSyscallArgs *args) {
    s32 direction;
    s32 x;
    s32 y;
    CFieldContext *context;

    direction = args->mDirection;
    x = args->mX;
    y = args->mY;
    context = gFieldContext;
    if (context != NULL) {
        context->SetRide0JumpPoint(direction, x, y, 0);
    }
    return 0;
}

s32 SetRide0JumpPointNoButtonSyscall(JumpPointSyscallArgs *args) {
    s32 direction;
    s32 x;
    s32 y;
    CFieldContext *context;

    direction = args->mDirection;
    x = args->mX;
    y = args->mY;
    context = gFieldContext;
    if (context != NULL) {
        context->SetRide0JumpPoint(direction, x, y, 1);
    }
    return 0;
}

s32 ClearRide0JumpPointsSyscall(void) {
    CFieldContext *context;

    context = gFieldContext;
    if (context != NULL) {
        context->ClearRide0JumpPoints();
    }
    return 0;
}

s32 SetReturnPointSyscall(PointSyscallArgs *args) {
    s32 x;
    s32 y;
    CFieldContext *context;

    x = args->mX;
    y = args->mY;
    context = gFieldContext;
    if (context != NULL) {
        context->SetReturnPoint(x, y);
    }
    return 0;
}

s32 ClearReturnPointSyscall(void) {
    CFieldContext *context;

    context = gFieldContext;
    if (context != NULL) {
        context->SetReturnPoint(-1, -1);
    }
    return 0;
}

s32 SetRide2JumpPointSyscall(JumpPointSyscallArgs *args) {
    s32 direction;
    s32 x;
    s32 y;
    CFieldContext *context;

    direction = args->mDirection;
    x = args->mX;
    y = args->mY;
    context = gFieldContext;
    if (context != NULL) {
        context->SetRide2JumpPoint(direction, x, y, 0);
    }
    return 0;
}

s32 SetRide2JumpPointNoButtonSyscall(JumpPointSyscallArgs *args) {
    s32 direction;
    s32 x;
    s32 y;
    CFieldContext *context;

    direction = args->mDirection;
    x = args->mX;
    y = args->mY;
    context = gFieldContext;
    if (context != NULL) {
        context->SetRide2JumpPoint(direction, x, y, 1);
    }
    return 0;
}

s32 ClearRide2JumpPointsSyscall(void) {
    CFieldContext *context;

    context = gFieldContext;
    if (context != NULL) {
        context->ClearRide2JumpPoints();
    }
    return 0;
}

s32 RequestFieldStateSyscall(s32 *args) {
    CFieldContext *context;

    context = gFieldContext;
    if (context != NULL) {
        context->mNextStateId = args[0];
        context->mNextStateArg = 0;
    }
    return 0;
}

s32 RequestSceneSyscall(s32 *args) {
    CFieldContext *context;
    s32 sceneId;

    context = gFieldContext;
    if (context) {
        sceneId = *args;
        if (context->mNextSceneId < 0) {
            context->mNextSceneId = sceneId;
        }
    }
    return 0;
}

s32 RequestEventSkySyscall(struct RequestEventSkySyscallArgs *args) {
    s32 state = args->mState;
    SaveBlock *saveBlock = gSaveData.GetSaveValue_inline();
    u8 playerSex = saveBlock->mPlayerSex;
    s32 scriptIndex = args->mScriptIndex;
    s32 playerKind = state + playerSex * 2;
    if (state == 0) {
        saveBlock->mRideScore = 0;
    }
    state = playerKind;
    gSkyStartParams.mScriptIndex = scriptIndex;
    gSkyStartParams.mPlayerKind = state;
    gSkyStartParams.mStartX = 0x80;
    gSkyStartParams.mStartY = 0x60;
    gSkyStartParams.mRunsStartFunction = 1;
    CFieldContext *ctx = gFieldContext;
    if (ctx) {
        ctx->mNextStateId = 0xf;
        ctx->mNextStateArg = 0;
    }
    return 0;
}

s32 RequestWaterSceneSyscall(s32 *args) {
    CFieldContext *context;

    context = gFieldContext;
    gWaterSceneParams.mCourse = *args;
    if (context) {
        if (context->mNextSceneId < 0) {
            context->mNextSceneId = SCENE_ID_WATER;
        }
    }
    return 0;
}

s32 SetFrameFlagSyscall(void) {
    struct Unkov026_020df464 *saveBlock;
    s32 wordOffset;
    struct Unkov026_020df464 *secondBlock;
    s32 secondOffset;

    saveBlock = gSaveData.mBlock;
    wordOffset = gSaveData.mWordOffset;
    saveBlock->mUnk_00[wordOffset] = saveBlock->mUnk_00[wordOffset] | 0x2000;
    secondBlock = gSaveData.mBlock;
    secondOffset = gSaveData.mWordOffset;
    secondBlock->mUnk_00[secondOffset] = secondBlock->mUnk_00[secondOffset] | 0x4000;
    return 0;
}

// Clears the frame flag unless it was set or reset earlier in the same field update
s32 ResetFrameFlagSyscall(void) {
    Unkov026_020df464 *saveBlock;
    s32 wordOffset;
    Unkov026_020df464 *secondBlock;
    s32 secondOffset __attribute__((aligned(4)));

    saveBlock = gSaveData.mBlock;
    wordOffset = gSaveData.mWordOffset;
    if ((u32) (saveBlock->mUnk_00[wordOffset] << 0x11) >> 0x1f == 0) {
        saveBlock->mUnk_00[wordOffset] = saveBlock->mUnk_00[wordOffset] & ~0x2000;
    }
    secondBlock = gSaveData.mBlock;
    secondOffset = gSaveData.mWordOffset;
    secondBlock->mUnk_00[secondOffset] = secondBlock->mUnk_00[secondOffset] | 0x4000;
    return 0;
}

s32 GetFrameFlagSyscall(void) {
    return gSaveData.GetSaveValue_inline()->mUnk_00_13;
}

s32 ClearScriptTimerSyscall(void) {
    gSaveData.ClearScriptTimer();
    return 0;
}

s32 StartScriptCountdownSyscall(s32 *args) {
    gSaveData.StartScriptCountdown(*args);
    return 0;
}

s32 StartScriptCountUpSyscall(s32 *args) {
    gSaveData.StartScriptCountUp(*args);
    return 0;
}

s32 IsScriptTimerStoppedSyscall(void) {
    s32 status;

    status = gSaveData.GetScriptTimerStatus();
    switch (status) {
        case SCRIPT_TIMER_COUNTING_DOWN:
        case SCRIPT_TIMER_COUNTING_UP:
            return 0;
    }
    return 1;
}

s32 SetPushSyscall(struct SetPushSyscallArgs *args) {
    s32 speed;

    speed = args->mSpeed;
    gSaveData.GetSaveValue_inline()->mPushAngle = args->mAngle;
    gSaveData.GetSaveValue_inline()->mPushSpeed = speed;
    return 0;
}

s32 ClearPushSyscall(void) {
    gSaveData.GetSaveValue_inline()->mPushAngle = 0;
    gSaveData.GetSaveValue_inline()->mPushSpeed = 0;
    return 0;
}

s32 SetFloorPushSpeedSyscall(s32 *args) {
    gSaveData.GetSaveValue_inline()->mFloorPushSpeed = *args;
    return 0;
}

s32 SetFloorCarrySpeedSyscall(s32 *args) {
    gSaveData.GetSaveValue_inline()->mFloorCarrySpeed = *args;
    return 0;
}

s32 GetSkyPlayerVariantSyscall(void) {
    return gSkyStartParams.mPlayerKind & 1;
}

static inline s32 twice(u8 v) {
    return v << 1;
}
s32 SetSkyPlayerVariantSyscall(s32 *args) {
    s32 playerSex = gSaveData.GetSaveValue_inline2();
    s32 playerKind = (playerSex << 1) + *args;
    s32 scriptIndex = gSkyStartParams.mScriptIndex;
    s32 startX = gSkyStartParams.mStartX;
    s32 startY = gSkyStartParams.mStartY;
    s32 runsStart = gSkyStartParams.mRunsStartFunction;
    gSkyStartParams.func_ov024_020d077c_inline(scriptIndex, playerKind, startX, startY, runsStart);
    return 0;
}

s32 GetTargetObjectCommuStateSyscall(s32 *args) {
    CFieldTargetObject *targetObject;

    targetObject = gFieldTargetObjectManage.FindActor(*args);
    if (!targetObject) {
        return 0;
    }
    return targetObject->GetCommuState();
}

s32 GetMapFramesSyscall(void) {
    return gSaveData.GetSaveValue_inline()->mMapFrames;
}

s32 StartGimickStormSyscall(s32 *args) {
    s32 angle;

    angle = *args;
    gEnvEffectManage.StartEffect(0x37, -1);
    gEnvEffectManage.SetEffectAngleY(0x37, angle, -1);
    return 0;
}

s32 StopGimickStormSyscall(void) {
    gEnvEffectManage.StopEffect(0x37, -1);
    return 0;
}

s32 TurnOnTargetObjectSyscall(s32 *args) {
    CFieldTargetObject *targetObject;

    targetObject = gFieldTargetObjectManage.FindActor(*args);
    if (!targetObject) {
        return 0;
    }
    return targetObject->TurnOn(-1);
}

s32 TurnOffTargetObjectSyscall(s32 *args) {
    CFieldTargetObject *targetObject;

    targetObject = gFieldTargetObjectManage.FindActor(*args);
    if (!targetObject) {
        return 0;
    }
    return targetObject->TurnOff(-1);
}

s32 ResetTargetObjectStateSyscall(s32 *args) {
    CFieldTargetObject *targetObject;

    targetObject = gFieldTargetObjectManage.FindActor(*args);
    if (!targetObject) {
        return 0;
    }
    return targetObject->ResetState(-1);
}

s32 LockLeftButtonSyscall(void) {
    struct Unkov026_020df464 *saveBlock;
    s32 wordOffset;

    saveBlock = gSaveData.mBlock;
    wordOffset = gSaveData.mWordOffset;
    saveBlock->mUnk_00[wordOffset] = saveBlock->mUnk_00[wordOffset] | 0x20;
    return 0;
}

s32 UnlockLeftButtonSyscall(void) {
    struct Unkov026_020df464 *saveBlock;
    s32 wordOffset;

    saveBlock = gSaveData.mBlock;
    wordOffset = gSaveData.mWordOffset;
    saveBlock->mUnk_00[wordOffset] = saveBlock->mUnk_00[wordOffset] & ~0x20;
    return 0;
}

s32 IsLeftButtonUnlockedSyscall(void) {
    return gSaveData.GetSaveValue_inline()->mIsLeftButtonLocked == 0;
}

s32 SetSaveBit4Syscall(void) {
    struct Unkov026_020df464 *saveBlock;
    s32 wordOffset;

    saveBlock = gSaveData.mBlock;
    wordOffset = gSaveData.mWordOffset;
    saveBlock->mUnk_00[wordOffset] = saveBlock->mUnk_00[wordOffset] | 0x10;
    return 0;
}

s32 ClearSaveBit4Syscall(void) {
    struct Unkov026_020df464 *saveBlock;
    s32 wordOffset;

    saveBlock = gSaveData.mBlock;
    wordOffset = gSaveData.mWordOffset;
    saveBlock->mUnk_00[wordOffset] = saveBlock->mUnk_00[wordOffset] & ~0x10;
    return 0;
}

s32 IsSaveBit4ClearOnMapKind0Syscall(void) {
    if (gSaveData.GetSaveValue_inline()->mUnk_00_4 == 0 && gFieldContext->mMapKind == 0) {
        return 1;
    }
    return 0;
}

s32 RequestBossProduceSyscall(void) {
    CFieldContext *context;

    context = gFieldContext;
    context->mNextStateId = 3;
    context->mNextStateArg = 0;
    return 0;
}

s32 ClearPokePortIdsSyscall(void) {
    gSaveData.ClearPokePortIds();
    return 0;
}

s32 RequestSceneTwinSyscall(s32 *args) {
    s32 sceneId;
    CFieldContext *context;

    sceneId = *args;
    context = gFieldContext;
    if (context->mNextSceneId < 0) {
        context->mNextSceneId = sceneId;
    }
    return 0;
}

s32 LoadTutorialScriptSyscall(s32 *args) {
    s32 fileId;

    fileId = *args;
    CTutorialManage *tutorial = &gTutorialManage;
    tutorial->Setup();
    gTutorialManage.LoadScript(fileId);
    return 0;
}

s32 IsFileLoadingSyscall(void) {
    CBinaryFileLoadManage *loadManage;

    loadManage = gBinaryFileLoadManage;
    return loadManage->mQueueReadIndex != loadManage->mQueueWriteIndex;
}

s32 StartTutorialScriptFunctionSyscall(struct ScriptFunctionSyscallArgs *args) {
    gTutorialManage.StartScriptFunction(args->mFunctionName);
    return 0;
}

s32 ReleaseTutorialSyscall(void) {
    gTutorialManage.ReleaseTutorial();
    return 0;
}

u32 GetScreenPositionSyscall(struct Vec2 *args) {
    struct Vec2 worldPosition;
    struct Vec2 screenPosition;
    s32 x = args->mX;
    s32 y = args->mY;
    s16 screenX;
    s16 screenY;

    worldPosition.mX = x << 0xc;
    worldPosition.mY = y << 0xc;
    WorldToScreen(&gFieldContext->mCamera.mCamera.mPos, &worldPosition, &screenPosition);
    screenY = screenPosition.mY >> 0xc;
    screenX = screenPosition.mX >> 0xc;
    return (u16) screenX | ((u16) screenY << 0x10);
}

s32 GetFieldStateIdSyscall(void) {
    return gFieldContext->mStateId;
}

s32 GetRideObjectIdSyscall(void) {
    return gFieldContext->mEffectManage.mRideObjectId;
}

s32 SetSaveTripleSyscall(struct SetSaveTripleSyscallArgs *args) {
    s32 second;
    s32 third;

    second = args->mSecond;
    third = args->mThird;
    gSaveData.GetSaveValue_inline()->mUnk_1afc = args->mFirst;
    gSaveData.GetSaveValue_inline()->mUnk_1b00 = second;
    gSaveData.GetSaveValue_inline()->mUnk_1b02 = third;
    return 0;
}

s32 GetSaveTripleFirstSyscall(void) {
    return gSaveData.GetSaveValue_inline()->mUnk_1afc;
}

s32 GetSaveTripleSecondSyscall(void) {
    return gSaveData.mBlock->mUnk_1b00[gSaveData.mWordOffset].mUnk_00;
}

s32 GetSaveTripleThirdSyscall(void) {
    return (s16) gSaveData.GetSaveValue_inline()->mUnk_1b02;
}

s32 GetSavedMapIdSyscall(void) {
    return gSaveData.GetSaveValue_inline()->mMapId;
}

void GetMultiQuestStateSyscall(s32 *args) {
    gSaveData.GetMultiQuestState(*args);
}

void HasMultiQuestFlag80Syscall(s32 *args) {
    gSaveData.func_0205e2c0(*args);
}

void HasMultiQuestFlag40Syscall(s32 *args) {
    gSaveData.func_0205e234(*args);
}

s32 SetMultiQuestFlag80Syscall(struct QuestFlagSyscallArgs *args) {
    gSaveData.func_0205e1d8(args->mQuest, args->mIsSet);
    return 0;
}

s32 SetMultiQuestFlag40Syscall(struct QuestFlagSyscallArgs *args) {
    gSaveData.func_0205e264(args->mQuest, args->mIsSet);
    return 0;
}

void FindMarkedPartyObjectSyscall(void) {
    gSaveData.func_0205e970();
}

s32 StartUpperReturnTimerSyscall(void) {
    gFieldUpper.mIsReturnTimed = TRUE;
    gFieldUpper.mReturnFrames = 0;
    return 0;
}

s32 StopUpperReturnTimerSyscall(void) {
    gFieldUpper.mIsReturnTimed = FALSE;
    gFieldUpper.mReturnFrames = 0;
    return 0;
}

extern s32 gSoloQuestId;

s32 RequestSoloQuestSyscall(s32 *args) {
    s32 questId;
    CFieldContext *context;

    questId = *args;
    context = gFieldContext;
    if (context) {
        gSoloQuestId = questId;
        if (context->mNextSceneId < 0) {
            context->mNextSceneId = SCENE_ID_COMMU_WIRELESS;
        }
    }
    return 0;
}

s32 GetScriptByteSyscall(void) {
    return gSaveData.GetSaveValue_inline()->mUnk_1dfe;
}
