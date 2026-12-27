#include "unk_plain_types.h"
#include "ov003/code_02102428.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0201d73c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "main/code_0202815c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205dd9c.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02105720.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f230.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_02114dc4.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_020d18d8.h"
#include "main/code_0205167c.h"
#include "ov003/code_02103d64.h"
#include "ov002/code_020d2f50.h"
#include "ov003/code_021198c8.h"
#include "fx_mtx44.h"
#include "main/scene_ids.h"

// Syscall page 7 of the sky scene script.
ScriptSyscallFunc gSkySyscalls[241] = {
    (ScriptSyscallFunc) GetRandomSyscallTwin,
    (ScriptSyscallFunc) StartSkyFadeInSyscall,
    (ScriptSyscallFunc) StartSkyFadeOutSyscall,
    (ScriptSyscallFunc) IsFadingSyscallTwin,
    (ScriptSyscallFunc) StartColorFilterFadeSyscall,
    (ScriptSyscallFunc) IsColorFilterFadingSyscall,
    (ScriptSyscallFunc) SetUnusedStringSyscall,
    (ScriptSyscallFunc) RequestSkySceneSyscall,
    (ScriptSyscallFunc) RequestSkyGameSceneSyscall,
    (ScriptSyscallFunc) RequestSkyToFieldSceneSyscall,
    (ScriptSyscallFunc) GetPlayerSexSyscallTwin,
    (ScriptSyscallFunc) RunSkyScriptFunctionSyscall,
    (ScriptSyscallFunc) StartSkyScriptFunctionSyscall,
    (ScriptSyscallFunc) AddScaledSinSyscall,
    (ScriptSyscallFunc) AddScaledCosSyscall,
    (ScriptSyscallFunc) LoadSkyActorDataSyscall,
    (ScriptSyscallFunc) RequestSkyCaptureSyscall,
    (ScriptSyscallFunc) IsSkyCaptureRequestedSyscall,
    (ScriptSyscallFunc) AddSkyCapturePokemonSyscall,
    (ScriptSyscallFunc) PrintSkyCaptionSyscall,
    (ScriptSyscallFunc) ShowSkyCaptionSyscall,
    (ScriptSyscallFunc) HideSkyCaptionSyscall,
    (ScriptSyscallFunc) FadeSkyCaptionSyscall,
    (ScriptSyscallFunc) SwitchSkyFlyBoostSyscall,
    (ScriptSyscallFunc) ChangeSkyEnvSpeedSyscall,
    (ScriptSyscallFunc) SetSkyEnvSpawnYSyscall,
    (ScriptSyscallFunc) SetSkyEnvSecondSpawnYSyscall,
    (ScriptSyscallFunc) SetSkyEnvOffsetYSyscall,
    (ScriptSyscallFunc) EnableSkyEnvSecondSpawnSyscall,
    (ScriptSyscallFunc) AddSkyEncounterEffectSyscall,
    (ScriptSyscallFunc) SetSkyGaugeShownSyscall,
    (ScriptSyscallFunc) StartBannerSyscallTwin,
    (ScriptSyscallFunc) GetBannerStateSyscallTwin,
    (ScriptSyscallFunc) ReleaseBannerSyscallTwin,
    (ScriptSyscallFunc) StartSkyCameraPitchChangeSyscall,
    (ScriptSyscallFunc) IsSkyCameraPitchChangingSyscall,
    (ScriptSyscallFunc) StartSkyPaletteFadeSyscall,
    (ScriptSyscallFunc) StartSkyEnvOffsetYMoveSyscall,
    (ScriptSyscallFunc) IsSkyEnvOffsetYMovingSyscall,
    (ScriptSyscallFunc) DisableSkyAutoPitchSyscall,
    (ScriptSyscallFunc) DisableSkyAutoYawSyscall,
    (ScriptSyscallFunc) DisableSkyAutoRollSyscall,
    (ScriptSyscallFunc) EnableSkyAutoPitchSyscall,
    (ScriptSyscallFunc) EnableSkyAutoYawSyscall,
    (ScriptSyscallFunc) EnableSkyAutoRollSyscall,
    (ScriptSyscallFunc) StartSkyShakeSyscall,
    (ScriptSyscallFunc) StopSkyShakeSyscall,
    (ScriptSyscallFunc) SetSkyFirstMarkerPositionSyscall,
    (ScriptSyscallFunc) SetSkyCaptureGroupSpawnLimitSyscall,
    (ScriptSyscallFunc) SetSkyCameraAnglesSyscall,
    (ScriptSyscallFunc) AddSkyEncounterEffectAtOrderSyscall,
    (ScriptSyscallFunc) AddPokePortIdSyscall,
    (ScriptSyscallFunc) HasPokePortIdSyscall,
    (ScriptSyscallFunc) SetSkyCaptureMessageAndSeqSyscall,
    (ScriptSyscallFunc) LoadSkyTutorialScriptSyscall,
    (ScriptSyscallFunc) DisableSkyRatiButtonSyscall,
    (ScriptSyscallFunc) SetSkyCaptureActorDataIdSyscall,
    (ScriptSyscallFunc) IsSkyCaptureRunningSyscall,
    (ScriptSyscallFunc) IsStylerLineDrawnSyscallTwin,
    (ScriptSyscallFunc) SetSkyMarkerPositionSyscall,
    (ScriptSyscallFunc) DeleteSkyActorDataSyscall,
    (ScriptSyscallFunc) MoveSkyEnemySyscall,
    (ScriptSyscallFunc) MoveSkyEnemyToDepthSyscall,
    (ScriptSyscallFunc) MoveSkyEnemyInArcSyscall,
    (ScriptSyscallFunc) MoveSkyEnemyInArcToDepthSyscall,
    (ScriptSyscallFunc) StopSkyEnemySyscall,
    (ScriptSyscallFunc) IsSkyEnemyBusySyscall,
    (ScriptSyscallFunc) SetSkyEnemyDepthSpeedSyscall,
    (ScriptSyscallFunc) SetSkyEnemyPositionSyscall,
    (ScriptSyscallFunc) GetSkyEnemyXSyscall,
    (ScriptSyscallFunc) GetSkyEnemyYSyscall,
    (ScriptSyscallFunc) GetSkyEnemyZSyscall,
    (ScriptSyscallFunc) SetSkyEnemyAnimSyscall,
    (ScriptSyscallFunc) IsSkyEnemyAnimEndedSyscall,
    (ScriptSyscallFunc) SpawnSkyEnemySyscall,
    (ScriptSyscallFunc) StartSkyEnemyScriptFunctionSyscall,
    (ScriptSyscallFunc) GetUpdatingSkyEnemyIdSyscall,
    (ScriptSyscallFunc) EnableSkyEnemySyscall,
    (ScriptSyscallFunc) GetSkyEnemyDistanceSyscall,
    (ScriptSyscallFunc) DisableSkyEnemySyscall,
    (ScriptSyscallFunc) ResumeSkyEnemyScriptSyscall,
    (ScriptSyscallFunc) SuspendSkyEnemyScriptSyscall,
    (ScriptSyscallFunc) SetSkyEnemyFacingAngleSyscall,
    (ScriptSyscallFunc) SwitchSkyEnemyToScreenSyscall,
    (ScriptSyscallFunc) AddSkyEnemyCapturePokemonSyscall,
    (ScriptSyscallFunc) ShowSkyEnemyIconSyscall,
    (ScriptSyscallFunc) HideSkyEnemyIconSyscall,
    (ScriptSyscallFunc) SetSkyEnemyScaleSyscall,
    (ScriptSyscallFunc) SetSkyEnemyAngleSyscall,
    (ScriptSyscallFunc) IsSkyEnemyEnabledSyscall,
    (ScriptSyscallFunc) SetSkyEnemyMapPositionSyscall,
    (ScriptSyscallFunc) StartSkyEnemyScaleChangeSyscall,
    (ScriptSyscallFunc) StartSkyEnemyAlphaChangeSyscall,
    (ScriptSyscallFunc) EnableSkyEnemyDepthDisplaySyscall,
    (ScriptSyscallFunc) StartSkyEnemyBobSyscall,
    (ScriptSyscallFunc) RestartSkyEnemyBobSyscall,
    (ScriptSyscallFunc) StopSkyEnemyBobSyscall,
    (ScriptSyscallFunc) StartSkyEnemyBobSweepSyscall,
    (ScriptSyscallFunc) ChangeSkyEnemyHeightSyscall,
    (ScriptSyscallFunc) IsSkyEnemyBobCycleUnfinishedSyscall,
    (ScriptSyscallFunc) StartSkyEnemyRotationSyscall,
    (ScriptSyscallFunc) GetSkyEnemyAngleSyscall,
    (ScriptSyscallFunc) SetSkyEnemyAnimSpeedSyscall,
    (ScriptSyscallFunc) EnableSkyEnemySwaySyscall,
    (ScriptSyscallFunc) DisableSkyEnemySwaySyscall,
    (ScriptSyscallFunc) ShowSkyEnemySyscall,
    (ScriptSyscallFunc) HideSkyEnemySyscall,
    (ScriptSyscallFunc) SetSkyEnemySolidColorSyscall,
    (ScriptSyscallFunc) ClearSkyEnemySolidColorSyscall,
    (ScriptSyscallFunc) DisableSkyEnemyCameraRollSyscall,
    (ScriptSyscallFunc) PinSkyEnemyToScreenSyscall,
    (ScriptSyscallFunc) ShowSkyEnemyShadowSyscall,
    (ScriptSyscallFunc) HideSkyEnemyShadowSyscall,
    (ScriptSyscallFunc) SetSkyEnemyShadowSizeSyscall,
    (ScriptSyscallFunc) SetSkyEnemyViewPositionSyscall,
    (ScriptSyscallFunc) SpawnSkyEnemyKindMaskSyscall,
    (ScriptSyscallFunc) SetSkyEnemySortKeySyscall,
    (ScriptSyscallFunc) AttachSkyEffectsToEnemySyscall,
    (ScriptSyscallFunc) AddSkyPokePortEnemySyscall,
    (ScriptSyscallFunc) MoveSkyEnemyToPointSyscall,
    (ScriptSyscallFunc) MoveSkyEnemyAtAngleSyscall,
    (ScriptSyscallFunc) GetSkyEnemyAngleFromCameraSyscall,
    (ScriptSyscallFunc) GetSkyEnemyAngleFromTargetSyscall,
    (ScriptSyscallFunc) IsSkyEnemyOutOfMapSyscall,
    (ScriptSyscallFunc) DropSkyEnemyAwaySyscall,
    (ScriptSyscallFunc) IsSkyEnemyOutsideTargetArcSyscall,
    (ScriptSyscallFunc) IsSkyEnemyOutsideCameraArcSyscall,
    (ScriptSyscallFunc) SetSkyEnemyPositionAndHomeSyscall,
    (ScriptSyscallFunc) StartSkyEnemyAppearSyscall,
    (ScriptSyscallFunc) IsSkyEnemyScriptRunningSyscall,
    (ScriptSyscallFunc) DisableSkyEnemyTargetingSyscall,
    (ScriptSyscallFunc) FireSkyEnemyShotSyscall,
    (ScriptSyscallFunc) SetSkyShotParamsSyscall,
    (ScriptSyscallFunc) SpawnSkyEnemyChargeEffectSyscall,
    (ScriptSyscallFunc) FireSkyEnemyRaySyscall,
    (ScriptSyscallFunc) FireSkyEnemyChargedRaySyscall,
    (ScriptSyscallFunc) StartSkyPlayerFadeInSyscall,
    (ScriptSyscallFunc) IsSkyPlayerFadeInUnfinishedSyscall,
    (ScriptSyscallFunc) SetSkyPlayerPositionSyscall,
    (ScriptSyscallFunc) GetSkyPlayerXSyscall,
    (ScriptSyscallFunc) GetSkyPlayerYSyscall,
    (ScriptSyscallFunc) EnableSkyControlSyscall,
    (ScriptSyscallFunc) DisableSkyControlSyscall,
    (ScriptSyscallFunc) MoveSkyPlayerByFramesSyscall,
    (ScriptSyscallFunc) MoveSkyPlayerWithDepthSyscall,
    (ScriptSyscallFunc) MoveSkyPlayerInArcSyscall,
    (ScriptSyscallFunc) IsSkyPlayerBusySyscall,
    (ScriptSyscallFunc) StopSkyPlayerSyscall,
    (ScriptSyscallFunc) TurnSkyPlayerSyscall,
    (ScriptSyscallFunc) FlySkyPlayerForwardSyscall,
    (ScriptSyscallFunc) GetSkyPlayerVariantTwinSyscall,
    (ScriptSyscallFunc) EnableSkyPlayerHitsSyscall,
    (ScriptSyscallFunc) DisableSkyPlayerHitsSyscall,
    (ScriptSyscallFunc) ShowSkyPlayerIconSyscall,
    (ScriptSyscallFunc) HideSkyPlayerIconSyscall,
    (ScriptSyscallFunc) IsSkyPlayerBoostingSyscall,
    (ScriptSyscallFunc) GetSkyCameraYawSyscall,
    (ScriptSyscallFunc) SetSkyPlayerFadeInEndSyscall,
    (ScriptSyscallFunc) SetSkyPlayerFadeInStartSyscall,
    (ScriptSyscallFunc) StartSkyPlayerRotationSyscall,
    (ScriptSyscallFunc) GetSkyPlayerAngleSyscall,
    (ScriptSyscallFunc) SetSkyPlayerAnimSequenceSyscall,
    (ScriptSyscallFunc) IsSkyPlayerSequenceUnfinishedSyscall,
    (ScriptSyscallFunc) GetSkyPlayerAnimSequenceSyscall,
    (ScriptSyscallFunc) ShowSkyPlayerShadowSyscall,
    (ScriptSyscallFunc) HideSkyPlayerShadowSyscall,
    (ScriptSyscallFunc) SetSkyPlayerShadowSizeSyscall,
    (ScriptSyscallFunc) StartSkyPlayerBobSyscall,
    (ScriptSyscallFunc) StopSkyPlayerBobSyscall,
    (ScriptSyscallFunc) SetSkyPlayerMapPositionSyscall,
    (ScriptSyscallFunc) GetSkyPlayerMapXSyscall,
    (ScriptSyscallFunc) GetSkyPlayerMapYSyscall,
    (ScriptSyscallFunc) EnableSkyTriggerSyscall,
    (ScriptSyscallFunc) DisableSkyTriggerSyscall,
    (ScriptSyscallFunc) AddSkyRectTriggerSyscall,
    (ScriptSyscallFunc) InvertSkyTriggerSyscall,
    (ScriptSyscallFunc) IsSkyTriggerInvertedSyscall,
    (ScriptSyscallFunc) AddSkyCircleTriggerSyscall,
    (ScriptSyscallFunc) AddSkyMessageTriggerSyscall,
    (ScriptSyscallFunc) SetSkyBgOrMapFileIdSyscall,
    (ScriptSyscallFunc) DetachSkyBackgroundCameraSyscall,
    (ScriptSyscallFunc) ShowSkySubPlaneSyscall,
    (ScriptSyscallFunc) HideSkySubPlaneSyscall,
    (ScriptSyscallFunc) ScrollSkyBackgroundSyscall,
    (ScriptSyscallFunc) LoadSkySeqGroupSyscall,
    (ScriptSyscallFunc) StartSkySeqSyscall,
    (ScriptSyscallFunc) StopSkySeqSyscall,
    (ScriptSyscallFunc) IsSkySeqPlayingSyscall,
    (ScriptSyscallFunc) SetSkySeqTempoRatioSyscall,
    (ScriptSyscallFunc) SetSkySeqVolumeSyscall,
    (ScriptSyscallFunc) LoadSkySoundGroupSyscall,
    (ScriptSyscallFunc) StartSkySeqArcSyscall,
    (ScriptSyscallFunc) StartSkySeqArcWithVolumeSyscall,
    (ScriptSyscallFunc) StopSkySeqArcSyscall,
    (ScriptSyscallFunc) StartSkyStreamSyscall,
    (ScriptSyscallFunc) StopSkyStreamSyscall,
    (ScriptSyscallFunc) SetSkyMessageNameSyscall,
    (ScriptSyscallFunc) StartSkyBottomMessageSyscall,
    (ScriptSyscallFunc) StartSkyBottomMessageTwinSyscall,
    (ScriptSyscallFunc) StartSkyBottomMessageOtherTwinSyscall,
    (ScriptSyscallFunc) StartSkyEnemyMessageSyscall,
    (ScriptSyscallFunc) IsSkyMessageActiveSyscall,
    (ScriptSyscallFunc) CloseSkyMessageWindowSyscall,
    (ScriptSyscallFunc) CloseSkyEnemyMessageSyscall,
    (ScriptSyscallFunc) SetSkyMessageParamSyscall,
    (ScriptSyscallFunc) ForceSkyCharIntervalSyscall,
    (ScriptSyscallFunc) UnforceSkyCharIntervalSyscall,
    (ScriptSyscallFunc) SetSkyAutoAdvanceSyscall,
    (ScriptSyscallFunc) ClearSkyAutoAdvanceSyscall,
    (ScriptSyscallFunc) SetSkyAutoCloseSyscall,
    (ScriptSyscallFunc) ClearSkyAutoCloseSyscall,
    (ScriptSyscallFunc) NopSkySyscall211,
    (ScriptSyscallFunc) UpdateSkyChoiceSyscall,
    (ScriptSyscallFunc) GetSkyChoiceSyscall,
    (ScriptSyscallFunc) LoadSkyMessageFileSyscall,
    (ScriptSyscallFunc) IsSkyMessageFileLoadingSyscall,
    (ScriptSyscallFunc) GetSkyChapterSyscall,
    (ScriptSyscallFunc) GetSkyChapterValueSyscall,
    (ScriptSyscallFunc) SetSkyChapterValueSyscall,
    (ScriptSyscallFunc) GetSkyQuestValueSyscall,
    (ScriptSyscallFunc) SetSkyQuestValueSyscall,
    (ScriptSyscallFunc) GetSkySaveValueSyscall,
    (ScriptSyscallFunc) SetSkySaveValueSyscall,
    (ScriptSyscallFunc) GetSkySaveArrayByteSyscall,
    (ScriptSyscallFunc) SetSkySaveArrayByteSyscall,
    (ScriptSyscallFunc) SetSkyRollTextSpeedSyscall,
    (ScriptSyscallFunc) EnableSkyRatiButtonSyscall,
    (ScriptSyscallFunc) RequestSkyRunawaySyscall,
    (ScriptSyscallFunc) StartSkyScriptedModeSyscall,
    (ScriptSyscallFunc) EndSkyScriptedModeSyscall,
    (ScriptSyscallFunc) HideSkyGaugeAndBlockInputSyscall,
    (ScriptSyscallFunc) UnblockSkyCaptureInputSyscall,
    (ScriptSyscallFunc) SetupSkyEffectTextureSyscall,
    (ScriptSyscallFunc) AddSkyEffectAtSyscall,
    (ScriptSyscallFunc) StopSkyEffectSyscall,
    (ScriptSyscallFunc) NopSkySyscall235,
    (ScriptSyscallFunc) AddSkyEnemyEffectSyscall,
    (ScriptSyscallFunc) SetSkyEffectScaleSyscall,
    (ScriptSyscallFunc) SetSkyEffectAngleSyscall,
    (ScriptSyscallFunc) SetSkyEffectDrawOrderSyscall,
    NULL,
};

