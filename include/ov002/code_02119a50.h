#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"

struct Unk01ff8050B;
struct PartyNpcSyscallArgs;

struct SignRegisterSyscallArgs {
    /* 0 */ char *mFunctionName;
    /* 4 */ s32 mValue;
};

struct PartyNpcSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mPartyNpcId;
    /* 8 */ s8 *mName;
};

extern class CFieldUpper gFieldUpper;

struct StartActorOutlineSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mRed;
    /* 8 */ s32 mGreen;
    /* c */ s32 mBlue;
};

struct ChangeActorHeightSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mTargetHeight;
    /* 8 */ s32 mSpeed;
};

struct EaseActorHeightSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mStartHeight;
    /* 8 */ s32 mEndHeight;
    /* c */ s32 mFrames;
};

struct JumpActorSyscallArgs {
    /* 00 */ s32 mObjectId;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mFrames;
    /* 10 */ s32 mJumpHeight;
};

struct SetActorShadowRectSyscallArgs {
    /* 00 */ s32 mObjectId;
    /* 04 */ s32 mOffsetX;
    /* 08 */ s32 mOffsetY;
    /* 0c */ s32 mWidth;
    /* 10 */ s32 mHeight;
};

struct DropActorSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mAcceleration;
};

struct JumpActorToHeightSyscallArgs {
    /* 00 */ s32 mObjectId;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mEndHeight;
    /* 10 */ s32 mFrames;
    /* 14 */ s32 mJumpHeight;
};

struct FieldFadeSyscallArgs {
    /* 0 */ s32 mScreen;
    /* 4 */ s32 mMode;
    /* 8 */ s32 mFrames;
};

struct AddCapturePokemonWithValueSyscallArgs {
    /* 0 */ s32 mPokemonId;
    /* 4 */ s32 mValue;
};

struct StartCameraRotationSyscallArgs {
    /* 0 */ BOOL mIsDecreasing;
    /* 4 */ s32 mGoalAngle;
    /* 8 */ s32 mFrames;
};

struct RotateCameraToZeroSyscallArgs {
    /* 0 */ BOOL mIsDecreasing;
    /* 4 */ s32 mFrames;
};

s32 ChangeActorHeightSyscall(struct ChangeActorHeightSyscallArgs *args);
s32 EaseActorHeightSyscall(struct EaseActorHeightSyscallArgs *args);
s32 JumpActorSyscall(struct JumpActorSyscallArgs *args);
s32 RequestPartyNpcSyscall(struct PartyNpcSyscallArgs *args);
s32 StartActorOutlineSyscall(struct StartActorOutlineSyscallArgs *args);
s32 StopActorOutlineSyscall(s32 *args);
s32 NopFieldSyscall119(void);
s32 ShowActorShadowSyscall(s32 *args);
s32 SetActorShadowRectSyscall(struct SetActorShadowRectSyscallArgs *args);
s32 SetActorPokemonShadowSyscall(struct ObjectPokemonIdSyscallArgs *args);
s32 NopFieldSyscall124(void);
s32 DropActorSyscall(struct DropActorSyscallArgs *args);
s32 JumpActorToHeightSyscall(struct JumpActorToHeightSyscallArgs *args);
s32 StartActorAlphaChangeSyscall(struct ObjectAlphaSyscallArgs *args);
s32 EnableWildPokemonSyscall(s32 *args);
s32 PlayActorFootStepEffectSyscall(s32 *args);
s32 PlayActorFootStepSoundSyscall(s32 *args);
s32 FollowPlayerWithCameraSyscall(void);
s32 FollowActorWithCameraSyscall(s32 *args);
s32 GetCameraXSyscall(void);
s32 GetCameraYSyscall(void);
s32 StartCameraRotationSyscall(struct StartCameraRotationSyscallArgs *args);
s32 RotateCameraToZeroSyscall(struct RotateCameraToZeroSyscallArgs *args);
s32 StartFadeOutSyscall(struct FieldFadeSyscallArgs *args);
s32 StartFadeInSyscall(struct FieldFadeSyscallArgs *args);
s32 IsFadingSyscall(s32 *args);
s32 SetNextScriptFunctionSyscall(char **args);
s32 SetNextScriptFunctionNoFadeSyscall(char **args);
s32 StartCameraShakeSyscall(s32 *args);
BOOL IsUpperScreenLoadingSyscall(void);
s32 EnablePlayerFollowSyscall(void);
s32 DisablePlayerFollowSyscall(void);
s32 InitCaptureDataSyscall(void);
s32 SetNextScriptFunctionTwinSyscall(char **args);
s32 SetNextScriptNoFadeTwinSyscall(char **args);
s32 AddCapturePokemonSyscall(s32 *args);
s32 AddCapturePokemonWithValueSyscall(struct AddCapturePokemonWithValueSyscallArgs *args);
s32 SetCaptureSeqKindSyscall(s32 *args);
s32 SetCaptureFlag2Syscall(void);
s32 SetUnusedCaptureValueSyscall(s32 *args);
s32 SetCaptureMessageIndexSyscall(s32 *args);
s32 SetCaptureFlag1Syscall(void);
s32 SetCaptureTutorialIndexSyscall(s32 *args);

struct RequestMapJumpSyscallArgs {
    /* 0 */ s32 mMapId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ s32 mAngle;
};

/* script system calls */
BOOL IsActorJumpingSyscall(s32 *args);
s32 RemovePartyNpcSyscall(s32 *args);
s32 HideActorShadowSyscall(s32 *args);
s32 MoveActorOutOfViewSyscall(s32 *args);
s32 StartPokemonStreamSyscall(s32 *args);
s32 MoveCameraSyscall(struct TimedPositionSyscallArgs *args);
BOOL IsCameraMovingSyscall(void);
s32 StopCameraFollowSyscall(void);
s32 MoveCameraBySpeedSyscall(struct SpeedPositionSyscallArgs *args);
BOOL IsCameraRotatingSyscall(void);
s32 RequestMapJumpSyscall(struct RequestMapJumpSyscallArgs *args);
BOOL HasNextScriptFunctionSyscall(void);
s32 CountWildPokemonSyscall(void);
s32 StopCameraShakeSyscall(void);
s32 StartFieldFadeOutSyscall(s32 *args);
s32 StartFieldFadeInSyscall(s32 *args);
s32 SetAreaFlagSyscall(s32 *args);
s32 EnableUpperFadeSyscall(void);
s32 DisableUpperFadeSyscall(void);
s32 RequestCaptureSyscall(void);
