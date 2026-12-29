#pragma once

#include "System/unk_plain_types.h"
#include "Script/script_args.h"
#include "System/geometry.h"
#include "System/types.h"
#include "Commu/Field/CommuMessageBar.h"

struct ActorMessageSyscallArgs;

struct ActorMessageSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ u32 mFileId;
    /* 8 */ s32 mMessageIndex;
    /* c */ s32 mBoxIndex;
};

struct SetDictionaryQuestStateSyscallArgs {
    /* 0 */ s32 mQuest;
    /* 4 */ s32 mState;
};

struct SetDictionaryEntryStateSyscallArgs {
    /* 0 */ s32 mEntry;
    /* 4 */ s32 mState;
};

struct ObjectTargetSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mTargetId;
};

struct SetActorHeightSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mHeight;
};

struct ShowActorIconSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mKind;
};

s32 StartActorMessageSyscall(struct ActorMessageSyscallArgs *args);
void IsMessageActiveTwinSyscall(void);
s32 CloseMessageWindowTwinSyscall(void);
s32 CloseActorMessageSyscall(s32 *args);
s32 SetMessageParamTwinSyscall(struct IndexedValueSyscallArgs *args);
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
s32 SetSaveValueSyscall(struct IndexedValueSyscallArgs *args);
void GetChapterValueSyscall(s32 *args);
s32 SetChapterValueSyscall(struct IndexedValueSyscallArgs *args);
void GetQuestValueSyscall(struct QuestFieldSyscallArgs *args);
s32 SetQuestValueSyscall(struct QuestValueSyscallArgs *args);
void GetSceneArgSyscall(s32 *args);
s32 SetSceneArgSyscall(struct IndexedValueSyscallArgs *args);
s32 SetDictionaryQuestStateSyscall(struct SetDictionaryQuestStateSyscallArgs *args);
void GetDictionaryQuestStateSyscall(s32 *args);
s32 SetDictionaryEntryStateSyscall(struct SetDictionaryEntryStateSyscallArgs *args);
void GetDictionaryEntryStateSyscall(s32 *args);
s32 MoveActorBySpeedSyscall(struct SpeedObjectMoveSyscallArgs *args);
s32 StopActorSyscall(s32 *args);
s32 SetActorPositionSyscall(struct ObjectPositionSyscallArgs *args);
s32 GetActorXSyscall(s32 *args);
s32 GetActorYSyscall(s32 *args);
s32 SetActorFacingAngleSyscall(struct ObjectAngleSyscallArgs *args);
s32 GetRoundedFacingAngleSyscall(s32 *args);
s32 KeepActorFacingAngleSyscall(s32 *args);
s32 StartActorFacingMovementSyscall(s32 *args);
s32 FaceActorToActorSyscall(struct ObjectTargetSyscallArgs *args);
s32 StartFacingActorSyscall(struct ObjectTargetSyscallArgs *args);
s32 StopFacingActorSyscall(s32 *args);
s32 FaceActorToPointSyscall(struct ObjectPositionSyscallArgs *args);
s32 SetActorHeightSyscall(struct SetActorHeightSyscallArgs *args);
s32 GetActorHeightSyscall(s32 *args);
s32 EnableActorSyscall(s32 *args);
s32 DisableActorSyscall(s32 *args);
s32 IsActorEnabledSyscall(s32 *args);
s32 ShowActorIconSyscall(struct ShowActorIconSyscallArgs *args);
s32 HideActorIconSyscall(s32 *args);
s32 ResumeActorAnimSyscall(s32 *args);
s32 SetActorAnimSpeedSyscall(struct ObjectSpeedSyscallArgs *args);
s32 LowerActorSyscall(struct ObjectSpeedSyscallArgs *args);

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

struct FaceActorsToEachOtherSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mOtherId;
};

/* script system calls */
s32 GetSaveArrayByteSyscall(s32 *args);
s32 SetSaveArrayByteSyscall(struct Vec2 *args);
s32 SetPichuSkillCountSyscall(s32 *args);
s32 MoveActorSyscall(struct ObjectPositionSyscallArgs *args);
s32 MoveActorFastSyscall(struct ObjectPositionSyscallArgs *args);
s32 MoveActorSlowSyscall(struct ObjectPositionSyscallArgs *args);
BOOL IsActorMovingSyscall(s32 *args);
s32 FaceActorsToEachOtherSyscall(struct FaceActorsToEachOtherSyscallArgs *args);
s32 StartActorEllipseMoveSyscall(struct StartActorEllipseMoveSyscallArgs *args);
BOOL AreActorsNearSyscall(struct AreActorsNearSyscallArgs *args);
s32 StopActorAnimSyscall(s32 *args);
s32 StartActorAnimSyscall(struct ObjectAnimSyscallArgs *args);
s32 GetActorAnimStateSyscall(s32 *args);
s32 EnableActorAutoAnimSyscall(s32 *args);