struct SkyTargetWords {
    /* 00 */ s32 pad_00[3];
};

struct SkyTargetCopy {
    /* 00 */ struct SkyTargetWords mWords;
};

s32 gSkyEncounterEffectIds[2] = {0xf3, 0xf4};

s32 RequestSkyGameSceneSyscall(s32 *args) {
    class CSkyContext *context;
    s32 scriptIndex;
    s32 startZ;
    s32 startX;
    s32 playerKind;
    struct SkyTargetCopy target;

    scriptIndex = args[0];
    context = gCurrentSkyContext;
    context->mExitSceneId = SCENE_ID_SKY_GAME;
    target.mWords = ((SkyTargetCopy *) gSkyCameras[0].mTarget)->mWords;
    startX = *(s32 *) (&target) + 0x1100000;
    startZ = *(s32 *) ((u8 *) &target + 8) + 0xcc0000;
    playerKind = gSkyStartParams.mPlayerKind;
    gSkyStartParams.mScriptIndex = scriptIndex;
    gSkyStartParams.mPlayerKind = playerKind;
    gSkyStartParams.mStartX = startX / 0x2200 << 8 >> 0xc;
    *(s32 *) (&target) = startX;
    *(s32 *) ((u8 *) &target + 8) = startZ;
    gSkyStartParams.mStartY = startZ / 0x1980 * 0xc0 >> 0xc;
    gSkyStartParams.mRunsStartFunction = 1;
    context->mNextState = SKY_STATE_EXIT;
    return 0;
}

