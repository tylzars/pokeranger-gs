#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"
#include "main/code_020646d4.h"

class CFieldTargetObjectManage;
struct SkyStartParams;
struct ScriptFunctionSyscallArgs;

// What the next sky scene is started with
struct SkyStartParams {
    SkyStartParams() {}

    void func_ov024_020d077c_inline(u16 scriptIndex, u16 playerKind, s32 startX, s32 startY, s32 runsStartFunction) {
        mScriptIndex = scriptIndex;
        mPlayerKind = playerKind;
        mStartX = startX;
        mStartY = startY;
        mRunsStartFunction = runsStartFunction;
    }

// Picks the script file of the sky scene
    /* 0 */ u16 mScriptIndex;
// Player sex * 2 plus a variant bit
    /* 2 */ u16 mPlayerKind;
    /* 4 */ s32 mStartX;
    /* 8 */ s32 mStartY;
// 1 runs the script function start (read only when the sky context mode is SKY_MODE_SKY)
    /* c */ s32 mRunsStartFunction;
};

struct ScriptFunctionSyscallArgs {
    /* 0 */ const char *mFunctionName;
    /* 4 */ s32 mScriptArg;
};

extern struct SkyStartParams gSkyStartParams;
extern class CFieldTargetObjectManage gFieldTargetObjectManage;

struct SetPushSyscallArgs {
    /* 0 */ s32 mAngle;
    /* 4 */ s32 mSpeed;
};

struct QuestFlagSyscallArgs {
    /* 0 */ s32 mQuest;
    /* 4 */ BOOL mIsSet;
};

struct JumpPointSyscallArgs {
    /* 0 */ s32 mDirection;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
};

s32 RunScriptFunctionWithArgSyscall(struct ScriptFunctionSyscallArgs *args);
s32 RunScriptNoFadeWithArgSyscall(struct ScriptFunctionSyscallArgs *args);
s32 GetFieldScriptArgSyscall(void);
s32 SetRide0JumpPointSyscall(struct JumpPointSyscallArgs *args);
s32 SetRide0JumpPointNoButtonSyscall(struct JumpPointSyscallArgs *args);
s32 ClearRide0JumpPointsSyscall(void);
s32 SetReturnPointSyscall(struct PointSyscallArgs *args);
s32 ClearReturnPointSyscall(void);
s32 SetRide2JumpPointSyscall(struct JumpPointSyscallArgs *args);
s32 SetRide2JumpPointNoButtonSyscall(struct JumpPointSyscallArgs *args);
s32 ClearRide2JumpPointsSyscall(void);
s32 RequestFieldStateSyscall(s32 *args);
s32 SetFrameFlagSyscall(void);
s32 ClearScriptTimerSyscall(void);
s32 StartScriptCountdownSyscall(s32 *args);
s32 StartScriptCountUpSyscall(s32 *args);
s32 SetPushSyscall(struct SetPushSyscallArgs *args);
s32 ClearPushSyscall(void);
s32 GetSkyPlayerVariantSyscall(void);
s32 GetTargetObjectCommuStateSyscall(s32 *args);
s32 GetMapFramesSyscall(void);
s32 StartGimickStormSyscall(s32 *args);
s32 StopGimickStormSyscall(void);
s32 TurnOnTargetObjectSyscall(s32 *args);
s32 TurnOffTargetObjectSyscall(s32 *args);
s32 ResetTargetObjectStateSyscall(s32 *args);
s32 LockLeftButtonSyscall(void);
s32 UnlockLeftButtonSyscall(void);
s32 SetSaveBit4Syscall(void);
s32 ClearSaveBit4Syscall(void);
s32 IsSaveBit4ClearOnMapKind0Syscall(void);
s32 ClearPokePortIdsSyscall(void);
s32 IsFileLoadingSyscall(void);
s32 StartTutorialScriptFunctionSyscall(struct ScriptFunctionSyscallArgs *args);
s32 ReleaseTutorialSyscall(void);
u32 GetScreenPositionSyscall(struct Vec2 *args);
s32 GetFieldStateIdSyscall(void);
s32 GetRideObjectIdSyscall(void);
s32 GetSaveTripleFirstSyscall(void);
s32 GetSaveTripleSecondSyscall(void);
s32 GetSaveTripleThirdSyscall(void);
s32 GetSavedMapIdSyscall(void);
void GetMultiQuestStateSyscall(s32 *args);
void HasMultiQuestFlag80Syscall(s32 *args);
void HasMultiQuestFlag40Syscall(s32 *args);
s32 SetMultiQuestFlag80Syscall(struct QuestFlagSyscallArgs *args);
s32 SetMultiQuestFlag40Syscall(struct QuestFlagSyscallArgs *args);
void FindMarkedPartyObjectSyscall(void);
s32 GetScriptByteSyscall(void);

struct RequestMapJumpSameFacingSyscallArgs {
    /* 0 */ s32 mMapId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
};

struct SetSaveTripleSyscallArgs {
    /* 0 */ s32 mFirst;
    /* 4 */ s32 mSecond;
    /* 8 */ s32 mThird;
};

struct RequestStartPointJumpSyscallArgs {
    /* 0 */ s32 mMapId;
    /* 4 */ s32 mStartPoint;
};

struct RequestEventSkySyscallArgs {
    /* 0 */ s32 mScriptIndex;
    /* 4 */ s32 mState;
};

/* script system calls */
s32 RequestStartPointJumpSyscall(struct RequestStartPointJumpSyscallArgs *args);
s32 RequestMapJumpSameFacingSyscall(struct RequestMapJumpSameFacingSyscallArgs *args);
s32 RequestReturnPointJumpSyscall(void);
s32 RequestSceneSyscall(s32 *args);
s32 RequestEventSkySyscall(struct RequestEventSkySyscallArgs *args);
s32 RequestWaterSceneSyscall(s32 *args);
s32 ResetFrameFlagSyscall(void);
s32 GetFrameFlagSyscall(void);
s32 IsScriptTimerStoppedSyscall(void);
s32 SetFloorPushSpeedSyscall(s32 *args);
s32 SetFloorCarrySpeedSyscall(s32 *args);
s32 SetSkyPlayerVariantSyscall(s32 *args);
s32 IsLeftButtonUnlockedSyscall(void);
s32 RequestBossProduceSyscall(void);
s32 RequestSceneTwinSyscall(s32 *args);
s32 LoadTutorialScriptSyscall(s32 *args);
s32 SetSaveTripleSyscall(struct SetSaveTripleSyscallArgs *args);
s32 StartUpperReturnTimerSyscall(void);
s32 StopUpperReturnTimerSyscall(void);
s32 RequestSoloQuestSyscall(s32 *args);

extern ScriptSyscallFunc gSyscallPage4[78];
