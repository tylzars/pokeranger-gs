#pragma once

#include "main/code_020646d4.h"
#include "unk_plain_types.h"
#include "types.h"
#include "script_args.h"
#include "ov002/code_020d6408_types.h"
#include "main/script_player.h"

struct SkyScriptPlayer;
struct Unk01ff8050B;
struct SkyCircleTriggerSyscallArgs;
class SkyRectTriggerSyscallArgs;

struct StartSkyEnemyMessageSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mFileId;
    /* 8 */ s32 mMessageIndex;
    /* c */ s32 mBoxIndex;
};

struct SetSkyEffectAngleSyscallArgs {
    /* 0 */ s32 mEffectId;
    /* 4 */ s32 mAngle;
};

struct SetSkyEffectDrawOrderSyscallArgs {
    /* 0 */ s32 mEffectId;
    /* 4 */ s32 mDrawOrder;
};

struct SetSkyPlayerMapPositionSyscallArgs {
    /* 0 */ s32 mX;
    /* 4 */ s32 mZ;
};

struct AddSkyMessageTriggerSyscallArgs {
    /* 0 */ s32 mIndex;
    /* 4 */ s32 mPlaceId;
    /* 8 */ s32 mFieldIndex;
};

struct SetSkyBgOrMapFileIdSyscallArgs {
    /* 0 */ BOOL mIsMap;
    /* 4 */ s32 mFileId;
};

struct ScrollSkyBackgroundSyscallArgs {
    /* 0 */ s32 mX;
    /* 4 */ s32 mFrames;
};

s32 SetSkyPlayerMapPositionSyscall(struct SetSkyPlayerMapPositionSyscallArgs *args);
s32 GetSkyPlayerMapXSyscall(void);
s32 GetSkyPlayerMapYSyscall(void);
s32 AddSkyCircleTriggerSyscall(struct SkyCircleTriggerSyscallArgs *args);
s32 AddSkyMessageTriggerSyscall(struct AddSkyMessageTriggerSyscallArgs *args);
s32 SetSkyBgOrMapFileIdSyscall(struct SetSkyBgOrMapFileIdSyscallArgs *args);
s32 ScrollSkyBackgroundSyscall(struct ScrollSkyBackgroundSyscallArgs *args);
s32 LoadSkySeqGroupSyscall(s32 *args);
s32 StartSkySeqSyscall(struct SeqFadeSyscallArgs *args);
s32 StopSkySeqSyscall(s32 *args);
void IsSkySeqPlayingSyscall(s32 *args);
s32 SetSkySeqTempoRatioSyscall(s32 *args);
s32 SetSkySeqVolumeSyscall(s32 *args);
s32 LoadSkySoundGroupSyscall(s32 *args);
s32 StartSkySeqArcSyscall(s32 *args);
s32 StartSkySeqArcWithVolumeSyscall(struct SeqArcVolumeSyscallArgs *args);
s32 StopSkySeqArcSyscall(struct SeqArcFadeSyscallArgs *args);
s32 StartSkyStreamSyscall(s32 *args);
s32 StopSkyStreamSyscall(s32 *args);
s32 SetSkyMessageNameSyscall(struct MessageIndexSyscallArgs *args);
s32 StartSkyBottomMessageSyscall(struct BoxMessageSyscallArgs *args);
s32 StartSkyBottomMessageTwinSyscall(struct BoxMessageSyscallArgs *args);
s32 StartSkyBottomMessageOtherTwinSyscall(struct BoxMessageSyscallArgs *args);
s32 StartSkyEnemyMessageSyscall(struct StartSkyEnemyMessageSyscallArgs *args);
void IsSkyMessageActiveSyscall(void);
s32 CloseSkyMessageWindowSyscall(void);
s32 CloseSkyEnemyMessageSyscall(s32 *args);
s32 SetSkyMessageParamSyscall(struct IndexedValueSyscallArgs *args);
s32 ForceSkyCharIntervalSyscall(void);
s32 UnforceSkyCharIntervalSyscall(void);
s32 SetSkyAutoAdvanceSyscall(s32 *args);
s32 ClearSkyAutoAdvanceSyscall(void);
s32 SetSkyAutoCloseSyscall(s32 *args);
s32 ClearSkyAutoCloseSyscall(void);
s32 NopSkySyscall211(void);
void UpdateSkyChoiceSyscall(void);
void GetSkyChoiceSyscall(void);
s32 LoadSkyMessageFileSyscall(s32 *args);
BOOL IsSkyMessageFileLoadingSyscall(void);
void GetSkyChapterValueSyscall(s32 *args);
s32 SetSkyChapterValueSyscall(struct IndexedValueSyscallArgs *args);
void GetSkyQuestValueSyscall(struct QuestFieldSyscallArgs *args);
s32 SetSkyQuestValueSyscall(struct QuestValueSyscallArgs *args);
void GetSkySaveValueSyscall(s32 *args);
s32 SetSkySaveValueSyscall(struct IndexedValueSyscallArgs *args);
s32 RequestSkyRunawaySyscall(void);
s32 StartSkyScriptedModeSyscall(void);
s32 EndSkyScriptedModeSyscall(void);
s32 SetupSkyEffectTextureSyscall(s32 *args);
s32 AddSkyEffectAtSyscall(struct AddSkyEffectAtSyscallArgs *args);
s32 StopSkyEffectSyscall(s32 *args);
s32 NopSkySyscall235(void);
s32 SetSkyEffectAngleSyscall(struct SetSkyEffectAngleSyscallArgs *args);
s32 SetSkyEffectDrawOrderSyscall(struct SetSkyEffectDrawOrderSyscallArgs *args);

struct SkyScriptPlayer : public TScriptPlayerData<0x80> {
    SkyScriptPlayer();
    ~SkyScriptPlayer();
    void Load(s32 fileId);
    void Unload();
    void Start();
    void StartFunction(const char *name);
    void RunCommonOrOwnFunction(const char *name);
    void StartCommonOrOwnFunction(const char *name);
    s32 Update();
};

struct AddSkyEnemyEffectSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mEffectId;
    /* 8 */ s32 mX;
    /* c */ s32 mY;
};

struct SetSkyEffectScaleSyscallArgs {
    /* 0 */ s32 mEffectId;
    /* 4 */ s32 mPercentX;
    /* 8 */ s32 mPercentY;
};

s32 EnableSkyTriggerSyscall(s32 *args);
s32 DisableSkyTriggerSyscall(s32 *args);
s32 AddSkyRectTriggerSyscall(SkyRectTriggerSyscallArgs *args);
s32 InvertSkyTriggerSyscall(s32 *args);
s32 IsSkyTriggerInvertedSyscall(s32 *args);
s32 DetachSkyBackgroundCameraSyscall(void);
s32 ShowSkySubPlaneSyscall(s32 *args);
s32 HideSkySubPlaneSyscall(s32 *args);
s32 GetSkyChapterSyscall(void);
s32 GetSkySaveArrayByteSyscall(s32 *args);
s32 SetSkySaveArrayByteSyscall(struct IndexedValueSyscallArgs *args);
s32 SetSkyRollTextSpeedSyscall(s32 *args);
s32 EnableSkyRatiButtonSyscall(void);
s32 HideSkyGaugeAndBlockInputSyscall(void);
s32 UnblockSkyCaptureInputSyscall(void);
s32 AddSkyEnemyEffectSyscall(struct AddSkyEnemyEffectSyscallArgs *args);
s32 SetSkyEffectScaleSyscall(SetSkyEffectScaleSyscallArgs *args);