s32 RequestSkyToFieldSceneSyscall(s32 *args) {
    s32 toFieldIndex;
    CSkyContext *context;

    toFieldIndex = *args;
    context = (gCurrentSkyContext);
    context->mExitSceneId = SCENE_ID_SKY_TO_FIELD;
    gSkyToFieldIndex = toFieldIndex;
    context->mNextState = SKY_STATE_EXIT;
    return 0;
}

s32 GetPlayerSexSyscallTwin(void) {
    return gSaveData.GetBlock()->mPlayerSex & 0xff;
}

s32 RunSkyScriptFunctionSyscall(s32 *args) {
    gCurrentSkyContext->mScriptPlayer.RunCommonOrOwnFunction((const char *) args[0]);
    return 0;
}

s32 StartSkyScriptFunctionSyscall(s32 *args) {
    gCurrentSkyContext->mScriptPlayer.StartCommonOrOwnFunction((const char *) args[0]);
    return 0;
}

s32 AddScaledSinSyscall(ScaledAngleSyscallArgs *args) {
    s32 degrees;
    s32 sine;
    s32 radius;

    degrees = args->mDegrees;
    sine = FX_SinCosTable_[((u16) ((degrees << 0x10) / 0x168) >> 4) * 2];
    radius = args->mRadius;
    return args->mBase + FX_Mul(sine, radius);
}

