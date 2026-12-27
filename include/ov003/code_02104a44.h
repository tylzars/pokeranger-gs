#pragma once

#include "main/code_020646d4.h"
#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/script_player.h"

struct SkyScriptPlayer;
struct Unk01ff8050B;
struct SkyCircleTriggerSyscallArgs;
class SkyRectTriggerSyscallArgs;

s32 SetSkyPlayerMapPositionSyscall(s32 *args);
s32 GetSkyPlayerMapXSyscall(void);
s32 GetSkyPlayerMapYSyscall(void);
s32 AddSkyCircleTriggerSyscall(struct SkyCircleTriggerSyscallArgs *args);
s32 AddSkyMessageTriggerSyscall(s32 *args);
s32 SetSkyBgOrMapFileIdSyscall(s32 *args);
s32 ScrollSkyBackgroundSyscall(s32 *args);
s32 LoadSkySeqGroupSyscall(s32 *args);
s32 StartSkySeqSyscall(s32 *args);
s32 StopSkySeqSyscall(s32 *args);
void IsSkySeqPlayingSyscall(s32 *args);
s32 SetSkySeqTempoRatioSyscall(s32 *args);
s32 SetSkySeqVolumeSyscall(s32 *args);
s32 LoadSkySoundGroupSyscall(s32 *args);
s32 StartSkySeqArcSyscall(s32 *args);
s32 StartSkySeqArcWithVolumeSyscall(s32 *args);
s32 StopSkySeqArcSyscall(s32 *args);
s32 StartSkyStreamSyscall(s32 *args);
s32 StopSkyStreamSyscall(s32 *args);
s32 SetSkyMessageNameSyscall(struct Vec2 *args);
s32 StartSkyBottomMessageSyscall(struct UnkS32x7 *args);
s32 StartSkyBottomMessageTwinSyscall(struct UnkS32x7 *args);
s32 StartSkyBottomMessageOtherTwinSyscall(struct UnkS32x7 *args);
s32 StartSkyEnemyMessageSyscall(struct UnkS32x7 *args);
void IsSkyMessageActiveSyscall(void);
s32 CloseSkyMessageWindowSyscall(void);
s32 CloseSkyEnemyMessageSyscall(s32 *args);
s32 SetSkyMessageParamSyscall(struct UnkS32x7 *args);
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
s32 SetSkyChapterValueSyscall(struct UnkS32x7 *args);
void GetSkyQuestValueSyscall(struct UnkS32x7 *args);
s32 SetSkyQuestValueSyscall(struct UnkS32x7 *args);
void GetSkySaveValueSyscall(s32 *args);
s32 SetSkySaveValueSyscall(struct UnkS32x7 *args);
s32 RequestSkyRunawaySyscall(void);
s32 StartSkyScriptedModeSyscall(void);
s32 EndSkyScriptedModeSyscall(void);
s32 SetupSkyEffectTextureSyscall(s32 *args);
s32 AddSkyEffectAtSyscall(struct UnkS32x7 *args);
s32 StopSkyEffectSyscall(s32 *args);
s32 NopSkySyscall235(void);
s32 SetSkyEffectAngleSyscall(struct UnkS32x7 *args);
s32 SetSkyEffectDrawOrderSyscall(struct UnkS32x7 *args);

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
s32 SetSkySaveArrayByteSyscall(struct Vec2 *args);
s32 SetSkyRollTextSpeedSyscall(s32 *args);
s32 EnableSkyRatiButtonSyscall(void);
s32 HideSkyGaugeAndBlockInputSyscall(void);
s32 UnblockSkyCaptureInputSyscall(void);
s32 AddSkyEnemyEffectSyscall(struct UnkS32x4 *args);
s32 SetSkyEffectScaleSyscall(UnkS32x3 *args);
