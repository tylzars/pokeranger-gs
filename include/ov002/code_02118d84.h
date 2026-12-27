#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"
#include "main/code_020646d4.h"

struct ActorMessageSyscallArgs;
struct FieldSyscallArgs;

struct ActorMessageSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ u32 mFileId;
    /* 8 */ s32 mMessageIndex;
    /* c */ s32 mBoxIndex;
};

s32 StartActorMessageSyscall(struct ActorMessageSyscallArgs *args);
void IsMessageActiveTwinSyscall(void);
s32 CloseMessageWindowTwinSyscall(void);
s32 CloseActorMessageSyscall(s32 *args);
s32 SetMessageParamTwinSyscall(struct FieldSyscallArgs *args);
s32 ForceCharIntervalTwinSyscall(void);
s32 UnforceCharIntervalTwinSyscall(void);
s32 SetAutoAdvanceTwinSyscall(s32 *args);
s32 ClearAutoAdvanceTwinSyscall(void);
s32 SetAutoCloseTwinSyscall(s32 *args);
s32 ClearAutoCloseTwinSyscall(void);
s32 NopFieldSyscall57(void);
void UpdateChoiceTwinSyscall(void);
void GetChoiceTwinSyscall(void);
s32 LoadSaveButtonSyscall(void);
s32 LoadYesNoButtonSyscall(void);
void GetSaveValueSyscall(s32 *args);
s32 SetSaveValueSyscall(struct FieldSyscallArgs *args);
void GetChapterValueSyscall(s32 *args);
s32 SetChapterValueSyscall(struct FieldSyscallArgs *args);
void GetQuestValueSyscall(struct FieldSyscallArgs *args);
s32 SetQuestValueSyscall(struct FieldSyscallArgs *args);
void GetSceneArgSyscall(s32 *args);
s32 SetSceneArgSyscall(struct FieldSyscallArgs *args);
s32 SetDictionaryQuestStateSyscall(struct FieldSyscallArgs *args);
void GetDictionaryQuestStateSyscall(s32 *args);
s32 SetDictionaryEntryStateSyscall(struct FieldSyscallArgs *args);
void GetDictionaryEntryStateSyscall(s32 *args);
s32 MoveActorBySpeedSyscall(struct FieldSyscallArgs *args);
s32 StopActorSyscall(s32 *args);
s32 SetActorPositionSyscall(struct FieldSyscallArgs *args);
s32 GetActorXSyscall(s32 *args);
s32 GetActorYSyscall(s32 *args);
s32 SetActorFacingAngleSyscall(struct Vec2 *args);
s32 GetRoundedFacingAngleSyscall(s32 *args);
s32 KeepActorFacingAngleSyscall(s32 *args);
s32 StartActorFacingMovementSyscall(s32 *args);
s32 FaceActorToActorSyscall(struct FieldSyscallArgs *args);
s32 StartFacingActorSyscall(struct Vec2 *args);
s32 StopFacingActorSyscall(s32 *args);
s32 FaceActorToPointSyscall(struct FieldSyscallArgs *args);
s32 SetActorHeightSyscall(struct FieldSyscallArgs *args);
s32 GetActorHeightSyscall(s32 *args);
s32 EnableActorSyscall(s32 *args);
s32 DisableActorSyscall(s32 *args);
s32 IsActorEnabledSyscall(s32 *args);
s32 ShowActorIconSyscall(struct Vec2 *args);
s32 HideActorIconSyscall(s32 *args);
s32 ResumeActorAnimSyscall(s32 *args);
s32 SetActorAnimSpeedSyscall(struct FieldSyscallArgs *args);
s32 LowerActorSyscall(struct FieldSyscallArgs *args);

struct StartActorEllipseMoveSyscallArgs {
    /* 00 */ s32 mObjectId;
    /* 04 */ s32 mCenterX;
    /* 08 */ s32 mCenterY;
    /* 0c */ s32 mRadiusX;
    /* 10 */ s32 mRadiusY;
    /* 14 */ s32 mStartAngle;
    /* 18 */ s32 mAnglePerCall;
};

struct AreActorsNearSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mOtherId;
    /* 8 */ s32 mRange;
};

/* script system calls */
s32 func_ov002_02119040(s32 *args);
s32 func_ov002_02119068(struct Vec2 *args);
s32 func_ov002_02119094(s32 *args);
s32 MoveActorSyscall(struct ObjectPositionSyscallArgs *args);
s32 MoveActorFastSyscall(struct ObjectPositionSyscallArgs *args);
s32 MoveActorSlowSyscall(struct ObjectPositionSyscallArgs *args);
s32 IsActorMovingSyscall(s32 *args);
s32 FaceActorsToEachOtherSyscall(struct Vec2 *args);
s32 StartActorEllipseMoveSyscall(struct StartActorEllipseMoveSyscallArgs *args);
s32 AreActorsNearSyscall(struct AreActorsNearSyscallArgs *args);
s32 StopActorAnimSyscall(s32 *args);
s32 StartActorAnimSyscall(struct Vec2 *args);
s32 GetActorAnimStateSyscall(s32 *args);
s32 EnableActorAutoAnimSyscall(s32 *args);

extern ScriptSyscallFunc gFieldSyscalls[296];