s32 AddScaledCosSyscall(ScaledAngleSyscallArgs *args) {
    s32 degrees;
    s32 cosine;
    s32 radius;

    degrees = args->mDegrees;
    cosine = FX_SinCosTable_[((u16) ((degrees << 0x10) / 0x168) >> 4 << 1) + 1];
    radius = args->mRadius;
    return args->mBase + FX_Mul(cosine, radius);
}

s32 LoadSkyActorDataSyscall(s32 *args) {
    gCurrentSkyContext->mActorDataManage.FindOrLoadData(args[0], -1, 5, 0, 0, 0, 0, 0, 0);
    return 0;
}

s32 RequestSkyCaptureSyscall(void) {
    gCurrentSkyContext->mNextState = SKY_STATE_CAPTURE_BEFORE;
    return 0;
}

BOOL IsSkyCaptureRequestedSyscall(void) {
    return gCurrentSkyContext->mNextState == SKY_STATE_CAPTURE_BEFORE;
}

s32 AddSkyCapturePokemonSyscall(AddSkyCapturePokemonSyscallArgs *args) {
    Vec2 position;

    position.mX = args->mX << 0xc;
    position.mY = args->mY << 0xc;
    gSkyCaptureGroupTable.AddPokemon((u16) args->mPokemonId, -1, (u16) args->mGuardState, args->mGroupIndex, position);
    return 0;
}