extern ScriptSyscallFunc gFieldSyscalls[296];

s32 GetCaptureResultSyscall(void);
s32 SetCaptureBgIndexSyscall(s32 *args);
s32 SetCaptureWeatherSyscall(s32 *args);
s32 SetSureFirstPichuSupportSyscall(void);
s32 SetGameOverSkippedSyscall(void);
s32 StartBannerSyscall(s32 *args);
void GetBannerStateSyscall(void);
s32 ReleaseBannerSyscall(void);
s32 RequestChapterJumpSyscall(s32 *args);
s32 NopFieldSyscall186(void);
s32 NopFieldSyscall187(void);
s32 NopFieldSyscall188(void);
s32 NopFieldSyscall190(void);
s32 GetPlayerLevelSyscall(void);
s32 SetPlayerGaugeSyscall(s32 *args);
s32 ClearPlayerGaugeSyscall(void);
void GetPlayerGaugeSyscall(void);
void GetPlayerGaugeMaxSyscall(void);
s32 SetPlayerGaugeWithEffectSyscall(s32 *args);
void IsPlayerGaugeEffectPlayingSyscall(void);
s32 GetRideKindSyscall(void);
s32 HidePlayerGaugeSyscall(void);
s32 ShowPlayerGaugeSyscall(void);
s32 RequestTitleSyscall(void);
s32 NopFieldSyscall205(void);
s32 NopFieldSyscall206(void);
s32 GetCustomPointsSyscall(void);
void AddCustomPointsSyscall(s32 *args);
s32 SetCustomPointsSyscall(s32 *args);
s32 ShowSingleUpperScreenSyscall(s32 *args);
s32 GetMaxChargeLevelSyscall(void);
void GetSignIndexSyscall(void);

struct StartChapterSyscallArgs {
    /* 0 */ s32 mChapter;
    /* 4 */ s32 mSceneArg;
};

/* script system calls */
s32 RequestCaptureWithArgSyscall(s32 *args);
s32 StartChapterSyscall(struct StartChapterSyscallArgs *args);
s32 GetChapterSyscall(void);
s32 GetPlayerSexSyscall(void);
s32 EndRideSyscall(void);
s32 EndRideStagedLoadSyscall(void);
s32 WaitPartyLoadSyscall(void);
s32 RestoreNormalUpperScreenSyscall(void);
s32 ShowNormalUpperScreenSyscall(void);
s32 GetUpperSwitchStateSyscall(void);
s32 SetMaxChargeLevelSyscall(s32 *args);
s32 StartSignSceneSyscall(char **args);
s32 StartSignSceneNoFadeSyscall(char **args);

struct SignRegisterSyscallArgs;

void GetSignScoreSyscall(void);
s32 RequestScriptFunctionSyscall(char **args);
s32 NopFieldSyscall228(void);
s32 ShowPokemonUpperScreenSyscall(s32 *args);
void IsAbsorbChangePendingSyscall(void);
s32 NopFieldSyscall239(void);
s32 NopFieldSyscall240(void);
s32 NopFieldSyscall241(void);
s32 NopFieldSyscall242(void);
void GetPartyCountSyscall(void);
s32 NopFieldSyscall246(void);
s32 GetPartyObjectIdSyscall(struct NthPokemonSyscallArgs *args);
s32 NopFieldSyscall249(void);
s32 NopFieldSyscall250(void);
s32 SetShowsPartnerSyscall(void);
s32 NopFieldSyscall252(void);
s32 NopFieldSyscall253(void);
s32 SuspendPokemonStateSyscall(s32 *args);
s32 ResumePokemonStateSyscall(s32 *args);
s32 SetShowsPartnerTwinSyscall(void);
s32 ClearShowsPartnerSyscall(void);

/* script system calls */
s32 ShowPlayerIconSyscall(void);
s32 HidePlayerIconSyscall(void);
s32 RequestDoubleScreenSceneSyscall(s32 *args);
s32 RequestStylerCustomSceneSyscall(char **args);
s32 RequestNameEntrySceneSyscall(char **args);
s32 CheckBrowserCapturedTotalSyscall(void);
s32 CheckQuestValueTotalSyscall(void);
s32 CheckBrowserRank0TotalSyscall(void);
s32 StartSignRegisterSyscall(struct SignRegisterSyscallArgs *args);
s32 StartSignRegisterNoFadeSyscall(struct SignRegisterSyscallArgs *args);
s32 HidePartySyscall(void);
s32 ShowPartySyscall(void);
s32 AbsorbPartySyscall(s32 *args);
s32 AbsorbWholePartySyscall(void);
s32 ReleaseAbsorbedPartySyscall(s32 *args);
s32 CountPartyPokemonByIdSyscall(s32 *args);
BOOL HasPartyObjectSyscall(s32 *args);
s32 GetShowsPartnerSyscall(void);
s32 GetShowsPartnerTwinSyscall(void);
