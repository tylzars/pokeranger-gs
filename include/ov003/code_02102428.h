#pragma once

#include "unk_plain_types.h"
#include "main/code_02029ac4.h"
#include "types.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"

struct SkyCamera;

extern s32 gSkyEncounterEffectIds[];
extern struct SkyCamera gSkyCameras[4];

s32 RunSkyScriptFunctionSyscall(struct UnkS32x7 *args);
s32 StartSkyScriptFunctionSyscall(struct UnkS32x7 *args);
s32 AddScaledSinSyscall(struct UnkS32x7 *args);
s32 AddScaledCosSyscall(struct UnkS32x7 *args);
s32 LoadSkyActorDataSyscall(struct UnkS32x7 *args);
BOOL IsSkyCaptureRequestedSyscall(void);
s32 PrintSkyCaptionSyscall(struct UnkS32x7 *args);
s32 ShowSkyCaptionSyscall(void);
s32 HideSkyCaptionSyscall(void);
s32 FadeSkyCaptionSyscall(struct UnkS32x7 *args);
s32 SwitchSkyFlyBoostSyscall(s32 *args);
s32 ChangeSkyEnvSpeedSyscall(struct UnkS32x7 *args);
s32 SetSkyEnvSpawnYSyscall(struct UnkS32x7 *args);
s32 SetSkyEnvSecondSpawnYSyscall(struct UnkS32x7 *args);
s32 SetSkyEnvOffsetYSyscall(struct UnkS32x7 *args);
s32 EnableSkyEnvSecondSpawnSyscall(void);
s32 AddSkyEncounterEffectSyscall(struct UnkS32x7 *args);
s32 SetSkyCaptureGroupSpawnLimitSyscall(struct UnkS32x7 *args);
s32 SetSkyCameraAnglesSyscall(s32 *args);
s32 AddSkyEncounterEffectAtOrderSyscall(struct UnkS32x7 *args);
s32 StartBannerSyscallTwin(s32 *args);
void GetBannerStateSyscallTwin(void);
s32 ReleaseBannerSyscallTwin(void);
s32 StartSkyCameraPitchChangeSyscall(struct UnkS32x7 *args);
BOOL IsSkyCameraPitchChangingSyscall(void);
s32 StartSkyPaletteFadeSyscall(struct UnkS32x7 *args);
s32 IsSkyEnvOffsetYMovingSyscall(void);
s32 AddPokePortIdSyscall(s32 *args);
BOOL HasPokePortIdSyscall(s32 *args);
s32 SetSkyCaptureMessageAndSeqSyscall(struct UnkS32x7 *args);
s32 SetSkyCaptureActorDataIdSyscall(s32 *args);
BOOL IsSkyCaptureRunningSyscall(void);
s32 SetSkyMarkerPositionSyscall(struct UnkS32x7 *args);
s32 DeleteSkyActorDataSyscall(struct UnkS32x7 *args);
s32 MoveSkyEnemySyscall(struct UnkS32x7 *args);
s32 MoveSkyEnemyInArcSyscall(struct UnkS32x7 *args);
s32 RequestSkyGameSceneSyscall(s32 *args);
s32 RequestSkyToFieldSceneSyscall(s32 *args);
s32 GetPlayerSexSyscallTwin(void);
s32 RequestSkyCaptureSyscall(void);
s32 AddSkyCapturePokemonSyscall(struct UnkS32x5 *args);
s32 SetSkyGaugeShownSyscall(s32 *args);
s32 StartSkyEnvOffsetYMoveSyscall(struct Vec2 *args);
s32 DisableSkyAutoPitchSyscall(void);
s32 DisableSkyAutoYawSyscall(void);
s32 DisableSkyAutoRollSyscall(void);
s32 EnableSkyAutoPitchSyscall(void);
s32 EnableSkyAutoYawSyscall(void);
s32 EnableSkyAutoRollSyscall(void);
s32 StartSkyShakeSyscall(s32 *args);
s32 StopSkyShakeSyscall(void);
s32 SetSkyFirstMarkerPositionSyscall(Vec2 *args);
s32 LoadSkyTutorialScriptSyscall(s32 *args);
s32 DisableSkyRatiButtonSyscall(void);
BOOL IsStylerLineDrawnSyscallTwin(void);
s32 MoveSkyEnemyToDepthSyscall(UnkS32x5 *args);

extern ScriptSyscallFunc gSkySyscalls[241];