s32 PrintSkyCaptionSyscall(PrintSkyCaptionSyscallArgs *args) {
    u32 msgFile;
    s32 msgIndex;
    s32 posX;
    s32 style;
    SkyCaption *caption;

    msgFile = args->mFileId;
    msgIndex = args->mMessageIndex;
    posX = args->mX;
    style = args->mStyle;
    caption = &gCurrentSkyContext->mCaption;
    if (caption != NULL) {
        caption->Print(msgFile, msgIndex, posX, style);
    }
    return 0;
}

s32 ShowSkyCaptionSyscall(void) {
    if (&gCurrentSkyContext->mCaption != NULL) {
        ShowSkyCaption();
    }
    return 0;
}

s32 HideSkyCaptionSyscall(void) {
    if (&gCurrentSkyContext->mCaption != NULL) {
        HideSkyCaption();
    }
    return 0;
}

s32 FadeSkyCaptionSyscall(FadeSkyCaptionSyscallArgs *args) {
    s32 alpha;
    s32 frames;
    SkyCaption *caption;

    alpha = args->mAlpha;
    frames = args->mFrames;
    caption = &gCurrentSkyContext->mCaption;
    if (caption != NULL) {
        caption->StartFade(alpha, frames);
    }
    return 0;
}

s32 SwitchSkyFlyBoostSyscall(s32 *args) {
    if (*args != 0) {
        gEnvEffectManage.StartEffect(0xef, -1);
    } else {
        gEnvEffectManage.StopEffect(0xef, -1);
    }
    return 0;
}

