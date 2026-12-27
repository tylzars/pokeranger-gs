#pragma once

#include "unk_plain_types.h"
#include "main/code_02029ac4.h"
#include "types.h"
#include "script_args.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"

struct SkyCamera;

extern s32 gSkyEncounterEffectIds[];
extern struct SkyCamera gSkyCameras[4];

struct ScaledAngleSyscallArgs {
    /* 0 */ s32 mBase;
    /* 4 */ s32 mRadius;
    /* 8 */ s32 mDegrees;
};

struct AddSkyCapturePokemonSyscallArgs {
    /* 00 */ s32 mPokemonId;
    /* 04 */ s32 mGuardState;
    /* 08 */ s32 mGroupIndex;
    /* 0c */ s32 mX;
    /* 10 */ s32 mY;
};

struct PrintSkyCaptionSyscallArgs {
    /* 0 */ s32 mFileId;
    /* 4 */ s32 mMessageIndex;
    /* 8 */ s32 mX;
    /* c */ s32 mStyle;
};

struct FadeSkyCaptionSyscallArgs {
    /* 0 */ s32 mAlpha;
    /* 4 */ s32 mFrames;
};

struct ChangeSkyEnvSpeedSyscallArgs {
    /* 0 */ s32 mStartSpeed;
    /* 4 */ s32 mGoalSpeed;
    /* 8 */ s32 mFrames;
};

struct AddSkyEncounterEffectSyscallArgs {
    /* 0 */ s32 mKind;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
};

struct SetSkyCaptureGroupSpawnLimitSyscallArgs {
    /* 0 */ s32 mGroup;
    /* 4 */ s32 mSpawnLimit;
};

struct AddSkyEncounterEffectAtOrderSyscallArgs {
    /* 0 */ s32 mKind;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ s32 mDrawOrder;
};

struct StartSkyCameraPitchChangeSyscallArgs {
    /* 0 */ s32 mGoalPitch;
    /* 4 */ s32 mFrames;
};

struct StartSkyPaletteFadeSyscallArgs {
    /* 0 */ s32 mFromIndex;
    /* 4 */ s32 mToIndex;
    /* 8 */ s32 mFrames;
};

struct SetSkyCaptureMessageAndSeqSyscallArgs {
    /* 0 */ s32 mMessageIndex;
    /* 4 */ s32 mSeqKind;
};

struct MoveSkyEnemyToDepthSyscallArgs {
    /* 00 */ s32 mEnemyId;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mDepth;
    /* 10 */ s32 mFrames;
};

struct StartSkyEnvOffsetYMoveSyscallArgs {
    /* 0 */ s32 mOffsetY;
    /* 4 */ s32 mFrames;
};

struct SetSkyCameraAnglesSyscallArgs {
    /* 0 */ s32 mPitch;
    /* 4 */ s32 mYaw;
    /* 8 */ s32 mRoll;
};

s32 RunSkyScriptFunctionSyscall(s32 *args);
s32 StartSkyScriptFunctionSyscall(s32 *args);
s32 AddScaledSinSyscall(struct ScaledAngleSyscallArgs *args);
s32 AddScaledCosSyscall(struct ScaledAngleSyscallArgs *args);
s32 LoadSkyActorDataSyscall(s32 *args);
BOOL IsSkyCaptureRequestedSyscall(void);
s32 PrintSkyCaptionSyscall(struct PrintSkyCaptionSyscallArgs *args);
s32 ShowSkyCaptionSyscall(void);
s32 HideSkyCaptionSyscall(void);
s32 FadeSkyCaptionSyscall(struct FadeSkyCaptionSyscallArgs *args);
s32 SwitchSkyFlyBoostSyscall(s32 *args);
s32 ChangeSkyEnvSpeedSyscall(struct ChangeSkyEnvSpeedSyscallArgs *args);
s32 SetSkyEnvSpawnYSyscall(s32 *args);
s32 SetSkyEnvSecondSpawnYSyscall(s32 *args);
s32 SetSkyEnvOffsetYSyscall(s32 *args);
s32 EnableSkyEnvSecondSpawnSyscall(void);
s32 AddSkyEncounterEffectSyscall(struct AddSkyEncounterEffectSyscallArgs *args);
s32 SetSkyCaptureGroupSpawnLimitSyscall(struct SetSkyCaptureGroupSpawnLimitSyscallArgs *args);
s32 SetSkyCameraAnglesSyscall(struct SetSkyCameraAnglesSyscallArgs *args);
s32 AddSkyEncounterEffectAtOrderSyscall(struct AddSkyEncounterEffectAtOrderSyscallArgs *args);
s32 StartBannerSyscallTwin(s32 *args);
void GetBannerStateSyscallTwin(void);
s32 ReleaseBannerSyscallTwin(void);
s32 StartSkyCameraPitchChangeSyscall(struct StartSkyCameraPitchChangeSyscallArgs *args);
BOOL IsSkyCameraPitchChangingSyscall(void);
s32 StartSkyPaletteFadeSyscall(struct StartSkyPaletteFadeSyscallArgs *args);
s32 IsSkyEnvOffsetYMovingSyscall(void);
s32 AddPokePortIdSyscall(s32 *args);
BOOL HasPokePortIdSyscall(s32 *args);
s32 SetSkyCaptureMessageAndSeqSyscall(struct SetSkyCaptureMessageAndSeqSyscallArgs *args);
s32 SetSkyCaptureActorDataIdSyscall(s32 *args);
BOOL IsSkyCaptureRunningSyscall(void);
s32 SetSkyMarkerPositionSyscall(struct IndexedPositionSyscallArgs *args);
s32 DeleteSkyActorDataSyscall(s32 *args);
s32 MoveSkyEnemySyscall(struct EnemyMoveSyscallArgs *args);
s32 MoveSkyEnemyInArcSyscall(struct EnemyArcMoveSyscallArgs *args);
s32 RequestSkyGameSceneSyscall(s32 *args);
s32 RequestSkyToFieldSceneSyscall(s32 *args);
s32 GetPlayerSexSyscallTwin(void);
s32 RequestSkyCaptureSyscall(void);
s32 AddSkyCapturePokemonSyscall(struct AddSkyCapturePokemonSyscallArgs *args);
s32 SetSkyGaugeShownSyscall(s32 *args);
s32 StartSkyEnvOffsetYMoveSyscall(struct StartSkyEnvOffsetYMoveSyscallArgs *args);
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
s32 MoveSkyEnemyToDepthSyscall(MoveSkyEnemyToDepthSyscallArgs *args);

extern ScriptSyscallFunc gSkySyscalls[241];