s32 ChangeSkyEnvSpeedSyscall(ChangeSkyEnvSpeedSyscallArgs *args) {
    s32 startSpeed;
    s32 goalSpeed;
    s32 frames;
    class CSkyEnvEffectManage *envEffects;

    startSpeed = args->mStartSpeed;
    goalSpeed = args->mGoalSpeed;
    frames = args->mFrames;
    envEffects = gCurrentSkyContext->mEnvEffectManage;
    if (envEffects != NULL) {
        envEffects->StartSpeedChange(startSpeed, goalSpeed, frames);
    }
    return 0;
}

s32 SetSkyEnvSpawnYSyscall(s32 *args) {
    s32 spawnY;
    class CSkyEnvEffectManage *envEffects;

    spawnY = args[0] << 0xc;
    envEffects = gCurrentSkyContext->mEnvEffectManage;
    if (envEffects != NULL) {
        envEffects->mSpawnY = spawnY;
    }
    return 0;
}

s32 SetSkyEnvSecondSpawnYSyscall(s32 *args) {
    s32 spawnY;
    class CSkyEnvEffectManage *envEffects;

    spawnY = args[0] << 0xc;
    envEffects = gCurrentSkyContext->mEnvEffectManage;
    if (envEffects != NULL) {
        envEffects->mSecondSpawnY = spawnY;
    }
    return 0;
}

s32 SetSkyEnvOffsetYSyscall(s32 *args) {
    s32 offsetY;
    class CSkyEnvEffectManage *envEffects;

    offsetY = args[0] << 0xc;
    envEffects = gCurrentSkyContext->mEnvEffectManage;
    if (envEffects != NULL) {
        envEffects->mOffsetY = offsetY;
    }
    return 0;
}

s32 EnableSkyEnvSecondSpawnSyscall(void) {
    class CSkyEnvEffectManage *envEffects;

    envEffects = gCurrentSkyContext->mEnvEffectManage;
    if (envEffects != NULL) {
        envEffects->mFlags |= SKY_ENV_SECOND_SPAWN;
    }
    return 0;
}

s32 AddSkyEncounterEffectSyscall(AddSkyEncounterEffectSyscallArgs *args) {
    s32 effectId;
    s32 slot;
    s32 y;
    struct Vec2 position;

    effectId = gSkyEncounterEffectIds[args->mKind];
    slot = gEnvEffectManage.AddEffect(effectId);
    y = args->mY << 0xc;
    position.mX = args->mX << 0xc;
    position.mY = y;
    gEnvEffectManage.SetSlotPosition(effectId, slot, &position);
    gEnvEffectManage.SetSlotDrawOrder(effectId, slot, 0xb01);
    return 0;
}

s32 SetSkyGaugeShownSyscall(s32 *args) {
    CSkyContext *context;
    s32 flags;

    context = (gCurrentSkyContext);
    flags = *args != 0 ? context->mFlags | SKY_CONTEXT_GAUGE_SHOWN : context->mFlags & ~SKY_CONTEXT_GAUGE_SHOWN;
    context->mFlags = flags;
    return 0;
}

s32 SetSkyCaptureGroupSpawnLimitSyscall(SetSkyCaptureGroupSpawnLimitSyscallArgs *args) {
    s32 group;
    s32 spawnLimit;

    group = args->mGroup;
    spawnLimit = args->mSpawnLimit;
    if (group < 0xa) {
        gSkyCaptureGroupTable.mGroups[group].mSpawnLimit = spawnLimit;
    }
    return 0;
}

s32 SetSkyCameraAnglesSyscall(SetSkyCameraAnglesSyscallArgs *args) {
    s32 yaw = (args->mYaw << 0x10) / 0x168;
    s32 roll = (args->mRoll << 0x10) / 0x168;
    struct SkyCamera *camera1 = &gSkyCameras[1];
    s32 pitch = (args->mPitch << 0x10) / 0x168;

    camera1->mFlags &= ~(SKY_CAMERA_FOLLOW_PITCH | SKY_CAMERA_FOLLOW_YAW | SKY_CAMERA_FOLLOW_ROLL);
    camera1->mAngles.x = pitch;
    camera1->mAngles.y = yaw;
    camera1->mAngles.z = roll;
    struct SkyCamera *camera3 = &gSkyCameras[3];
    camera3->mAngles.x = pitch;
    camera3->mAngles.y = 0;
    camera3->mAngles.z = roll;
    camera3->mFlags &= ~(SKY_CAMERA_FOLLOW_PITCH | SKY_CAMERA_FOLLOW_YAW | SKY_CAMERA_FOLLOW_ROLL);
    return 0;
}

s32 AddSkyEncounterEffectAtOrderSyscall(AddSkyEncounterEffectAtOrderSyscallArgs *args) {
    s32 kind;
    s32 y;
    s32 drawOrder;
    s32 slot;
    struct Vec2 position;

    kind = args->mKind;
    y = args->mY << 0xc;
    position.mX = args->mX << 0xc;
    position.mY = y;
    drawOrder = args->mDrawOrder;
    if (kind == 0) {
        slot = gEnvEffectManage.AddEffect(0xf3);
        gEnvEffectManage.SetSlotPosition(0xf3, slot, &position);
        gEnvEffectManage.SetSlotDrawOrder(0xf3, slot, drawOrder);
    }
    return 0;
}

s32 StartBannerSyscallTwin(s32 *args) {
    gMessageWindow.StartBanner(*args);
    return 0;
}

void GetBannerStateSyscallTwin(void) {
    gMessageWindow.GetBannerState();
}

s32 ReleaseBannerSyscallTwin(void) {
    gMessageWindow.ReleaseBanner();
    return 0;
}

s32 StartSkyCameraPitchChangeSyscall(StartSkyCameraPitchChangeSyscallArgs *args) {
    gSkyCameras->StartPitchChange(args->mGoalPitch, args->mFrames);
    return 0;
}

BOOL IsSkyCameraPitchChangingSyscall(void) {
    return gSkyCameras[0].mPitchFrameCount != 0;
}

s32 StartSkyPaletteFadeSyscall(StartSkyPaletteFadeSyscallArgs *args) {
    s32 fromIndex;
    s32 toIndex;
    s32 frames;
    CSkyContext *context;
    struct SkyBackground *background;
    class CSkyEnvEffectManage *envEffects;

    fromIndex = args->mFromIndex;
    toIndex = args->mToIndex;
    frames = args->mFrames;
    context = gCurrentSkyContext;
    background = &context->mBackground;
    if (background != NULL) {
        background->mPaletteFade.StartFade(fromIndex, toIndex, frames);
    }
    envEffects = context->mEnvEffectManage;
    if (envEffects != NULL) {
        envEffects->mPaletteFade.StartFade(fromIndex, toIndex, frames);
    }
    gEnvEffectManage.SetLensFlareKind(toIndex, frames);
    return 0;
}

s32 StartSkyEnvOffsetYMoveSyscall(StartSkyEnvOffsetYMoveSyscallArgs *args) {
    s32 to = args->mOffsetY << 0xc;
    s32 frames = args->mFrames;
    CSkyEnvEffectManage *envEffects = gCurrentSkyContext->mEnvEffectManage;
    envEffects->mOffsetYFrames = 0;
    envEffects->mOffsetYFrameCount = frames;
    envEffects->mStartOffsetY = envEffects->mOffsetY;
    envEffects->mGoalOffsetY = to;
    return 0;
}

s32 IsSkyEnvOffsetYMovingSyscall(void) {
    return gCurrentSkyContext->mEnvEffectManage->mOffsetYFrameCount;
}

s32 DisableSkyAutoPitchSyscall(void) {
    CSkyContext *context;

    context = (gCurrentSkyContext);
    context->mFlags = context->mFlags & ~SKY_CONTEXT_AUTO_PITCH;
    return 0;
}

s32 DisableSkyAutoYawSyscall(void) {
    CSkyContext *context;

    context = (gCurrentSkyContext);
    context->mFlags = context->mFlags & ~SKY_CONTEXT_AUTO_YAW;
    return 0;
}

s32 DisableSkyAutoRollSyscall(void) {
    CSkyContext *context;

    context = (gCurrentSkyContext);
    context->mFlags = context->mFlags & ~SKY_CONTEXT_AUTO_ROLL;
    return 0;
}

s32 EnableSkyAutoPitchSyscall(void) {
    CSkyContext *context;

    context = (gCurrentSkyContext);
    context->mFlags = context->mFlags | SKY_CONTEXT_AUTO_PITCH;
    return 0;
}

s32 EnableSkyAutoYawSyscall(void) {
    CSkyContext *context;

    context = (gCurrentSkyContext);
    context->mFlags = context->mFlags | SKY_CONTEXT_AUTO_YAW;
    return 0;
}

s32 EnableSkyAutoRollSyscall(void) {
    CSkyContext *context;

    context = (gCurrentSkyContext);
    context->mFlags = context->mFlags | SKY_CONTEXT_AUTO_ROLL;
    return 0;
}

s32 StartSkyShakeSyscall(s32 *args) {
    CSkyContext *context;
    s32 range;

    range = *args;
    context = (gCurrentSkyContext);
    context->mFlags = context->mFlags | SKY_CONTEXT_SHAKE;
    context->mShakeRange = range;
    return 0;
}

s32 StopSkyShakeSyscall(void) {
    CSkyContext *context;

    context = (gCurrentSkyContext);
    context->mFlags = context->mFlags & ~SKY_CONTEXT_SHAKE;
    return 0;
}

s32 SetSkyFirstMarkerPositionSyscall(Vec2 *args) {
    s32 x;
    s32 y;
    CSkyContext *context;

    x = args->mX << 0xc;
    y = args->mY << 0xc;
    if (x < 0) {
        Vec2 startPosition = *(Vec2 *) &gSkyStartParams.mStartX;
        x = startPosition.mX << 0xc;
        y = startPosition.mY << 0xc;
    }
    context = gCurrentSkyContext;
    context->mFirstMarkerPos.mX = x - 0x8000;
    context->mFirstMarkerPos.mY = y - 0x8000;
    return 0;
}

s32 AddPokePortIdSyscall(s32 *args) {
    gSaveData.AddPokePortId(*args & 0xff);
    return 0;
}

BOOL HasPokePortIdSyscall(s32 *args) {
    s32 portId;
    SaveData *saveData;
    s32 i;

    portId = *args & 0xff;
    saveData = &gSaveData;
    for (i = 0; i < saveData->GetAllPokePortIdCount(); i++) {
        if (portId == saveData->GetAllPokePortId(i)) {
            return TRUE;
        }
    }
    return FALSE;
}

s32 SetSkyCaptureMessageAndSeqSyscall(SetSkyCaptureMessageAndSeqSyscallArgs *args) {
    s32 seqKind;

    seqKind = args->mSeqKind;
    gSkyCaptureGroupTable.mMessageIndex = args->mMessageIndex;
    gSkyCaptureGroupTable.mSeqKind = seqKind;
    return 0;
}

s32 LoadSkyTutorialScriptSyscall(s32 *args) {
    CSkyContext *context;

    gTutorialManage.LoadScript(*args);
    context = gCurrentSkyContext;
    context->mFlags = context->mFlags | SKY_CONTEXT_TUTORIAL;
    return 0;
}

s32 DisableSkyRatiButtonSyscall(void) {
    CSkyContext *context;

    context = (gCurrentSkyContext);
    context->mFlags = context->mFlags & ~SKY_CONTEXT_RATI_BUTTON_ENABLED;
    return 0;
}

s32 SetSkyCaptureActorDataIdSyscall(s32 *args) {
    gSkyCaptureGroupTable.mActorDataId = *args;
    return 0;
}

BOOL IsSkyCaptureRunningSyscall(void) {
    return (gCurrentSkyContext->mFlags & SKY_CONTEXT_CAPTURE_RUNNING) != 0;
}

BOOL IsStylerLineDrawnSyscallTwin(void) {
    CCapturePlayer *player;
    s32 i;
    CapturePlayerManage *players;

    i = 0;
    players = (gCapturePlayerManage);
    while (TRUE) {
        player = players->mPlayers[i];
        if (!player || player->mKind != CAPTURE_PLAYER_KIND_OWN) {
            i++;
            if (i < 4) {
                continue;
            }
            player = NULL;
            break;
        }
        break;
    }
    return player->mStylerLine.CLineBase::mPointCount != 0;
}

s32 SetSkyMarkerPositionSyscall(IndexedPositionSyscallArgs *args) {
    u32 index;
    s32 x;
    s32 y;
    CSkyContext *context;

    index = args->mIndex;
    x = args->mX - 5 << 0xc;
    y = args->mY - 5 << 0xc;
    context = gCurrentSkyContext;
    if (index < 4) {
        context->mMarkerPositions[index].mX = x;
        context->mMarkerPositions[index].mY = y;
    }
    return 0;
}

s32 DeleteSkyActorDataSyscall(s32 *args) {
    gCurrentSkyContext->DeleteActorData(args[0]);
    return 0;
}

s32 MoveSkyEnemySyscall(EnemyMoveSyscallArgs *args) {
    s32 frames;
    CSkyEnemyObject *enemy;
    struct Vec3 goal;

    frames = args->mFrames;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        goal.x = args->mX << 0xc;
        goal.y = args->mY << 0xc;
        goal.z = enemy->mWorldPosition.z;
        enemy->StartScreenMove(&goal, frames);
    }
    return 0;
}

s32 MoveSkyEnemyToDepthSyscall(MoveSkyEnemyToDepthSyscallArgs *args) {
    s32 frames;
    CSkyEnemyObject *enemy;
    struct Vec3 goal;

    frames = args->mFrames;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        if ((enemy->mFlags & SKY_ACTOR_IN_WORLD) != 0) {
            goal.x = (args->mX << 0xc) - 0x80000;
            goal.y = 0x60000 - (args->mY << 0xc);
        } else {
            goal.x = (args->mX << 0xc);
            goal.y = args->mY << 0xc;
        }
        goal.z = -(args->mDepth << 0xc);
        enemy->StartScreenMove((Vec3 *) &goal, frames);
    }
    return 0;
}

s32 MoveSkyEnemyInArcSyscall(EnemyArcMoveSyscallArgs *args) {
    s32 arcHeight;
    s32 frames;
    CSkyEnemyObject *enemy;
    struct Vec3 goal;

    arcHeight = args->mArcHeight << 0xc;
    frames = args->mFrames;
    enemy = FindSkyEnemyObject(args->mEnemyId);
    if (enemy) {
        goal.x = args->mX << 0xc;
        goal.y = args->mY << 0xc;
        goal.z = enemy->mWorldPosition.z;
        enemy->StartArcMove(&goal, arcHeight, frames);
    }
    return 0;
}
