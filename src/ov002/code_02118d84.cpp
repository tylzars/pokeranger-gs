#include "ov002/code_02118d84.h"
#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02013b3c.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0201e2f0.h"
#include "main/code_0204f230.h"
#include "main/code_02053fac.h"
#include "main/code_02056bc8.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_02055f40.h"
#include "ov002/code_021180a8.h"
#include "main/code_02012fe8.h"
#include "main/code_0205c000.h"
#include "main/code_02012214.h"
#include "ov002/code_02119a50.h"
#include "ov002/code_0211a728.h"
#include "ov002/code_0211b408.h"
#include "ov002/code_0211bfe4.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0206149c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020e2c94_ov002.h"
#include "ov002/code_020f6224.h"
#include "main/code_0200e724.h"
#include "ov002/code_020e2f54.h"
#include "ov002/code_020e457c.h"
#include "main/code_0204e55c.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_02105db8.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d6408.h"
#include "main/code_020596a0.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_020e0dc4.h"
#include "main/code_02096684.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020179ac.h"
#include "main/code_02060010.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02012314.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_0202815c.h"
#include "main/code_02028e3c.h"
#include "main/code_02029ac4.h"
#include "main/code_02023108.h"
#include "unk_virtuals.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "main/code_02010000.h"
#include "main/scene_ids.h"

ScriptSyscallFunc gFieldSyscalls[296] = {
    (ScriptSyscallFunc) RequestEventActorSyscall,
    (ScriptSyscallFunc) IsEventActorLoadedSyscall,
    (ScriptSyscallFunc) EnableEventActorSyscall,
    (ScriptSyscallFunc) DisableEventActorSyscall,
    (ScriptSyscallFunc) SetEventActorPositionSyscall,
    (ScriptSyscallFunc) MoveEventActorSyscall,
    (ScriptSyscallFunc) SetEventActorAnimSyscall,
    (ScriptSyscallFunc) GetEventActorXSyscall,
    (ScriptSyscallFunc) GetEventActorYSyscall,
    (ScriptSyscallFunc) SetPlayerPositionSyscall,
    (ScriptSyscallFunc) MovePlayerSyscall,
    (ScriptSyscallFunc) SetPlayerAnimSyscall,
    (ScriptSyscallFunc) GetPlayerXSyscall,
    (ScriptSyscallFunc) GetPlayerYSyscall,
    (ScriptSyscallFunc) RestoreMapSeqGroupSyscall,
    (ScriptSyscallFunc) StartMapSeqSyscall,
    (ScriptSyscallFunc) StoreSeqSyscall,
    (ScriptSyscallFunc) ClearStoredSeqSyscall,
    (ScriptSyscallFunc) LoadSeqGroupTwinSyscall,
    (ScriptSyscallFunc) StartSeqTwinSyscall,
    (ScriptSyscallFunc) StopSeqTwinSyscall,
    (ScriptSyscallFunc) IsSeqPlayingSyscall,
    (ScriptSyscallFunc) SetSeqTempoRatioSyscall,
    (ScriptSyscallFunc) SetSeqVolumeSyscall,
    (ScriptSyscallFunc) LoadSoundGroupSyscall,
    (ScriptSyscallFunc) StartSeqArcSyscall,
    (ScriptSyscallFunc) StartSeqArcWithVolumeSyscall,
    (ScriptSyscallFunc) StopSeqArcSyscall,
    (ScriptSyscallFunc) StartStreamTwinSyscall,
    (ScriptSyscallFunc) StartStreamSyscall,
    (ScriptSyscallFunc) StopStreamSyscall,
    (ScriptSyscallFunc) func_ov002_02118b50,
    (ScriptSyscallFunc) StartSeqArcTwinSyscall,
    (ScriptSyscallFunc) StopSeqArcTwinSyscall,
    (ScriptSyscallFunc) SaveSeqSyscall,
    (ScriptSyscallFunc) StartSavedSeqSyscall,
    (ScriptSyscallFunc) NopFieldSyscall36,
    (ScriptSyscallFunc) NopFieldSyscall37,
    (ScriptSyscallFunc) LoadStoredSeqGroupSyscall,
    (ScriptSyscallFunc) StartStoredSeqSyscall,
    (ScriptSyscallFunc) HasStoredSeqSyscall,
    (ScriptSyscallFunc) RestartFieldSeqSyscall,
    (ScriptSyscallFunc) SetMessageNameTwinSyscall,
    (ScriptSyscallFunc) StartFieldBottomMessageSyscall,
    (ScriptSyscallFunc) StartFieldBottomTwinSyscall,
    (ScriptSyscallFunc) StartFieldBottomOtherTwinSyscall,
    (ScriptSyscallFunc) StartActorMessageSyscall,
    (ScriptSyscallFunc) IsMessageActiveTwinSyscall,
    (ScriptSyscallFunc) CloseMessageWindowTwinSyscall,
    (ScriptSyscallFunc) CloseActorMessageSyscall,
    (ScriptSyscallFunc) SetMessageParamTwinSyscall,
    (ScriptSyscallFunc) ForceCharIntervalTwinSyscall,
    (ScriptSyscallFunc) UnforceCharIntervalTwinSyscall,
    (ScriptSyscallFunc) SetAutoAdvanceTwinSyscall,
    (ScriptSyscallFunc) ClearAutoAdvanceTwinSyscall,
    (ScriptSyscallFunc) SetAutoCloseTwinSyscall,
    (ScriptSyscallFunc) ClearAutoCloseTwinSyscall,
    (ScriptSyscallFunc) NopFieldSyscall57,
    (ScriptSyscallFunc) UpdateChoiceTwinSyscall,
    (ScriptSyscallFunc) GetChoiceTwinSyscall,
    (ScriptSyscallFunc) LoadSaveButtonSyscall,
    (ScriptSyscallFunc) LoadYesNoButtonSyscall,
    (ScriptSyscallFunc) GetSaveValueSyscall,
    (ScriptSyscallFunc) SetSaveValueSyscall,
    (ScriptSyscallFunc) GetChapterValueSyscall,
    (ScriptSyscallFunc) SetChapterValueSyscall,
    (ScriptSyscallFunc) GetQuestValueSyscall,
    (ScriptSyscallFunc) SetQuestValueSyscall,
    (ScriptSyscallFunc) GetSceneArgSyscall,
    (ScriptSyscallFunc) SetSceneArgSyscall,
    (ScriptSyscallFunc) func_ov002_02119040,
    (ScriptSyscallFunc) func_ov002_02119068,
    (ScriptSyscallFunc) func_ov002_02119094,
    (ScriptSyscallFunc) SetDictionaryQuestStateSyscall,
    (ScriptSyscallFunc) GetDictionaryQuestStateSyscall,
    (ScriptSyscallFunc) SetDictionaryEntryStateSyscall,
    (ScriptSyscallFunc) GetDictionaryEntryStateSyscall,
    (ScriptSyscallFunc) MoveActorSyscall,
    (ScriptSyscallFunc) MoveActorFastSyscall,
    (ScriptSyscallFunc) MoveActorSlowSyscall,
    (ScriptSyscallFunc) MoveActorBySpeedSyscall,
    (ScriptSyscallFunc) StopActorSyscall,
    (ScriptSyscallFunc) IsActorMovingSyscall,
    (ScriptSyscallFunc) SetActorPositionSyscall,
    (ScriptSyscallFunc) GetActorXSyscall,
    (ScriptSyscallFunc) GetActorYSyscall,
    (ScriptSyscallFunc) SetActorFacingAngleSyscall,
    (ScriptSyscallFunc) GetRoundedFacingAngleSyscall,
    (ScriptSyscallFunc) KeepActorFacingAngleSyscall,
    (ScriptSyscallFunc) StartActorFacingMovementSyscall,
    (ScriptSyscallFunc) FaceActorToActorSyscall,
    (ScriptSyscallFunc) StartFacingActorSyscall,
    (ScriptSyscallFunc) StopFacingActorSyscall,
    (ScriptSyscallFunc) FaceActorsToEachOtherSyscall,
    (ScriptSyscallFunc) FaceActorToPointSyscall,
    (ScriptSyscallFunc) SetActorHeightSyscall,
    (ScriptSyscallFunc) GetActorHeightSyscall,
    (ScriptSyscallFunc) EnableActorSyscall,
    (ScriptSyscallFunc) DisableActorSyscall,
    (ScriptSyscallFunc) IsActorEnabledSyscall,
    (ScriptSyscallFunc) ShowActorIconSyscall,
    (ScriptSyscallFunc) HideActorIconSyscall,
    (ScriptSyscallFunc) StartActorEllipseMoveSyscall,
    (ScriptSyscallFunc) AreActorsNearSyscall,
    (ScriptSyscallFunc) StopActorAnimSyscall,
    (ScriptSyscallFunc) ResumeActorAnimSyscall,
    (ScriptSyscallFunc) StartActorAnimSyscall,
    (ScriptSyscallFunc) GetActorAnimStateSyscall,
    (ScriptSyscallFunc) EnableActorAutoAnimSyscall,
    (ScriptSyscallFunc) SetActorAnimSpeedSyscall,
    (ScriptSyscallFunc) LowerActorSyscall,
    (ScriptSyscallFunc) ChangeActorHeightSyscall,
    (ScriptSyscallFunc) EaseActorHeightSyscall,
    (ScriptSyscallFunc) JumpActorSyscall,
    (ScriptSyscallFunc) IsActorJumpingSyscall,
    (ScriptSyscallFunc) RequestPartyNpcSyscall,
    (ScriptSyscallFunc) RemovePartyNpcSyscall,
    (ScriptSyscallFunc) StartActorOutlineSyscall,
    (ScriptSyscallFunc) StopActorOutlineSyscall,
    (ScriptSyscallFunc) NopFieldSyscall119,
    (ScriptSyscallFunc) HideActorShadowSyscall,
    (ScriptSyscallFunc) ShowActorShadowSyscall,
    (ScriptSyscallFunc) SetActorShadowRectSyscall,
    (ScriptSyscallFunc) SetActorPokemonShadowSyscall,
    (ScriptSyscallFunc) NopFieldSyscall124,
    (ScriptSyscallFunc) DropActorSyscall,
    (ScriptSyscallFunc) JumpActorToHeightSyscall,
    (ScriptSyscallFunc) StartActorAlphaChangeSyscall,
    (ScriptSyscallFunc) MoveActorOutOfViewSyscall,
    (ScriptSyscallFunc) StartPokemonStreamSyscall,
    (ScriptSyscallFunc) EnableWildPokemonSyscall,
    (ScriptSyscallFunc) PlayActorFootStepEffectSyscall,
    (ScriptSyscallFunc) PlayActorFootStepSoundSyscall,
    (ScriptSyscallFunc) MoveCameraSyscall,
    (ScriptSyscallFunc) IsCameraMovingSyscall,
    (ScriptSyscallFunc) FollowPlayerWithCameraSyscall,
    (ScriptSyscallFunc) FollowActorWithCameraSyscall,
    (ScriptSyscallFunc) StopCameraFollowSyscall,
    (ScriptSyscallFunc) GetCameraXSyscall,
    (ScriptSyscallFunc) GetCameraYSyscall,
    (ScriptSyscallFunc) MoveCameraBySpeedSyscall,
    (ScriptSyscallFunc) StartCameraRotationSyscall,
    (ScriptSyscallFunc) RotateCameraToZeroSyscall,
    (ScriptSyscallFunc) IsCameraRotatingSyscall,
    (ScriptSyscallFunc) StartFadeOutSyscall,
    (ScriptSyscallFunc) StartFadeInSyscall,
    (ScriptSyscallFunc) IsFadingSyscall,
    (ScriptSyscallFunc) RequestMapJumpSyscall,
    (ScriptSyscallFunc) SetNextScriptFunctionSyscall,
    (ScriptSyscallFunc) SetNextScriptFunctionNoFadeSyscall,
    (ScriptSyscallFunc) HasNextScriptFunctionSyscall,
    (ScriptSyscallFunc) CountWildPokemonSyscall,
    (ScriptSyscallFunc) StartCameraShakeSyscall,
    (ScriptSyscallFunc) StopCameraShakeSyscall,
    (ScriptSyscallFunc) StartFieldFadeOutSyscall,
    (ScriptSyscallFunc) StartFieldFadeInSyscall,
    (ScriptSyscallFunc) IsUpperScreenLoadingSyscall,
    (ScriptSyscallFunc) func_ov002_0211a4e0,
    (ScriptSyscallFunc) EnableUpperFadeSyscall,
    (ScriptSyscallFunc) DisableUpperFadeSyscall,
    (ScriptSyscallFunc) EnablePlayerFollowSyscall,
    (ScriptSyscallFunc) DisablePlayerFollowSyscall,
    (ScriptSyscallFunc) InitCaptureDataSyscall,
    (ScriptSyscallFunc) SetNextScriptFunctionTwinSyscall,
    (ScriptSyscallFunc) SetNextScriptNoFadeTwinSyscall,
    (ScriptSyscallFunc) AddCapturePokemonSyscall,
    (ScriptSyscallFunc) AddCapturePokemonWithValueSyscall,
    (ScriptSyscallFunc) SetCaptureSeqKindSyscall,
    (ScriptSyscallFunc) SetCaptureFlag2Syscall,
    (ScriptSyscallFunc) func_ov002_0211a658,
    (ScriptSyscallFunc) SetCaptureMessageIndexSyscall,
    (ScriptSyscallFunc) SetCaptureFlag1Syscall,
    (ScriptSyscallFunc) SetCaptureTutorialIndexSyscall,
    (ScriptSyscallFunc) RequestCaptureSyscall,
    (ScriptSyscallFunc) RequestCaptureWithArgSyscall,
    (ScriptSyscallFunc) GetCaptureResultSyscall,
    (ScriptSyscallFunc) func_ov002_0211a7c8,
    (ScriptSyscallFunc) func_ov002_0211a7e0,
    (ScriptSyscallFunc) SetCaptureFlag4Syscall,
    (ScriptSyscallFunc) func_ov002_0211a814,
    (ScriptSyscallFunc) StartBannerSyscall,
    (ScriptSyscallFunc) GetBannerStateSyscall,
    (ScriptSyscallFunc) ReleaseBannerSyscall,
    (ScriptSyscallFunc) RequestChapterJumpSyscall,
    (ScriptSyscallFunc) StartChapterSyscall,
    (ScriptSyscallFunc) GetChapterSyscall,
    (ScriptSyscallFunc) NopFieldSyscall186,
    (ScriptSyscallFunc) NopFieldSyscall187,
    (ScriptSyscallFunc) NopFieldSyscall188,
    (ScriptSyscallFunc) GetPlayerSexSyscall,
    (ScriptSyscallFunc) NopFieldSyscall190,
    (ScriptSyscallFunc) GetPlayerLevelSyscall,
    (ScriptSyscallFunc) SetPlayerGaugeSyscall,
    (ScriptSyscallFunc) ClearPlayerGaugeSyscall,
    (ScriptSyscallFunc) GetPlayerGaugeSyscall,
    (ScriptSyscallFunc) GetPlayerGaugeMaxSyscall,
    (ScriptSyscallFunc) SetPlayerGaugeWithEffectSyscall,
    (ScriptSyscallFunc) IsPlayerGaugeEffectPlayingSyscall,
    (ScriptSyscallFunc) GetRideKindSyscall,
    (ScriptSyscallFunc) EndRideSyscall,
    (ScriptSyscallFunc) EndRideStagedLoadSyscall,
    (ScriptSyscallFunc) WaitPartyLoadSyscall,
    (ScriptSyscallFunc) HidePlayerGaugeSyscall,
    (ScriptSyscallFunc) ShowPlayerGaugeSyscall,
    (ScriptSyscallFunc) RequestTitleSyscall,
    (ScriptSyscallFunc) NopFieldSyscall205,
    (ScriptSyscallFunc) NopFieldSyscall206,
    (ScriptSyscallFunc) GetCustomPointsSyscall,
    (ScriptSyscallFunc) AddCustomPointsSyscall,
    (ScriptSyscallFunc) SetCustomPointsSyscall,
    (ScriptSyscallFunc) ShowSingleUpperScreenSyscall,
    (ScriptSyscallFunc) RestoreNormalUpperScreenSyscall,
    (ScriptSyscallFunc) ShowNormalUpperScreenSyscall,
    (ScriptSyscallFunc) GetUpperSwitchStateSyscall,
    (ScriptSyscallFunc) func_ov002_0211b2ec,
    (ScriptSyscallFunc) func_ov002_0211b310,
    (ScriptSyscallFunc) StartSignSceneSyscall,
    (ScriptSyscallFunc) StartSignSceneNoFadeSyscall,
    (ScriptSyscallFunc) GetSignIndexSyscall,
    (ScriptSyscallFunc) GetSignScoreSyscall,
    (ScriptSyscallFunc) ShowPlayerIconSyscall,
    (ScriptSyscallFunc) HidePlayerIconSyscall,
    (ScriptSyscallFunc) RequestDoubleScreenSceneSyscall,
    (ScriptSyscallFunc) RequestStylerCustomSceneSyscall,
    (ScriptSyscallFunc) RequestNameEntrySceneSyscall,
    (ScriptSyscallFunc) RequestScriptFunctionSyscall,
    (ScriptSyscallFunc) CheckBrowserCapturedTotalSyscall,
    (ScriptSyscallFunc) CheckQuestValueTotalSyscall,
    (ScriptSyscallFunc) NopFieldSyscall228,
    (ScriptSyscallFunc) CheckBrowserState6TotalSyscall,
    (ScriptSyscallFunc) StartSignRegisterSyscall,
    (ScriptSyscallFunc) StartSignRegisterNoFadeSyscall,
    (ScriptSyscallFunc) ShowPokemonUpperScreenSyscall,
    (ScriptSyscallFunc) HidePartySyscall,
    (ScriptSyscallFunc) ShowPartySyscall,
    (ScriptSyscallFunc) AbsorbPartySyscall,
    (ScriptSyscallFunc) AbsorbWholePartySyscall,
    (ScriptSyscallFunc) IsAbsorbChangePendingSyscall,
    (ScriptSyscallFunc) ReleaseAbsorbedPartySyscall,
    (ScriptSyscallFunc) NopFieldSyscall239,
    (ScriptSyscallFunc) NopFieldSyscall240,
    (ScriptSyscallFunc) NopFieldSyscall241,
    (ScriptSyscallFunc) NopFieldSyscall242,
    (ScriptSyscallFunc) GetPartyCountSyscall,
    (ScriptSyscallFunc) CountPartyPokemonByIdSyscall,
    (ScriptSyscallFunc) HasPartyObjectSyscall,
    (ScriptSyscallFunc) NopFieldSyscall246,
    (ScriptSyscallFunc) GetShowsPartnerSyscall,
    (ScriptSyscallFunc) GetPartyObjectIdSyscall,
    (ScriptSyscallFunc) NopFieldSyscall249,
    (ScriptSyscallFunc) NopFieldSyscall250,
    (ScriptSyscallFunc) func_ov002_0211be48,
    (ScriptSyscallFunc) NopFieldSyscall252,
    (ScriptSyscallFunc) NopFieldSyscall253,
    (ScriptSyscallFunc) SuspendPokemonStateSyscall,
    (ScriptSyscallFunc) ResumePokemonStateSyscall,
    (ScriptSyscallFunc) func_ov002_0211bf7c,
    (ScriptSyscallFunc) func_ov002_0211bfa0,
    (ScriptSyscallFunc) GetShowsPartnerTwinSyscall,
    (ScriptSyscallFunc) RemovePartyPokemonSyscall,
    (ScriptSyscallFunc) RemovePartyObjectSyscall,
    (ScriptSyscallFunc) IsPartyAbsorbedSyscall,
    (ScriptSyscallFunc) EndPartyAbsorbSyscall,
    (ScriptSyscallFunc) StartAvalancheSyscall,
    (ScriptSyscallFunc) StopAvalancheSyscall,
    (ScriptSyscallFunc) SetEffectPairParamsSyscall,
    (ScriptSyscallFunc) SwitchEffectPairSyscall,
    (ScriptSyscallFunc) SpawnEffectGroupSyscall,
    (ScriptSyscallFunc) StartEffectGroupSyscall,
    (ScriptSyscallFunc) AddEffectAtSyscall,
    (ScriptSyscallFunc) StopEffectSyscall,
    (ScriptSyscallFunc) RequestEffectFadeSyscall,
    (ScriptSyscallFunc) SetEffectPositionSyscall,
    (ScriptSyscallFunc) SwitchEffectSyscall,
    (ScriptSyscallFunc) SetupEffectTextureSyscall,
    (ScriptSyscallFunc) SpawnEffectBetweenSyscall,
    (ScriptSyscallFunc) SpawnEffectFromActorSyscall,
    (ScriptSyscallFunc) ResetEffectSpawnParamsSyscall,
    (ScriptSyscallFunc) SetEffectSpawnScaleSyscall,
    (ScriptSyscallFunc) SetEffectSpawnPointsSyscall,
    (ScriptSyscallFunc) SetSpawnPointsFromEventActorSyscall,
    (ScriptSyscallFunc) SpawnEffectWithParamsSyscall,
    (ScriptSyscallFunc) SetEffectSpawnTimingSyscall,
    (ScriptSyscallFunc) AddActorEmitterSyscall,
    (ScriptSyscallFunc) RemoveActorEmitterSyscall,
    (ScriptSyscallFunc) AddEffectInstanceAtSyscall,
    (ScriptSyscallFunc) StopEffectInstanceSyscall,
    (ScriptSyscallFunc) SetEffectDrawOrderSyscall,
    (ScriptSyscallFunc) SpawnAngledEffectSyscall,
    (ScriptSyscallFunc) SetEffectColorSyscall,
    (ScriptSyscallFunc) SetupEffectTextureDeferredSyscall,
    (ScriptSyscallFunc) LoadEffectTextureSyscall,
    (ScriptSyscallFunc) GetPokePortIdCountSyscall,
    (ScriptSyscallFunc) RequestPartyPokemonSyscall,
    (ScriptSyscallFunc) _syscall_debug_message_load,
    (ScriptSyscallFunc) UnloadMessageFileSyscall,
};

s32 StartActorMessageSyscall(struct ActorMessageSyscallArgs *args) {
    CFieldActor *actor;

    actor = FindFieldActor(args->mObjectId, 1);
    if (actor != NULL) {
        actor->StartOutlineFlash(0x3f9, -1);
    }
    gMessageWindow.StartMessage(args->mFileId, args->mMessageIndex, args->mBoxIndex, 1, 0, TRUE, 1, FALSE);
    return 0;
}

void IsMessageActiveTwinSyscall(void) {
    gMessageWindow.IsMessageActive();
}

s32 CloseMessageWindowTwinSyscall(void) {
    gMessageWindow.CloseMessageWindow();
    return 0;
}

s32 CloseActorMessageSyscall(s32 *args) {
    CActor *actor;

    actor = FindFieldActor(*args, 1);
    if (actor != NULL) {
        actor->mDrawImp.ClearOutline();
    }
    gMessageWindow.CloseMessageWindow();
    return 0;
}

s32 SetMessageParamTwinSyscall(struct IndexedValueSyscallArgs *args) {
    gMessageWindow.SetMessageParam(args->mIndex, args->mValue);
    return 0;
}

s32 ForceCharIntervalTwinSyscall(void) {
    gMessageWindow.ForceCharInterval();
    return 0;
}

s32 UnforceCharIntervalTwinSyscall(void) {
    gMessageWindow.UnforceCharInterval();
    return 0;
}

s32 SetAutoAdvanceTwinSyscall(s32 *args) {
    gMessageWindow.SetAutoAdvance(*args);
    return 0;
}

s32 ClearAutoAdvanceTwinSyscall(void) {
    gMessageWindow.ClearAutoAdvance();
    return 0;
}

s32 SetAutoCloseTwinSyscall(s32 *args) {
    gMessageWindow.SetAutoClose(*args);
    return 0;
}

s32 ClearAutoCloseTwinSyscall(void) {
    gMessageWindow.ClearAutoClose();
    return 0;
}

s32 NopFieldSyscall57(void) {
    return 0;
}

void UpdateChoiceTwinSyscall(void) {
    gMessageWindow.UpdateChoice();
}

void GetChoiceTwinSyscall(void) {
    gMessageWindow.GetChoice();
}

s32 LoadSaveButtonSyscall(void) {
    gMessageWindow.LoadSaveButton();
    return 0;
}

s32 LoadYesNoButtonSyscall(void) {
    gMessageWindow.LoadYesNoButton();
    return 0;
}

void GetSaveValueSyscall(s32 *args) {
    gSaveData.GetSaveValue(*args);
}

s32 SetSaveValueSyscall(struct IndexedValueSyscallArgs *args) {
    gSaveData.SetSaveValue(args->mIndex, args->mValue & 0xff);
    return 0;
}

void GetChapterValueSyscall(s32 *args) {
    gSaveData.GetChapterValue(*args);
}

s32 SetChapterValueSyscall(struct IndexedValueSyscallArgs *args) {
    gSaveData.SetChapterValue(args->mIndex, args->mValue & 0xff);
    return 0;
}

void GetQuestValueSyscall(struct QuestFieldSyscallArgs *args) {
    gSaveData.GetQuestValue(args->mQuest, args->mField);
}

s32 SetQuestValueSyscall(struct QuestValueSyscallArgs *args) {
    gSaveData.SetQuestValue(args->mQuest, args->mField, args->mValue & 0xff);
    return 0;
}

void GetSceneArgSyscall(s32 *args) {
    gSaveData.GetSceneArg(*args);
}

s32 SetSceneArgSyscall(struct IndexedValueSyscallArgs *args) {
    gSaveData.SetSceneArg(args->mIndex, (s16) args->mValue);
    return 0;
}

s32 func_ov002_02119040(s32 *args) {
    return gSaveData.GetSaveValue_inline()->mUnk_1c96[*args];
}

s32 func_ov002_02119068(struct Vec2 *args) {
    gSaveData.GetSaveValue_inline()->mUnk_1c96[args->mX] = args->mY;
    return 0;
}

s32 func_ov002_02119094(s32 *args) {
    gSaveData.GetSaveValue_inline()->mUnk_47 = *args;
    return 0;
}

s32 SetDictionaryQuestStateSyscall(struct SetDictionaryQuestStateSyscallArgs *args) {
    gSaveData.SetDictionaryQuestState(args->mQuest, args->mState);
    return 0;
}

void GetDictionaryQuestStateSyscall(s32 *args) {
    gSaveData.GetDictionaryQuestState(*args);
}

s32 SetDictionaryEntryStateSyscall(struct SetDictionaryEntryStateSyscallArgs *args) {
    gSaveData.SetDictionaryEntryState(args->mEntry, args->mState);
    return 0;
}

void GetDictionaryEntryStateSyscall(s32 *args) {
    gSaveData.GetDictionaryEntryState(*args);
}

s32 MoveActorSyscall(struct ObjectPositionSyscallArgs *args) {
    CFieldActor *actor;
    s32 posX;
    s32 posY;
    Vec2 target;

    actor = FindFieldActor(args->mObjectId, 1);
    posX = args->mX << 0xc;
    posY = args->mY << 0xc;
    if (actor) {
        target.mX = posX;
        target.mY = posY;
        actor->StartMoveBySpeed(&target, 0x1000);
    }
    return 0;
}

s32 MoveActorFastSyscall(struct ObjectPositionSyscallArgs *args) {
    CFieldActor *actor;
    s32 posX;
    s32 posY;
    Vec2 target;

    actor = FindFieldActor(args->mObjectId, 1);
    posX = args->mX << 0xc;
    posY = args->mY << 0xc;
    if (actor) {
        target.mX = posX;
        target.mY = posY;
        actor->StartMoveBySpeed(&target, 0x1ccc);
    }
    return 0;
}

s32 MoveActorSlowSyscall(struct ObjectPositionSyscallArgs *args) {
    CFieldActor *actor;
    s32 posX;
    s32 posY;
    Vec2 target;

    actor = FindFieldActor(args->mObjectId, 1);
    posX = args->mX << 0xc;
    posY = args->mY << 0xc;
    if (actor) {
        target.mX = posX;
        target.mY = posY;
        actor->StartMoveBySpeed(&target, 0x800);
    }
    return 0;
}

s32 MoveActorBySpeedSyscall(struct SpeedObjectMoveSyscallArgs *args) {
    CActor *actor;
    s32 posX;
    s32 posY;
    s32 speed;
    Vec2 target;

    actor = FindFieldActor(args->mObjectId, 1);
    posX = args->mX << 0xc;
    posY = args->mY << 0xc;
    speed = args->mSpeed;
    if (actor) {
        target.mY = posY;
        target.mX = posX;
        actor->StartMoveBySpeed(&target, speed);
    }
    return 0;
}

s32 StopActorSyscall(s32 *args) {
    CActor *actor;

    actor = FindFieldActor(*args, 1);
    if (actor) {
        actor->mMover.mMoveKind = 6;
        actor->mMover.mMoveFrames = 0;
        actor->mMover.mMoveFrameCount = 0;
    }
    return 0;
}

static inline s32 IsActorMovingSyscall_inline(CFieldActor *p) {
    return p->mLeaveState != FIELD_ACTOR_LEAVE_NONE;
}

s32 IsActorMovingSyscall(s32 *args) {
    CFieldActor *actor;

    actor = FindFieldActor(*args, 1);
    if (actor) {
        if (actor->IsMoving() != 0 || IsActorMovingSyscall_inline(actor)) {
            return 1;
        }
        return 0;
    }
    return 0;
}

s32 SetActorPositionSyscall(struct ObjectPositionSyscallArgs *args) {
    CActor *actor;
    s32 posX;
    s32 posY;

    actor = FindFieldActor(args->mObjectId, 1);
    posX = args->mX << 0xc;
    posY = args->mY << 0xc;
    if (actor) {
        actor->SetPositionXY(posX, posY);
    }
    return 0;
}

s32 GetActorXSyscall(s32 *args) {
    CActor *actor;

    actor = FindFieldActor(*args, 1);
    if (!actor) {
        return 0;
    }
    return actor->GetPosition()->mX >> 0xc;
}

s32 GetActorYSyscall(s32 *args) {
    CActor *actor;

    actor = FindFieldActor(*args, 1);
    if (!actor) {
        return 0;
    }
    return actor->GetPosition()->mY >> 0xc;
}

s32 SetActorFacingAngleSyscall(struct ObjectAngleSyscallArgs *args) {
    CActor *actor;

    actor = FindFieldActor(args->mObjectId, 1);
    if (actor != NULL) {
        actor->SetFacingAngle((u16) args->mAngle);
    }
    return 0;
}

s32 GetRoundedFacingAngleSyscall(s32 *args) {
    CActor *actor;
    s32 angle;

    actor = FindFieldActor(*args, 1);
    if (actor) {
        angle = actor->mFacingAngle;
        if (angle > 0xf000 || angle <= 0x1000) {
            return 0;
        }
        if (angle <= 0x3000) {
            return 0x2000;
        }
        if (angle <= 0x5000) {
            return 0x4000;
        }
        if (angle <= 0x7000) {
            return 0x6000;
        }
        if (angle <= 0x9000) {
            return 0x8000;
        }
        if (angle <= 0xb000) {
            return 0xa000;
        }
        return angle <= 0xd000 ? 0xc000 : 0xe000;
    }
    return 0;
}

s32 KeepActorFacingAngleSyscall(s32 *args) {
    CActor *actor;

    actor = FindFieldActor(*args, 1);
    if (actor != NULL) {
        actor->SetFacingMode(0, NULL);
    }
    return 0;
}

s32 StartActorFacingMovementSyscall(s32 *args) {
    CActor *actor;

    actor = FindFieldActor(*args, 1);
    if (actor != NULL) {
        actor->SetFacingMode(1, NULL);
    }
    return 0;
}

s32 FaceActorToActorSyscall(struct ObjectTargetSyscallArgs *args) {
    s32 targetId;
    CActor *actor;
    CActor *targetActor;

    targetId = args->mTargetId;
    actor = FindFieldActor(args->mObjectId, 1);
    targetActor = FindFieldActor(targetId, 1);
    if (actor && targetActor) {
        actor->SetFacingToPoint(targetActor->GetPosition());
    }
    return 0;
}

s32 StartFacingActorSyscall(struct ObjectTargetSyscallArgs *args) {
    s32 targetId;
    CActor *actor;
    CActor *targetActor;

    targetId = args->mTargetId;
    actor = FindFieldActor(args->mObjectId, 1);
    targetActor = FindFieldActor(targetId, 1);
    if (actor != NULL && targetActor != NULL) {
        actor->SetFacingMode(2, targetActor);
    }
    return 0;
}

s32 StopFacingActorSyscall(s32 *args) {
    CActor *actor;

    actor = FindFieldActor(*args, 1);
    if (actor != NULL) {
        actor->SetFacingMode(1, NULL);
    }
    return 0;
}

s32 FaceActorsToEachOtherSyscall(struct FaceActorsToEachOtherSyscallArgs *args) {
    s32 otherId;
    class CActor *actor;
    class CActor *otherActor;

    otherId = args->mOtherId;
    actor = FindFieldActor(args->mObjectId, 1);
    otherActor = FindFieldActor(otherId, 1);
    if (actor && otherActor) {
        actor->SetFacingToPoint(otherActor->GetPosition());
        otherActor->SetFacingToPoint(actor->GetPosition());
    }
    return 0;
}

s32 FaceActorToPointSyscall(struct ObjectPositionSyscallArgs *args) {
    s32 pointX;
    s32 pointY;
    CActor *actor;
    struct Vec2 point;

    pointX = args->mX;
    pointY = args->mY;
    actor = FindFieldActor(args->mObjectId, 1);
    if (actor) {
        point.mX = pointX << 0xc;
        point.mY = pointY << 0xc;
        actor->SetFacingToPoint(&point);
    }
    return 0;
}

s32 SetActorHeightSyscall(struct SetActorHeightSyscallArgs *args) {
    CActor *actor;
    s32 height;

    actor = FindFieldActor(args->mObjectId, 1);
    height = args->mHeight << 0xc;
    if (actor) {
        actor->mHeightMotion.mOffset = 0;
        actor->mHeightMotion.mFlags = actor->mHeightMotion.mFlags & -0x80000001;
        actor->mHeightMotion.mBaseHeight = height;
    }
    return 0;
}

s32 GetActorHeightSyscall(s32 *args) {
    CActor *actor;

    actor = FindFieldActor(*args, 1);
    if (!actor) {
        return 0;
    }
    return actor->mHeightMotion.mBaseHeight + actor->mHeightMotion.mOffset >> 0xc;
}

s32 EnableActorSyscall(s32 *args) {
    CActor *actor;

    actor = FindFieldActor(*args, 0);
    if (actor) {
        actor->Enable();
    }
    return 0;
}

s32 DisableActorSyscall(s32 *args) {
    CActor *actor;

    actor = FindFieldActor(*args, 0);
    if (actor) {
        actor->Disable();
    }
    return 0;
}

s32 IsActorEnabledSyscall(s32 *args) {
    CActor *actor;

    actor = FindFieldActor(*args, 1);
    if (!actor) {
        return 0;
    }
    return actor->mEnabled;
}

s32 ShowActorIconSyscall(struct ShowActorIconSyscallArgs *args) {
    CFieldActor *actor;

    actor = FindFieldActor(args->mObjectId, 1);
    if (actor != NULL) {
        actor->mIcon.Show(args->mKind);
    }
    return 0;
}

s32 HideActorIconSyscall(s32 *args) {
    CFieldActor *actor;

    actor = FindFieldActor(*args, 1);
    if (actor != NULL) {
        actor->mIcon.Hide();
    }
    return 0;
}

s32 StartActorEllipseMoveSyscall(struct StartActorEllipseMoveSyscallArgs *args) {
    CFieldActor *actor;
    s32 centerX;
    s32 centerY;
    s32 radiusX;
    s32 radiusY;
    s32 startAngle;
    s32 anglePerCall;
    Vec2 center;

    actor = FindFieldActor(args->mObjectId, 1);
    centerX = args->mCenterX;
    centerY = args->mCenterY;
    radiusX = args->mRadiusX;
    radiusY = args->mRadiusY;
    startAngle = args->mStartAngle;
    anglePerCall = args->mAnglePerCall;
    if (actor) {
        center.mX = centerX << 0xc;
        center.mY = centerY << 0xc;
        actor->mMover.StartEllipseMove(&center, radiusX << 0xc, radiusY << 0xc, startAngle, anglePerCall);
    }
    return 0;
}

s32 AreActorsNearSyscall(struct AreActorsNearSyscallArgs *args) {
    s32 otherId;
    s32 range;
    CFieldActor *actor;
    CFieldActor *otherActor;
    Vec2 *otherPos;
    Vec2 *position;

    otherId = args->mOtherId;
    range = args->mRange;
    actor = FindFieldActor(args->mObjectId, 1);
    otherActor = FindFieldActor(otherId, 1);
    if (actor && otherId != 0) {
        otherPos = (otherActor->GetPosition());
        position = (actor->GetPosition());
        if (ComputeApproxLength(position->mX - otherPos->mX, position->mY - otherPos->mY) <= range << 0xc) {
            return 1;
        }
    }
    return 0;
}

s32 StopActorAnimSyscall(s32 *args) {
    CFieldActor *actor;

    actor = FindFieldActor(*args, 1);
    if (actor) {
        actor->SetAnim(1, 0);
        actor->mAnimSpeed = 0;
    }
    return 0;
}

s32 ResumeActorAnimSyscall(s32 *args) {
    CActor *actor;

    actor = FindFieldActor(*args, 1);
    if (actor) {
        actor->mAnimSpeed = 0x1000;
    }
    return 0;
}

s32 StartActorAnimSyscall(struct ObjectAnimSyscallArgs *args) {
    CFieldActor *actor;

    actor = FindFieldActor(args->mObjectId, 1);
    if (actor) {
        actor->SetAnim(args->mAnimId, 0);
        actor->mFieldFlags = actor->mFieldFlags | FIELD_ACTOR_ANIM_LOCKED;
    }
    return 0;
}

s32 GetActorAnimStateSyscall(s32 *args) {
    CFieldActor *actor;
    s32 isAnimEnded;

    actor = FindFieldActor(*args, 1);
    if (actor) {
        isAnimEnded = actor->mAnimPlayer.mCommandPos == NULL;
        return isAnimEnded == 0;
    }
    return 0;
}

s32 EnableActorAutoAnimSyscall(s32 *args) {
    CFieldActor *actor;

    actor = FindFieldActor(*args, 1);
    if (actor) {
        actor->SetAnim(1, 0);
        actor->mFieldFlags = actor->mFieldFlags & ~FIELD_ACTOR_ANIM_LOCKED;
    }
    return 0;
}

s32 SetActorAnimSpeedSyscall(struct ObjectSpeedSyscallArgs *args) {
    s32 speed;
    CActor *actor;

    speed = args->mSpeed;
    actor = FindFieldActor(args->mObjectId, 1);
    if (actor) {
        actor->mAnimSpeed = speed;
    }
    return 0;
}

s32 LowerActorSyscall(struct ObjectSpeedSyscallArgs *args) {
    CActor *actor;
    s32 speed;
    s32 height;

    actor = FindFieldActor(args->mObjectId, 1);
    speed = args->mSpeed;
    if (actor) {
        height = actor->mHeightMotion.mBaseHeight + actor->mHeightMotion.mOffset;
        actor->mHeightMotion.mBaseHeight = 0;
        actor->mHeightMotion.StartLinear(height, 0, AbsValue((s32) ((((s64) height << 0xc) / speed)) >> 0xc));
    }
    return 0;
}

s32 ChangeActorHeightSyscall(struct ChangeActorHeightSyscallArgs *args) {
    CFieldActor *actor;
    s32 targetHeight;
    s32 speed;
    s32 height;
    s32 distance;

    actor = FindFieldActor(args->mObjectId, 1);
    targetHeight = args->mTargetHeight << 0xc;
    speed = args->mSpeed;
    if (actor) {
        height = actor->mHeightMotion.mBaseHeight + actor->mHeightMotion.mOffset;
        distance = targetHeight - height;
        actor->mHeightMotion.StartLinear(height, targetHeight,
                                         AbsValue((s32) ((((s64) distance << 0xc) / speed)) >> 0xc));
    }
    return 0;
}

s32 EaseActorHeightSyscall(struct EaseActorHeightSyscallArgs *args) {
    CFieldActor *actor;
    s32 frames;
    s32 startHeight;
    s32 endHeight;

    actor = FindFieldActor(args->mObjectId, 1);
    frames = args->mFrames;
    startHeight = args->mStartHeight << 0xc;
    endHeight = args->mEndHeight << 0xc;
    if (actor) {
        actor->mHeightMotion.StartEase(startHeight, endHeight, frames);
    }
    return 0;
}

s32 JumpActorSyscall(struct JumpActorSyscallArgs *args) {
    s32 pointX;
    s32 pointY;
    s32 frames;
    s32 jumpHeight;
    CFieldActor *actor;
    Vec2 point;

    pointX = args->mX;
    pointY = args->mY;
    frames = args->mFrames;
    jumpHeight = args->mJumpHeight;
    actor = FindFieldActor(args->mObjectId, 1);
    if (actor) {
        point.mX = pointX << 0xc;
        point.mY = pointY << 0xc;
        actor->mMover.StartMoveByFrames(&point, frames);
        actor->mHeightMotion.StartJump(jumpHeight << 0xc, frames, 0);
    }
    return 0;
}

s32 IsActorJumpingSyscall(s32 *args) {
    CFieldActor *actor;
    s32 isBusy;
    s32 isInHeightMotion;

    actor = FindFieldActor(*args, 1);
    if (actor) {
        isBusy = 1;
        isInHeightMotion = (actor->mHeightMotion.mFlags & 0x80000000) != 0;
        if (isInHeightMotion == 0 && actor->IsMoving() == 0) {
            isBusy = 0;
        }
        return isBusy;
    }
    return 0;
}

s32 RequestPartyNpcSyscall(struct PartyNpcSyscallArgs *args) {
    s32 partyNpcId;
    s32 objectId;
    s8 *name;
    CFieldAuthoringEventState *state;

    partyNpcId = args->mPartyNpcId;
    objectId = args->mObjectId;
    name = args->mName;
    state = &gFieldAuthoringEventState;
    if (partyNpcId == -1) {
        state->RequestPartyNpc(objectId, 0x7fff, name);
    } else {
        state->RequestPartyNpc(objectId, partyNpcId, name);
    }
    return 0;
}

s32 RemovePartyNpcSyscall(s32 *args) {
    s32 objectId;
    CFieldPartyNpcManage *npcManage;
    CActor *actor;
    ActorData *data;
    CFieldContext *context;

    objectId = *args;
    npcManage = &gFieldPartyNpcManage;
    actor = npcManage->FindActor(objectId);
    if (actor) {
        data = actor->mData;
        npcManage->RemoveActor(actor);
        if (data && IsActorDataUsed(npcManage, data) == FALSE && (context = gFieldContext)) {
            context->mPartyDataManage.DeleteData(data);
        }
    }
    RemovePartyNpc(&gSaveData, objectId);
    return 0;
}

s32 StartActorOutlineSyscall(struct StartActorOutlineSyscallArgs *args) {
    s32 red;
    s32 green;
    s32 blue;
    CFieldActor *actor;

    red = args->mRed;
    green = args->mGreen;
    blue = args->mBlue;
    actor = FindFieldActor(args->mObjectId, 1);
    if (actor != NULL) {
        actor->StartOutlineFlash((u16) (red | (green << 5) | (blue << 0xa)), -1);
    }
    return 0;
}

s32 StopActorOutlineSyscall(s32 *args) {
    CFieldActor *actor;

    actor = FindFieldActor(*args, 1);
    if (actor != NULL) {
        actor->mDrawImp.ClearOutline();
    }
    return 0;
}

s32 NopFieldSyscall119(void) {
    return 0;
}

s32 HideActorShadowSyscall(s32 *args) {
    CFieldActor *actor;
    CActor *shadow;

    actor = FindFieldActor(*args, 1);
    if (actor) {
        shadow = &actor->mShadow;
        shadow->Disable();
    }
    return 0;
}

s32 ShowActorShadowSyscall(s32 *args) {
    CFieldActor *actor;

    actor = FindFieldActor(*args, 1);
    if (actor != NULL) {
        actor->ShowShadow();
    }
    return 0;
}

s32 SetActorShadowRectSyscall(struct SetActorShadowRectSyscallArgs *args) {
    s32 offsetX;
    s32 offsetY;
    s32 width;
    s32 height;
    CFieldActor *actor;

    offsetX = args->mOffsetX;
    offsetY = args->mOffsetY;
    width = args->mWidth;
    height = args->mHeight;
    actor = FindFieldActor(args->mObjectId, 1);
    if (actor) {
        actor->mShadowOffset.mX = offsetX << 0xc;
        actor->mShadowOffset.mY = offsetY << 0xc;
        actor->SetShadowScale(width, height);
    }
    return 0;
}

s32 SetActorPokemonShadowSyscall(struct ObjectPokemonIdSyscallArgs *args) {
    s32 pokemonId;
    CFieldActor *actor;
    s32 fxScale;
    s32 scale;

    pokemonId = args->mPokemonId;
    actor = FindFieldActor(args->mObjectId, 1);
    if (actor) {
        fxScale = (gPokeParamTable.GetEntry(pokemonId))->mShadowScale << 0xc;
        scale = fxScale / 0x40;
        actor->mShadowScaleX = scale;
        actor->mShadowScaleY = scale;
        actor->mShadowOffset.mX = 0;
        actor->mShadowOffset.mY = 0;
    }
    return 0;
}

s32 NopFieldSyscall124(void) {
    return 0;
}

s32 DropActorSyscall(struct DropActorSyscallArgs *args) {
    s32 acceleration;
    CFieldActor *actor;
    s32 baseHeight;
    s32 offset;

    acceleration = args->mAcceleration;
    actor = FindFieldActor(args->mObjectId, 1);
    if (actor) {
        baseHeight = actor->mHeightMotion.mBaseHeight;
        offset = actor->mHeightMotion.mOffset;
        actor->mHeightMotion.mBaseHeight = 0;
        actor->mHeightMotion.StartAccelerated(baseHeight + offset, 0, 0, acceleration);
    }
    return 0;
}

s32 JumpActorToHeightSyscall(struct JumpActorToHeightSyscallArgs *args) {
    s32 pointX;
    s32 pointY;
    s32 endHeight;
    s32 frames;
    s32 jumpHeight;
    CFieldActor *actor;
    Vec2 point;

    pointX = args->mX;
    pointY = args->mY;
    endHeight = args->mEndHeight;
    frames = args->mFrames;
    jumpHeight = args->mJumpHeight;
    actor = FindFieldActor(args->mObjectId, 1);
    if (actor) {
        point.mX = pointX << 0xc;
        point.mY = pointY << 0xc;
        actor->mMover.StartMoveByFrames(&point, frames);
        actor->mHeightMotion.StartJump(jumpHeight << 0xc, frames, endHeight << 0xc);
    }
    return 0;
}

s32 StartActorAlphaChangeSyscall(struct ObjectAlphaSyscallArgs *args) {
    s32 alpha;
    s32 frames;
    CFieldActor *actor;

    alpha = args->mAlpha;
    frames = args->mFrames;
    actor = FindFieldActor(args->mObjectId, 1);
    if (actor != NULL) {
        actor->StartAlphaFade(alpha & 0xff, frames);
    }
    return 0;
}

s32 MoveActorOutOfViewSyscall(s32 *args) {
    CFieldActor *actor;
    CFieldContext *context;
    Vec2 *center;

    actor = FindFieldActor(*args, 1);
    context = gFieldContext;
    if (actor) {
        center = &context->mCamera.mCenter;
        actor->StartLeavingView(*center);
    }
    return 0;
}

s32 StartPokemonStreamSyscall(s32 *args) {
    s32 objectId;
    s32 idClass;
    CFieldActor *actor;

    objectId = *args;
    idClass = -2;
    if ((objectId == idClass || (idClass = (objectId >> 0x1c) & 0xf) == 1 || idClass == 5) &&
        (actor = FindFieldActor(objectId, 1))) {
        ((CFieldPokemon *) actor)->StartPokemonStream();
    }
    return 0;
}

s32 EnableWildPokemonSyscall(s32 *args) {
    s32 objectId;
    u16 bitIndex;
    CFieldActor *actor;

    objectId = *args;
    bitIndex = objectId;
    if (((objectId >> 0x1c) & 0xf) == 1 && (actor = FindFieldActor(objectId, 0)) != NULL) {
        gSaveData.GetSaveValue_inline()->mDisabledWildPokemonBits &= ~(1 << bitIndex);
        if (actor->mEnabled == 0) {
            actor->Enable();
        }
    }
    return 0;
}

s32 PlayActorFootStepEffectSyscall(s32 *args) {
    CFieldActor *actor;

    actor = FindFieldActor(*args, 1);
    if (actor) {
        actor->PlayFootStep(FALSE, TRUE);
    }
    return 0;
}

s32 PlayActorFootStepSoundSyscall(s32 *args) {
    CFieldActor *actor;

    actor = FindFieldActor(*args, 1);
    if (actor) {
        actor->PlayFootStep(TRUE, FALSE);
    }
    return 0;
}

s32 MoveCameraSyscall(struct TimedPositionSyscallArgs *args) {
    s32 frames;
    s32 pointY;
    FieldCamera *camera;
    Vec2 target;

    frames = args->mFrames;
    pointY = args->mY;
    camera = &gFieldContext->mCamera;
    target.mX = args->mX << 0xc;
    target.mY = (pointY << 0xc);
    camera->MoveTo(target, frames);
    return 0;
}

s32 IsCameraMovingSyscall(void) {
    FieldCamera *camera;
    s32 isStill;

    camera = &gFieldContext->mCamera;
    if (camera) {
        isStill = camera->mMoveFrameCount == 0;
        return isStill == 0;
    }
    return 0;
}

s32 FollowPlayerWithCameraSyscall(void) {
    FieldCamera *camera;
    CFieldActor *player;

    camera = &gFieldContext->mCamera;
    if (camera != NULL && (player = FindFieldActor(-1, 1)) != NULL) {
        camera->mTargetActor = player;
        camera->mMoveFrameCount = 0;
    }
    return 0;
}

s32 FollowActorWithCameraSyscall(s32 *args) {
    s32 objectId;
    FieldCamera *camera;
    CFieldActor *actor;

    objectId = *args;
    camera = &gFieldContext->mCamera;
    if (camera != NULL && (actor = FindFieldActor(objectId, 1)) != NULL) {
        camera->mTargetActor = actor;
        camera->mMoveFrameCount = 0;
    }
    return 0;
}

s32 StopCameraFollowSyscall(void) {
    FieldCamera *camera;
    s32 v2;

    camera = &gFieldContext->mCamera;
    if (camera) {
        Vec2 center = camera->mCenter;
        camera->MoveTo(center, 0);
    }
    return 0;
}

s32 GetCameraXSyscall(void) {
    FieldCamera *camera;

    camera = &gFieldContext->mCamera;
    return camera != NULL ? camera->mCenter.mX >> 0xc : 0;
}

s32 GetCameraYSyscall(void) {
    FieldCamera *camera;

    camera = &gFieldContext->mCamera;
    return camera != NULL ? camera->mCenter.mY >> 0xc : 0;
}

static inline s32 len(Vec2 v) {
    return ComputeApproxLength(v.mX, v.mY);
}
static inline Vec2 sub(const Vec2 &a, const Vec2 &b) {
    Vec2 c;
    c.mX = a.mX - b.mX;
    c.mY = a.mY - b.mY;
    return c;
}
s32 MoveCameraBySpeedSyscall(struct SpeedPositionSyscallArgs *args) {
    s32 pointX;
    s32 pointY;
    s32 speed;
    Vec2 target;

    pointX = args->mX;
    pointY = args->mY;
    CFieldContext *context = gFieldContext;
    speed = args->mSpeed;
    target.mX = pointX << 0xc;
    target.mY = pointY << 0xc;
    context->mCamera.MoveTo(*&target, (len(sub(*&target, *&context->mCamera.mCenter)) / speed));
    return 0;
}

s32 StartCameraRotationSyscall(StartCameraRotationSyscallArgs *args) {
    gFieldContext->mCamera.StartRotation(args->mIsDecreasing, (u16) args->mGoalAngle, args->mFrames);
    return 0;
}

s32 RotateCameraToZeroSyscall(RotateCameraToZeroSyscallArgs *args) {
    gFieldContext->mCamera.StartRotation(args->mIsDecreasing, 0, args->mFrames);
    return 0;
}

s32 IsCameraRotatingSyscall(void) {
    s32 isStill;

    isStill = gFieldContext->mCamera.mRotationTimer == 0;
    return isStill == 0;
}

s32 StartFadeOutSyscall(struct FieldFadeSyscallArgs *args) {
    gScreenFaders.StartFadeOut(args->mScreen, args->mFrames, args->mMode);
    return 0;
}

s32 StartFadeInSyscall(struct FieldFadeSyscallArgs *args) {
    gScreenFaders.StartFadeIn(args->mScreen, args->mFrames, args->mMode);
    return 0;
}

s32 IsFadingSyscall(s32 *args) {
    class ScreenFaders *faders;

    faders = &gScreenFaders;
    if (!faders) {
        return 0;
    }
    return faders->IsFading(*args);
}

s32 RequestMapJumpSyscall(struct RequestMapJumpSyscallArgs *args) {
    s32 mapId;
    s32 jumpX;
    CFieldContext *context;
    s32 jumpY;
    s32 angle;

    mapId = args->mMapId;
    jumpX = args->mX;
    jumpY = args->mY;
    angle = args->mAngle;
    context = gFieldContext;
    if (context) {
        context->mJumpMapId = mapId;
        context->mJumpStartPoint = -1;
        context->mJumpX = jumpX;
        context->mJumpY = jumpY;
        context->mJumpFacingAngle = angle;
        context->mNextStateId = 4;
        context->mNextStateArg = 0;
    }
    return 0;
}

s32 SetNextScriptFunctionSyscall(char **args) {
    gSaveData.SetNextScriptFunction(*args, 1);
    return 0;
}

s32 SetNextScriptFunctionNoFadeSyscall(char **args) {
    gSaveData.SetNextScriptFunction(*args, 0);
    return 0;
}

s32 HasNextScriptFunctionSyscall(void) {
    union {
        s8 v;
        u8 pad[32];
    } name;

    gSaveData.GetNextScriptFunction((char *) &name.v);
    return name.v != 0;
}

s32 CountWildPokemonSyscall(void) {
    CFieldContext *context;
    s32 actorCount;
    CActor *actor;
    s32 enabledCount;
    s32 index;

    enabledCount = 0;
    index = 0;
    context = gFieldContext;
    actorCount = context->mWildPokemonManage->mActorCount;
    if (actorCount > 0) {
        do {
            actor = context->mWildPokemonManage->GetActor(index);
            if (actor && actor->mEnabled) {
                enabledCount++;
            }
            index++;
        } while (index < actorCount);
    }
    return enabledCount;
}

s32 StartCameraShakeSyscall(s32 *args) {
    CFieldContext *context;
    s32 range;

    context = gFieldContext;
    range = *args;
    context->mCamera.mIsShaking = TRUE;
    context->mCamera.mShakeRange = range;
    return 0;
}

s32 StopCameraShakeSyscall(void) {
    gFieldContext->mCamera.mIsShaking = FALSE;
    return 0;
}

s32 StartFieldFadeOutSyscall(s32 *args) {
    CFieldContext *context;
    s32 frames;

    context = gFieldContext;
    frames = *args;
    context->mEffectManage.mFadeState = 1;
    context->mEffectManage.mFadeFrames = 0;
    context->mEffectManage.mFadeFrameCount = frames;
    return 0;
}

s32 StartFieldFadeInSyscall(s32 *args) {
    CFieldContext *context;
    s32 frames;

    context = gFieldContext;
    frames = *args;
    context->mEffectManage.mFadeState = 3;
    context->mEffectManage.mFadeFrames = 0;
    context->mEffectManage.mFadeFrameCount = frames;
    return 0;
}

s32 IsUpperScreenLoadingSyscall(void) {
    return gFieldUpper.IsScreenReady() == 0;
}

s32 func_ov002_0211a4e0(s32 *args) {
    *(s32 *) ((s32) gSaveData.mBlock + (gSaveData.mWordOffset << 2) + (*args << 2) + 0x1830) = 1;
    return 0;
}

s32 EnableUpperFadeSyscall(void) {
    gFieldUpper.mUsesFade = TRUE;
    return 0;
}

s32 DisableUpperFadeSyscall(void) {
    gFieldUpper.mUsesFade = FALSE;
    return 0;
}

s32 EnablePlayerFollowSyscall(void) {
    gFieldUpper.EnablePlayerFollow();
    return 0;
}

s32 DisablePlayerFollowSyscall(void) {
    gFieldUpper.DisablePlayerFollow();
    return 0;
}

s32 InitCaptureDataSyscall(void) {
    InitCaptureData(&gCaptureData);
    return 0;
}

s32 SetNextScriptFunctionTwinSyscall(char **args) {
    gSaveData.SetNextScriptFunction(*args, 1);
    return 0;
}

s32 SetNextScriptNoFadeTwinSyscall(char **args) {
    gSaveData.SetNextScriptFunction(*args, 0);
    return 0;
}

s32 AddCapturePokemonSyscall(s32 *args) {
    gCaptureData.AddPokemon((u16) *args, 0, 0, 0);
    return 0;
}

s32 AddCapturePokemonWithValueSyscall(struct AddCapturePokemonWithValueSyscallArgs *args) {
    gCaptureData.AddPokemonWrapper((u16) args->mPokemonId, (u16) args->mValue);
    return 0;
}

s32 SetCaptureSeqKindSyscall(s32 *args) {
    gCaptureData.mSetup.mSeqKind = *args;
    return 0;
}

s32 SetCaptureFlag2Syscall(void) {
    gCaptureData.mSetup.mFlags = gCaptureData.mSetup.mFlags | 2;
    return 0;
}

s32 func_ov002_0211a658(s32 *args) {
    gCaptureData.mSetup.mUnk_1a = *args;
    return 0;
}

s32 SetCaptureMessageIndexSyscall(s32 *args) {
    gCaptureData.mSetup.mMessageIndex = *args;
    return 0;
}

s32 SetCaptureFlag1Syscall(void) {
    gCaptureData.mSetup.mFlags = gCaptureData.mSetup.mFlags | 1;
    return 0;
}

s32 SetCaptureTutorialIndexSyscall(s32 *args) {
    gCaptureData.mSetup.mTutorialIndex = *args;
    return 0;
}

s32 RequestCaptureSyscall(void) {
    CFieldContext *context;

    context = gFieldContext;
    if (context) {
        gSaveData.SetSceneArg(0, -1);
        gSaveData.SetSceneArg(1, -1);
        gFieldAuthoringEventState.RequestToCapture();
        context->mUpdateFlags = context->mUpdateFlags & ~3;
        context->mEffectManage.mUnk_30 = -1;
    }
    return 0;
}

s32 RequestCaptureWithArgSyscall(s32 *args) {
    CFieldContext *context;
    SaveData *saveData;

    context = gFieldContext;
    gCaptureData.mSetup.mFlags = gCaptureData.mSetup.mFlags | 1;
    saveData = ((&gSaveData));
    if (context) {
        saveData->SetSceneArg(0, -1);
        saveData->SetSceneArg(1, (s16) *args);
        gFieldAuthoringEventState.RequestToCapture();
        context->mUpdateFlags = context->mUpdateFlags & ~3;
        context->mEffectManage.mUnk_30 = *args;
    }
    return 0;
}

s32 GetCaptureResultSyscall(void) {
    return gCaptureData.mOutcome.mResult;
}

s32 func_ov002_0211a7c8(s32 *args) {
    gCaptureData.mSetup.mCaptureBgIndex = *args;
    return 0;
}

s32 func_ov002_0211a7e0(s32 *args) {
    gCaptureData.mSetup.mWeather = *args;
    return 0;
}

s32 SetCaptureFlag4Syscall(void) {
    gCaptureData.mSetup.mFlags = gCaptureData.mSetup.mFlags | 4;
    return 0;
}

s32 func_ov002_0211a814(void) {
    gSaveData.mFlags = gSaveData.mFlags | 8;
    return 0;
}

s32 StartBannerSyscall(s32 *args) {
    gMessageWindow.func_0201df40(*args);
    return 0;
}

void GetBannerStateSyscall(void) {
    gMessageWindow.func_0201df68();
}

s32 ReleaseBannerSyscall(void) {
    gMessageWindow.func_0201df70();
    return 0;
}

s32 RequestChapterJumpSyscall(s32 *args) {
    s32 chapter;
    CFieldContext *context;

    chapter = args[0];
    context = gFieldContext;
    if (context != NULL) {
        gSaveData.GetSaveValue_inline()->mChapter = chapter;
        context->mNextStateId = 0x10;
        context->mNextStateArg = 0;
    }
    return 0;
}

s32 StartChapterSyscall(StartChapterSyscallArgs *args) {
    s32 chapter;
    CFieldContext *context;
    s32 sceneArg;
    SaveData *saveData;

    chapter = args->mChapter;
    context = gFieldContext;
    sceneArg = args->mSceneArg;
    saveData = &gSaveData;
    if (context) {
        saveData->GetSaveValue_inline()->mChapter = chapter;
        saveData->SetSceneArg(0, (s16) sceneArg);
        if (context->mNextSceneId < 0) {
            context->mNextSceneId = SCENE_ID_SAVE_BETWEEN_CHAPTERS;
        }
    }
    return 0;
}

s32 GetChapterSyscall(void) {
    return gSaveData.GetSaveValue_inline()->mChapter;
}

s32 NopFieldSyscall186(void) {
    return 0;
}

s32 NopFieldSyscall187(void) {
    return 0;
}

s32 NopFieldSyscall188(void) {
    return 0;
}

s32 GetPlayerSexSyscall(void) {
    return gSaveData.GetSaveValue_inline2();
}

s32 NopFieldSyscall190(void) {
    return 0;
}

s32 GetPlayerLevelSyscall(void) {
    return gSaveData.GetSaveValue_inline3();
}

s32 SetPlayerGaugeSyscall(s32 *args) {
    s32 gauge;

    gauge = args[0] & 0xff;
    if (gauge == 0) {
        gauge = gFieldContext->GetPlayerGaugeMax(-1);
    }
    gFieldContext->SetGauge(gauge, -1);
    return 0;
}

s32 ClearPlayerGaugeSyscall(void) {
    gFieldContext->SetGauge(0, -1);
    return 0;
}

void GetPlayerGaugeSyscall(void) {
    gFieldContext->GetGauge(-1);
}

void GetPlayerGaugeMaxSyscall(void) {
    gFieldContext->GetPlayerGaugeMax(-1);
}

s32 SetPlayerGaugeWithEffectSyscall(s32 *args) {
    s32 gauge;

    gauge = args[0] & 0xff;
    if (gauge == 0) {
        gauge = gFieldContext->GetPlayerGaugeMax(-1);
    }
    gFieldContext->mPlayerGauge->SetGaugeValueWithEffect(1, gauge);
    gSaveData.SetGaugeValue(gauge);
    return 0;
}

void IsPlayerGaugeEffectPlayingSyscall(void) {
    gFieldContext->mPlayerGauge->IsValueEffectPlaying();
}

s32 GetRideKindSyscall(void) {
    s32 rideKind;

    rideKind = gSaveData.GetSaveValue_inline()->mRideKind;
    return rideKind >= 0 ? rideKind + 1 : 0;
}

s32 EndRideSyscall(void) {
    CFieldPlayer *player;
    CFieldContext *context;
    ActorData *shadowData;
    CFieldPokemon *partner;
    CFieldPlayer *playerNow;

    if (gSaveData.GetSaveValue_inline()->mRideKind >= 0) {
        context = gFieldContext;
        player = context->GetPlayer(-1);
        gSaveData.GetSaveValue_inline()->mRideKind = -1;
        player->mRideKind = -1;
        player->ApplyPlayerData();
        player->SetAnim(1, 1);
        player->mHeightMotion.mBaseHeight = 0;
        context->mPlayerDataManage.DeleteData(player->mRideData);
        player->mRideData = NULL;
        shadowData = player->mRide2ShadowData;
        if (shadowData != NULL) {
            context->mPlayerDataManage.DeleteData(shadowData);
            player->mRide2ShadowData = NULL;
        }
        player->mDrawImp.ClearAfterimages();
        player->mDrawImp.ClearOutline();
        context->LoadPartyForMapKind();
        gFieldPartyManage.PlaceAt(player->GetPosition());
        gFieldPartyNpcManage.PlaceAt(player->GetPosition());
        partner = context->mPartnerPokemon;
        if (partner) {
            playerNow = context->GetPlayer(-1);
            partner->SetPosition(playerNow->GetPosition());
        }
        player->mIsRiding = FALSE;
        gSoundManager.func_02021bb4();
        if (gSoundManager.HasStoredSeq() != 0) {
            gSoundManager.LoadStoredSeqGroup();
            gSoundManager.StartStoredSeq(0);
        } else {
            gSoundManager.RestoreMapSeqGroup();
            gSoundManager.StartMapSeq(0);
        }
        context->GetPlayer(-1)->EnableFootSteps(0x1cc, 0x18);
        context->mCamera.ResetOffset();
        player->mSpeed = 0x1ccc;
        player->mSpeed = player->mMaxSpeed;
        context->mPlayerGauge->SetButtonVariant(0);
    }
    return 0;
}

BOOL gIsRidePartyLoadPending;

static inline BOOL EndRideStagedLoadSyscall_inline(CBinaryFileLoadManage *p) {
    return p->mQueueReadIndex != p->mQueueWriteIndex;
}

s32 EndRideStagedLoadSyscall(void) {
    CFieldPlayer *player;
    ActorData *shadowData;
    CBinaryFileLoadManage *fileManage;
    s32 wasAsync;
    CFieldPokemon *partner;
    CFieldPlayer *playerNow;

    if (gSaveData.GetSaveValue_inline()->mRideKind >= 0) {
        CFieldContext *context = gFieldContext;
        player = context->GetPlayer(-1);
        gSaveData.GetSaveValue_inline()->mRideKind = -1;
        player->mRideKind = -1;
        player->ApplyPlayerData();
        player->SetAnim(1, 1);
        player->mHeightMotion.mBaseHeight = 0;
        context->mPlayerDataManage.DeleteData(player->mRideData);
        player->mRideData = NULL;
        shadowData = player->mRide2ShadowData;
        if (shadowData != NULL) {
            context->mPlayerDataManage.DeleteData(shadowData);
            player->mRide2ShadowData = NULL;
        }
        player->mDrawImp.ClearAfterimages();
        player->mDrawImp.ClearOutline();
        if (gScreenFaders.IsFadedOut(0) == 1 && !EndRideStagedLoadSyscall_inline(*&gBinaryFileLoadManage)) {
            fileManage = gBinaryFileLoadManage;
            wasAsync = fileManage->mIsAsync;
            fileManage->SetAsync(0, "BinaryFileLoadManage.h", 0x18a, "");
            context->LoadPartyForMapKind();
            gFieldPartyManage.PlaceAt(player->GetPosition());
            gFieldPartyNpcManage.PlaceAt(player->GetPosition());
            partner = context->mPartnerPokemon;
            if (partner) {
                playerNow = context->GetPlayer(-1);
                partner->SetPosition(playerNow->GetPosition());
            }
            gBinaryFileLoadManage->SetAsync(wasAsync, "BinaryFileLoadManage.h", 0x18a, "");
        } else {
            context->StartPartyLoad();
            gIsRidePartyLoadPending = TRUE;
        }
        player->mIsRiding = FALSE;
        gSoundManager.func_02021bb4();
        if (gSoundManager.HasStoredSeq() != 0) {
            gSoundManager.LoadStoredSeqGroup();
            gSoundManager.StartStoredSeq(0);
        } else {
            gSoundManager.RestoreMapSeqGroup();
            gSoundManager.StartMapSeq(0);
        }
        context->GetPlayer(-1)->EnableFootSteps(0x1cc, 0x18);
        context->mCamera.ResetOffset();
        player->mSpeed = 0x1ccc;
        player->mSpeed = player->mMaxSpeed;
        context->mPlayerGauge->SetButtonVariant(0);
    }
    return 0;
}

s32 WaitPartyLoadSyscall(void) {
    s32 isLoading;
    CFieldContext *context;
    CFieldPlayer *player;
    CFieldPokemon *partner;
    CFieldPlayer *playerNow;

    isLoading = gFieldContext->IsPartyLoading();
    if (isLoading == 0 && (*&gIsRidePartyLoadPending) != FALSE) {
        context = gFieldContext;
        player = context->GetPlayer(-1);
        gFieldPartyManage.PlaceAt(player->GetPosition());
        gFieldPartyNpcManage.PlaceAt(player->GetPosition());
        partner = context->mPartnerPokemon;
        if (partner) {
            playerNow = context->GetPlayer(-1);
            partner->SetPosition(playerNow->GetPosition());
        }
        (*&gIsRidePartyLoadPending) = FALSE;
    }
    return isLoading;
}

s32 HidePlayerGaugeSyscall(void) {
    gFieldContext->mPlayerGauge->func_ov002_020d4140_inline2();
    return 0;
}

s32 ShowPlayerGaugeSyscall(void) {
    gFieldContext->mPlayerGauge->func_ov002_02116a40_inline();
    return 0;
}

s32 RequestTitleSyscall(void) {
    CFieldContext *context;

    context = gFieldContext;
    if (context != NULL) {
        context->mNextStateId = 9;
        context->mNextStateArg = 0;
        context->mUpdateFlags &= ~3;
    }
    return 0;
}

s32 NopFieldSyscall205(void) {
    return 0;
}

s32 NopFieldSyscall206(void) {
    return 0;
}

s32 GetCustomPointsSyscall(void) {
    return gSaveData.GetSaveValue_inline()->mCustomPoints ^ gSaveData.GetSaveValue_inline()->mCustomPointsKey;
}

void AddCustomPointsSyscall(s32 *args) {
    gSaveData.AddCustomPoints(*args);
}

s32 SetCustomPointsSyscall(s32 *args) {
    gSaveData.SetCustomPoints(*args);
    return 0;
}

s32 ShowSingleUpperScreenSyscall(s32 *args) {
    gSaveData.SetSceneArg(0, (s16) *args);
    gFieldUpper.ChangeScreen(FIELD_UPPER_SCREEN_SINGLE, 0, 1, 0);
    return 0;
}

s32 RestoreNormalUpperScreenSyscall(void) {
    CFieldUpper *upper;
    s32 shownKind;
    s32 mapScreenKind;
    s32 nextKind;

    upper = &gFieldUpper;
    shownKind = upper->mScreenKind;
    mapScreenKind = gFieldContext->mMapKind != 0xa ? FIELD_UPPER_SCREEN_NORMAL : FIELD_UPPER_SCREEN_LOBBY;
    if ((mapScreenKind != shownKind || (nextKind = upper->mNextScreenKind) != FIELD_UPPER_SCREEN_NONE) &&
        mapScreenKind != upper->mNextScreenKind) {
        upper->ChangeScreen(mapScreenKind, 0, 1, 0);
    }
    return 0;
}

s32 ShowNormalUpperScreenSyscall(void) {
    CFieldUpper *upper = &gFieldUpper;
    upper->ChangeScreen((gFieldContext->mMapKind != 0xa ? FIELD_UPPER_SCREEN_NORMAL : FIELD_UPPER_SCREEN_LOBBY), 0, 1,
                        0);
    return 0;
}

s32 GetUpperSwitchStateSyscall(void) {
    CFieldUpper *upper;

    upper = (&gFieldUpper);
    return upper ? upper->mSwitchState : FIELD_UPPER_SWITCH_NONE;
}

s32 func_ov002_0211b2ec(s32 *args) {
    gSaveData.GetSaveValue_inline()->mUnk_3f = *args;
    return 0;
}

s32 func_ov002_0211b310(void) {
    return gSaveData.GetSaveValue_inline()->mUnk_3f;
}

s32 StartSignSceneSyscall(char **args) {
    CFieldContext *context;
    CFieldContext *contextAgain;

    gSaveData.SetNextScriptFunction(*args, 1);
    context = gFieldContext;
    gSignSceneData.SetCaptureBgIndex(context->GetCaptureBgIndex());
    contextAgain = gFieldContext;
    if (contextAgain->mNextSceneId < 0) {
        contextAgain->mNextSceneId = SCENE_ID_SIGN;
    }
    return 0;
}

s32 StartSignSceneNoFadeSyscall(char **args) {
    CFieldContext *context;
    CFieldContext *contextAgain;

    gSaveData.SetNextScriptFunction(*args, 0);
    context = gFieldContext;
    gSignSceneData.SetCaptureBgIndex(context->GetCaptureBgIndex());
    contextAgain = gFieldContext;
    if (contextAgain->mNextSceneId < 0) {
        contextAgain->mNextSceneId = SCENE_ID_SIGN;
    }
    return 0;
}

void GetSignIndexSyscall(void) {
    gSignSceneData.GetSignIndex();
}

void GetSignScoreSyscall(void) {
    gSignSceneData.GetSignScore();
}

s32 ShowPlayerIconSyscall(void) {
    CUpperScreenBase *screen;
    CFieldUpper *upper;

    gSaveData.mFlags |= 2;
    upper = &gFieldUpper;
    if (upper->mScreenKind == FIELD_UPPER_SCREEN_NORMAL && (screen = upper->mScreen)) {
        ((CFieldUpperNormal *) screen)->SetPlayerIconVisible(TRUE);
    }
    return 0;
}

s32 HidePlayerIconSyscall(void) {
    CUpperScreenBase *screen;
    CFieldUpper *upper;

    gSaveData.mFlags &= ~2;
    upper = &gFieldUpper;
    if (upper->mScreenKind == FIELD_UPPER_SCREEN_NORMAL && (screen = upper->mScreen)) {
        ((CFieldUpperNormal *) screen)->SetPlayerIconVisible(FALSE);
    }
    return 0;
}

s32 RequestDoubleScreenSceneSyscall(s32 *args) {
    CFieldContext *context;

    context = gFieldContext;
    gDoubleScreenSceneParams.mScriptIndex = *args;
    if (context->mNextSceneId < 0) {
        context->mNextSceneId = SCENE_ID_DOUBLE_SCREEN;
    }
    return 0;
}

s32 RequestStylerCustomSceneSyscall(char **args) {
    CFieldContext *context;

    gSaveData.SetNextScriptFunction(*args, 1);
    gSaveData.SetSaveValue(0x21, 1);
    context = gFieldContext;
    if (context->mNextSceneId < 0) {
        context->mNextSceneId = SCENE_ID_STYLER_CUSTOM;
    }
    return 0;
}

s32 RequestNameEntrySceneSyscall(char **args) {
    CFieldContext *context;

    gSaveData.SetNextScriptFunction(*args, 1);
    context = gFieldContext;
    if (context->mNextSceneId < 0) {
        context->mNextSceneId = SCENE_ID_NAME_ENTRY_US;
    }
    return 0;
}

s32 RequestScriptFunctionSyscall(char **args) {
    gFieldAuthoringEventState.RequestScriptFunction(*args);
    return 0;
}

s32 CheckBrowserCapturedTotalSyscall(void) {
    s32 total;
    s32 index;
    s32 state;

    total = 0;
    index = 0;
    do {
        state = gSaveData
                    .GetBrowserEntry(
                        (gPokeParamTable.GetEntry((gBrowserTable.GetEntry(index))->mPokemonId))->mBrowserNumber)
                    ->mUnk_00;
        index++;
        if (state >= 3) {
            total++;
        }
    } while (index < 0x12d);
    if (total == 0x12c) {
        return 2;
    }
    return total >= 0x12d;
}

s32 CheckQuestValueTotalSyscall(void) {
    s32 total;

    total = 0;
    for (s32 quest = 0; quest < 0x3c; quest++) {
        if (gSaveData.GetQuestValue(quest, 0) == 6) {
            total++;
        }
    }
    if (total == 0x3b) {
        return 2;
    }
    return total >= 0x3c;
}

s32 NopFieldSyscall228(void) {
    return 0;
}

s32 CheckBrowserState6TotalSyscall(void) {
    s32 total;
    s32 index;
    s32 state;

    total = 0;
    index = 0;
    do {
        state = gSaveData
                    .GetBrowserEntry(
                        (gPokeParamTable.GetEntry((gBrowserTable.GetEntry(index))->mPokemonId))->mBrowserNumber)
                    ->mUnk_00;
        index++;
        if (state == 6) {
            total++;
        }
    } while (index < 0x12d);
    if (total == 0x12c) {
        return 2;
    }
    return total >= 0x12d;
}

s32 StartSignRegisterSyscall(struct SignRegisterSyscallArgs *args) {
    s32 saveValue;
    CFieldContext *context;
    CFieldContext *contextAgain;

    saveValue = args->mValue;
    gSaveData.SetNextScriptFunction(args->mFunctionName, 1);
    gSaveData.SetSaveValue(0x1d, saveValue & 0xff);
    context = gFieldContext;
    gSignSceneData.SetCaptureBgIndex(context->GetCaptureBgIndex());
    contextAgain = gFieldContext;
    if (contextAgain->mNextSceneId < 0) {
        contextAgain->mNextSceneId = SCENE_ID_SIGN_REGISTER;
    }
    return 0;
}

s32 StartSignRegisterNoFadeSyscall(struct SignRegisterSyscallArgs *args) {
    s32 saveValue;
    CFieldContext *context;
    CFieldContext *contextAgain;

    saveValue = args->mValue;
    gSaveData.SetNextScriptFunction(args->mFunctionName, 0);
    gSaveData.SetSaveValue(0x1d, saveValue & 0xff);
    context = gFieldContext;
    gSignSceneData.SetCaptureBgIndex(context->GetCaptureBgIndex());
    contextAgain = gFieldContext;
    if (contextAgain->mNextSceneId < 0) {
        contextAgain->mNextSceneId = SCENE_ID_SIGN_REGISTER;
    }
    return 0;
}

s32 ShowPokemonUpperScreenSyscall(s32 *args) {
    gSaveData.SetSceneArg(0, (s16) *args);
    gSaveData.SetSceneArg(1, 0);
    gFieldContext->mUpper->ChangeScreen(FIELD_UPPER_SCREEN_POKEMON, 0, 1, 0);
    return 0;
}

s32 HidePartySyscall(void) {
    CFieldContext *context;

    context = gFieldContext;
    context->mActiveFlags = context->mActiveFlags & ~0x30;
    gFieldAuthoringEventState.mHiddenFlags = (gFieldAuthoringEventState.mHiddenFlags & ~1) | 1;
    return 0;
}

s32 ShowPartySyscall(void) {
    CFieldPlayer *player;
    CFieldPokemon *partner;
    CFieldPlayer *playerNow;
    s32 *v5;
    s32 v6;

    CFieldContext *context = gFieldContext;
    context->mActiveFlags = context->mActiveFlags | 0x30;
    player = context->GetPlayer(-1);
    gFieldPartyManage.PlaceAt(player->GetPosition());
    partner = context->mPartnerPokemon;
    if (partner) {
        playerNow = context->GetPlayer(-1);
        partner->SetPosition(playerNow->GetPosition());
    }
    gSaveData.GetSaveValue_inline()->mIsPartyHidden = FALSE;
    gFieldAuthoringEventState.mHiddenFlags = gFieldAuthoringEventState.mHiddenFlags & ~1;
    return 0;
}

s32 AbsorbPartySyscall(s32 *args) {
    CFieldAuthoringEventState *state;
    s32 absorbMask;
    s32 wordOffset;
    Unkov026_020df464 *block;
    s32 mask;
    SaveData *saveData __attribute__((aligned(4)));

    saveData = &gSaveData;
    mask = *args;
    block = saveData->mBlock;
    wordOffset = saveData->mWordOffset;
    absorbMask = mask;
    state = &gFieldAuthoringEventState;
    if (block->mUnk_00F[wordOffset].mUnk_00_8 != 0 || block->mUnk_00F[wordOffset].mUnk_00_9 != 0 ||
        state->mIsPartyHidden != 0) {
        absorbMask &= ~ABSORB_PARTY_POKEMON;
    }
    if (block->mUnk_00F[wordOffset].mUnk_00_15 != 0 || state->mIsPartnerHidden != 0) {
        absorbMask &= ~ABSORB_PARTNER_POKEMON;
    }
    if (block->mUnk_00F[wordOffset].mUnk_00_16 != 0 || state->mIsPartyNpcHidden != 0) {
        absorbMask &= ~ABSORB_PARTY_NPCS;
    }
    gFieldPartyManage.SetAbsorbing(TRUE, absorbMask);
    if ((mask & ABSORB_PARTY_POKEMON) != 0) {
        state->mHiddenFlags = (state->mHiddenFlags & ~1) | 1;
    }
    if ((mask & ABSORB_PARTNER_POKEMON) != 0) {
        state->mHiddenFlags = state->mHiddenFlags | 2;
    }
    if ((mask & ABSORB_PARTY_NPCS) != 0) {
        state->mHiddenFlags = state->mHiddenFlags | 4;
    }
    return 0;
}

s32 AbsorbWholePartySyscall(void) {
    SaveData *saveData __attribute__((aligned(4)));
    CFieldAuthoringEventState *state;
    s32 wordOffset;
    s32 mask;

    saveData = &gSaveData;
    state = &gFieldAuthoringEventState;
    Unkov026_020df464 *block = saveData->mBlock;
    wordOffset = saveData->mWordOffset;
    mask = ABSORB_PARTY_POKEMON | ABSORB_PARTY_NPCS | ABSORB_PARTNER_POKEMON;
    if (block->mUnk_00F[wordOffset].mUnk_00_8 != 0 || block->mUnk_00F[wordOffset].mUnk_00_9 != 0 ||
        state->mIsPartyHidden != 0) {
        mask &= ~ABSORB_PARTY_POKEMON;
    }
    if (block->mUnk_00F[wordOffset].mUnk_00_15 != 0 || state->mIsPartnerHidden != 0) {
        mask &= ~ABSORB_PARTNER_POKEMON;
    }
    if (block->mUnk_00F[wordOffset].mUnk_00_16 != 0 || state->mIsPartyNpcHidden != 0) {
        mask &= ~ABSORB_PARTY_NPCS;
    }
    gFieldPartyManage.SetAbsorbing(TRUE, mask);
    state->mHiddenFlags = (state->mHiddenFlags & ~1) | 7;
    return 0;
}

void IsAbsorbChangePendingSyscall(void) {
    gFieldPartyManage.IsAbsorbChangePending();
}

s32 ReleaseAbsorbedPartySyscall(s32 *args) {
    SaveData *saveData __attribute__((aligned(4)));
    s32 wordOffset;
    s32 releaseMask;
    CFieldAuthoringEventState *state;

    saveData = &gSaveData;
    s32 mask = *args;
    Unkov026_020df464 *block = saveData->mBlock;
    wordOffset = saveData->mWordOffset;
    releaseMask = mask;
    state = &gFieldAuthoringEventState;
    if (block->mUnk_00F[wordOffset].mUnk_00_8 != 0 ||
        (block->mUnk_00F[wordOffset].mUnk_00_9 == 0 && state->mIsPartyHidden == 0)) {
        releaseMask &= ~ABSORB_PARTY_POKEMON;
    }
    if (block->mUnk_00F[wordOffset].mUnk_00_15 == 0 && state->mIsPartnerHidden == 0) {
        releaseMask &= ~ABSORB_PARTNER_POKEMON;
    }
    if (block->mUnk_00F[wordOffset].mUnk_00_16 == 0 && state->mIsPartyNpcHidden == 0) {
        releaseMask &= ~ABSORB_PARTY_NPCS;
    }
    gFieldPartyManage.SetAbsorbing(FALSE, releaseMask);
    if ((mask & ABSORB_PARTY_POKEMON) != 0) {
        state->mHiddenFlags &= ~1;
        gSaveData.GetSaveValue_inline()->mIsPartyHidden = FALSE;
    }
    if ((mask & ABSORB_PARTNER_POKEMON) != 0) {
        state->mHiddenFlags &= ~2;
        gSaveData.GetSaveValue_inline()->mIsPartnerHidden = FALSE;
    }
    if ((mask & ABSORB_PARTY_NPCS) != 0) {
        state->mHiddenFlags &= ~4;
        gSaveData.GetSaveValue_inline()->mIsPartyNpcHidden = FALSE;
    }
    return 0;
}

s32 NopFieldSyscall239(void) {
    return 0;
}

s32 NopFieldSyscall240(void) {
    return 0;
}

s32 NopFieldSyscall241(void) {
    return 0;
}

s32 NopFieldSyscall242(void) {
    return 0;
}

void GetPartyCountSyscall(void) {
    gSaveData.GetPartyCount(-1);
}

s32 CountPartyPokemonByIdSyscall(s32 *args) {
    s32 pokemonId;
    s32 count;
    s32 index;

    count = 0;
    pokemonId = *args;
    index = 0;
    if (gSaveData.GetPartyCount(count - 1) > 0) {
        do {
            if (pokemonId == gSaveData.GetPartyPokemonId(index, -1)) {
                count++;
            }
            index++;
        } while (index < gSaveData.GetPartyCount(-1));
    }
    return count;
}

s32 HasPartyObjectSyscall(s32 *args) {
    s32 otherClassId;
    s32 idMiddle;
    u32 idLow;
    s32 middleBits;
    s32 index;
    s32 value;

    value = *args;
    middleBits = 0xfff & (value >> 0x10);
    index = 0;
    idLow = value << 0x10;
    if (gSaveData.GetPartyCount(index - 1) > 0) {
        idMiddle = middleBits << 0x10;
        otherClassId = idMiddle | 0x50000000 | (idLow >> 0x10);
        do {
            if (otherClassId == gSaveData.GetPartyObjectId(index, -1)) {
                return 1;
            }
            if ((idMiddle | 0x10000000 | (idLow >> 0x10)) == gSaveData.GetPartyObjectId(index, -1)) {
                return 1;
            }
            index++;
        } while (index < gSaveData.GetPartyCount(-1));
    }
    return 0;
}

s32 NopFieldSyscall246(void) {
    return 0;
}

s32 GetShowsPartnerSyscall(void) {
    return gSaveData.GetSaveValue_inline()->mShowsPartner;
}

s32 GetPartyObjectIdSyscall(struct NthPokemonSyscallArgs *args) {
    s32 pokemonId;
    s32 nth;
    s32 index;

    index = 0;
    pokemonId = args->mPokemonId;
    nth = args->mNth;
    if (gSaveData.GetPartyCount(index - 1) > 0) {
        do {
            if (pokemonId == gSaveData.GetPartyPokemonId(index, -1)) {
                if (nth <= 0) {
                    return gSaveData.GetPartyObjectId(index, -1);
                }
                nth--;
            }
            index++;
        } while (index < gSaveData.GetPartyCount(-1));
    }
    return -1;
}

s32 NopFieldSyscall249(void) {
    return 0;
}

s32 NopFieldSyscall250(void) {
    return 0;
}

s32 func_ov002_0211be48(void) {
    struct Unkov026_020df464 *block;
    s32 wordOffset;

    block = gSaveData.mBlock;
    wordOffset = gSaveData.mWordOffset;
    block->mUnk_00[wordOffset] = block->mUnk_00[wordOffset] | 2;
    return 0;
}

s32 NopFieldSyscall252(void) {
    return 0;
}

s32 NopFieldSyscall253(void) {
    return 0;
}

s32 SuspendPokemonStateSyscall(s32 *args) {
    s32 objectId;
    s32 isPartner;
    s32 caseValue;
    CFieldActor *actor;

    objectId = *args;
    isPartner = 0;
    caseValue = objectId + 0xa;
    switch (caseValue) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 8:
            isPartner = 1;
            break;
    }
    if ((isPartner != 0 || ((objectId >> 0x1c) & 0xf) == 5) && (actor = FindFieldActor(objectId, 1))) {
        ((CFieldPokemon *) actor)->mIsStateSuspended = TRUE;
    }
    return 0;
}

s32 ResumePokemonStateSyscall(s32 *args) {
    s32 objectId;
    s32 isPartner;
    s32 caseValue;
    CFieldActor *actor;

    objectId = *args;
    isPartner = 0;
    caseValue = objectId + 0xa;
    switch (caseValue) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 8:
            isPartner = 1;
            break;
    }
    if ((isPartner != 0 || ((objectId >> 0x1c) & 0xf) == 5) && (actor = FindFieldActor(objectId, 1))) {
        ((CFieldPokemon *) actor)->mIsStateSuspended = FALSE;
    }
    return 0;
}

s32 func_ov002_0211bf7c(void) {
    struct Unkov026_020df464 *block;
    s32 wordOffset;

    block = gSaveData.mBlock;
    wordOffset = gSaveData.mWordOffset;
    block->mUnk_00[wordOffset] = block->mUnk_00[wordOffset] | 2;
    return 0;
}

s32 func_ov002_0211bfa0(void) {
    struct Unkov026_020df464 *block;
    s32 wordOffset;

    block = gSaveData.mBlock;
    wordOffset = gSaveData.mWordOffset;
    block->mUnk_00[wordOffset] = block->mUnk_00[wordOffset] & ~2;
    return 0;
}

s32 GetShowsPartnerTwinSyscall(void) {
    return gSaveData.GetSaveValue_inline()->mShowsPartner;
}

s32 RemovePartyPokemonSyscall(struct NthPokemonSyscallArgs *args) {
    s32 pokemonId;
    s32 nth;
    s32 objectId;
    CFieldPokemon *pokemon;
    CFieldContext *context;
    struct ActorData *data;
    s32 index;

    CFieldPartyManage *partyManage = &gFieldPartyManage;
    pokemonId = args->mPokemonId;
    nth = args->mNth;
    if (partyManage->mActorCount != 0) {
        objectId = partyManage->FindObjectIdByPokemonId(pokemonId, nth);
        if (objectId != -1 && (pokemon = partyManage->FindActor(objectId))) {
            context = gFieldContext;
            data = pokemon->mData;
            context->GetCompanions(-1)->RemoveFollower(pokemon);
            gSaveData.RemovePartyPokemon(objectId);
            partyManage->RemoveActor(pokemon);
            gFieldContext->mPartyDataManage.DeleteData(data);
            return 1;
        }
    } else {
        for (index = 0; index < gSaveData.GetPartyCount(-1); index++) {
            if (pokemonId == gSaveData.GetPartyPokemonId(index, -1)) {
                if (nth <= 0) {
                    RemovePartyPokemonAt(&gSaveData, index, -1);
                    return 1;
                }
                nth--;
            }
        }
    }
    return 0;
}

s32 RemovePartyObjectSyscall(s32 *args) {
    CFieldPartyManage *partyManage;
    CFieldPokemon *pokemon;
    CFieldContext *context;
    struct ActorData *data;

    s32 objectId = *args;
    partyManage = &gFieldPartyManage;
    if (objectId != 0) {
        if (partyManage->mActorCount != 0) {
            pokemon = partyManage->FindActor(objectId);
            if (pokemon) {
                context = gFieldContext;
                data = pokemon->mData;
                context->GetCompanions(-1)->RemoveFollower(pokemon);
                gSaveData.RemovePartyPokemon(objectId);
                partyManage->RemoveActor(pokemon);
                gFieldContext->mPartyDataManage.DeleteData(data);
                return 1;
            }
        } else if (gSaveData.GetPartyCount(-1) != 0) {
            return gSaveData.RemovePartyPokemon(objectId);
        }
    }
    return 0;
}

s32 IsPartyAbsorbedSyscall(void) {
    return gSaveData.GetSaveValue_inline()->mIsPartyAbsorbed;
}

s32 EndPartyAbsorbSyscall(void) {
    s32 unusedWord;
    Unkov026_020df464 *block;
    s32 wordOffset;

    unusedWord = gSaveData.mBlock->mUnk_00[gSaveData.mWordOffset];
    if (((struct {
             u32 p : 8;
             u32 f : 1;
         } *) &(*&gSaveData)
             .mBlock->mUnk_00[gSaveData.mWordOffset])
            ->f != 0) {
        if (((struct {
                 u32 p : 9;
                 u32 f : 1;
             } *) &(*&gSaveData)
                 .mBlock->mUnk_00[gSaveData.mWordOffset])
                ->f == 0) {
            gFieldPartyManage.SetAbsorbing(FALSE, ABSORB_PARTY_POKEMON);
        }
        block = (gSaveData.mBlock);
        wordOffset = gSaveData.mWordOffset;
        block->mUnk_00[wordOffset] = block->mUnk_00[wordOffset] & ~0x100;
    }
    return 0;
}

s32 StartAvalancheSyscall(void) {
    gEnvEffectManage.StartEffect(0x32, -1);
    return 0;
}

s32 StopAvalancheSyscall(void) {
    gEnvEffectManage.StopEffect(0x32, -1);
    return 0;
}

s32 SetEffectPairParamsSyscall(struct SetEffectPairParamsSyscallArgs *args) {
    u32 instanceIndex;
    s32 posX;
    s32 posY;
    s32 angle;
    s32 height;

    instanceIndex = args->mInstanceIndex;
    posX = args->mX;
    posY = args->mY;
    angle = args->mAngle;
    height = args->mHeight;
    EnvEffectParams params;
    params.mPosition.mX = posX << 0xc;
    params.mPosition.mY = posY << 0xc;
    gEnvEffectManage.SetEffectParams(0x2f, instanceIndex, &params);
    params.mHeight = height;
    params.mAngle = angle + 0x4000;
    gEnvEffectManage.SetEffectParams(0x2e, instanceIndex, &params);
    return 0;
}

s32 SwitchEffectPairSyscall(struct SwitchEffectPairSyscallArgs *args) {
    u32 instanceIndex;

    instanceIndex = args->mInstanceIndex;
    if (args->mStops == 0) {
        gEnvEffectManage.StartEffect(0x2e, instanceIndex);
        gEnvEffectManage.StartEffect(0x2f, instanceIndex);
    } else {
        gEnvEffectManage.StopEffect(0x2e, instanceIndex);
        gEnvEffectManage.StopEffect(0x2f, instanceIndex);
    }
    return 0;
}

s32 SpawnEffectGroupSyscall(struct SpawnEffectGroupSyscallArgs *args) {
    s32 posX __attribute__((aligned(4)));
    s32 posY;
    s32 delay;
    s32 i;
    s32 rightSpread;

    posX = args->mX;
    posY = args->mY;
    delay = args->mDelay;
    EnvEffectParams params;
    params.mEffectId = 0x33;
    params.mPosition.mX = (posX << 0xc);
    params.mPosition.mY = posY - 0xff << 0xc;
    params.mStartDelay = delay;
    params.mSortsByY = 0;
    params.mDrawOrder = posY + 8;
    gEnvEffectManage.SpawnEffect(&params);
    params.Init();
    params.mPosition.mX = (posX << 0xc);
    params.mEffectId = 0x34;
    params.mPosition.mY = posY + 4 << 0xc;
    params.mStartDelay = delay + 5;
    params.mSortsByY = 0;
    params.mDrawOrder = posY + 0xc;
    gEnvEffectManage.SpawnEffect(&params);
    i = 0;
    while (i < 3) {
        params.mEffectId = 0x35;
        params.mPosition.mX = (posX << 0xc);
        params.mPosition.mY = posY - 7 << 0xc;
        params.mStartDelay = delay + 7 + (i << 3);
        params.mSortsByY = 0;
        params.mDrawOrder = -0x100;
        gEnvEffectManage.SpawnEffect(&params);
        i++;
    }
    rightSpread = data_020c20bc_inline(8) + 4;
    params.mEffectId = 0x36;
    params.mPosition.mX = posX + 4 + rightSpread << 0xc;
    params.mPosition.mY = posY + 1 << 0xc;
    params.mStartDelay = delay + rightSpread;
    params.mSortsByY = 0;
    params.mDrawOrder = posY + 0xa;
    params.mAngle = 0xce00;
    params.mSpeed = 0x2000;
    gEnvEffectManage.SpawnEffect(&params);
    s32 leftSpread = data_020c20bc_inline(8) + 4;
    params.mEffectId = 0x36;
    params.mPosition.mX = posX - 4 - leftSpread << 0xc;
    params.mPosition.mY = posY + 1 << 0xc;
    params.mStartDelay = delay + leftSpread;
    params.mSortsByY = 0;
    params.mDrawOrder = posY + 0xa;
    params.mFlipFlags = ENV_QUAD_FLIP_S;
    params.mAngle = 0xb400;
    params.mSpeed = 0x1800;
    gEnvEffectManage.SpawnEffect(&params);
    return 0;
}

s32 StartEffectGroupSyscall(void) {
    gEnvEffectManage.StartEffect(0x33, -1);
    gEnvEffectManage.StartEffect(0x34, -1);
    gEnvEffectManage.StartEffect(0x35, -1);
    return 0;
}

s32 AddEffectAtSyscall(struct AddSkyEffectAtSyscallArgs *args) {
    gEnvEffectManage.AddEffectAt(args->mEffectId, args->mX, args->mY, NULL, -1);
    return 0;
}

s32 RequestEffectFadeSyscall(struct EffectFadeSyscallArgs *args) {
    CCapturePokemon *value;
    EnvEffectManage *effectManage;

    value = args->mUnk_04;
    effectManage = &gEnvEffectManage;
    if (args->mIsFadeIn == 0) {
        effectManage->mIsFadeOutRequested = TRUE;
    } else {
        effectManage->mIsFadeInRequested = TRUE;
    }
    effectManage->mUnk_7f0 = value;
    return 0;
}

s32 StopEffectSyscall(s32 *args) {
    gEnvEffectManage.StopEffect(*args, -1);
    return 0;
}

s32 SetEffectPositionSyscall(struct SetEffectPositionSyscallArgs *args) {
    u32 effectId;
    u32 instanceIndex;
    s32 posX;
    s32 posY;

    effectId = args->mEffectId;
    instanceIndex = args->mInstanceIndex;
    posX = args->mX;
    posY = args->mY;
    EnvEffectParams params;
    params.mPosition.mX = posX << 0xc;
    params.mPosition.mY = posY - 0x1c << 0xc;
    gEnvEffectManage.SetEffectParams(effectId, instanceIndex, &params);
    return 0;
}

s32 SwitchEffectSyscall(struct SwitchEffectSyscallArgs *args) {
    u32 effectId;
    s32 instanceIndex;

    effectId = args->mEffectId;
    instanceIndex = args->mInstanceIndex;
    if (args->mStops == 0) {
        gEnvEffectManage.StartEffect(effectId, instanceIndex);
    } else {
        gEnvEffectManage.StopEffect(effectId, instanceIndex);
    }
    return 0;
}

s32 SetupEffectTextureSyscall(s32 *args) {
    gEnvEffectManage.SetupEffectTexture(*args, 0);
    return 0;
}

s32 SpawnEffectBetweenSyscall(SpawnEffectBetweenSyscallArgs *args) {
    struct Vec2 start;
    struct Vec2 end;

    start.mX = args->mStartX << 0xc;
    start.mY = args->mStartY << 0xc;
    end.mX = args->mEndX << 0xc;
    end.mY = args->mEndY << 0xc;
    gEnvEffectManage.SpawnBetween(args->mEffectId, start, end, args->mDuration);
    return 0;
}

s32 SpawnEffectFromActorSyscall(struct SpawnEffectFromActorSyscallArgs *args) {
    s32 effectId = args->mEffectId;
    s32 offsetX = args->mOffsetX;
    s32 offsetY = args->mOffsetY;
    s32 deltaX = args->mDeltaX;
    s32 deltaY = args->mDeltaY;
    s32 duration = args->mDuration;
    CFieldActor *actor = FindFieldActor(args->mObjectId, 1);
    if (actor) {
        struct Vec2 *pos = actor->GetPosition();
        struct Vec2 start = *pos;
        struct Vec2 end;
        start.mX += offsetX << 0xc;
        start.mY += offsetY << 0xc;
        end.mX = start.mX + (deltaX << 0xc);
        end.mY = start.mY + (deltaY << 0xc);
        gEnvEffectManage.SpawnBetween(effectId, start, end, duration);
    }
    return 0;
}

s32 ResetEffectSpawnParamsSyscall(void) {
    gEnvEffectManage.ResetSpawnParams();
    return 0;
}

s32 SetEffectSpawnScaleSyscall(struct SetEffectSpawnScaleSyscallArgs *args) {
    gEnvEffectManage.SetSpawnScale(args->mPercentX, args->mPercentY);
    return 0;
}

s32 SetEffectSpawnPointsSyscall(SetEffectSpawnPointsSyscallArgs *args) {
    struct Vec2 start;
    struct Vec2 end;

    start.mX = args->mStartX << 0xc;
    start.mY = args->mStartY << 0xc;
    end.mX = args->mEndX << 0xc;
    end.mY = args->mEndY << 0xc;
    gEnvEffectManage.SetSpawnPoints(start, end);
    return 0;
}

s32 SetSpawnPointsFromEventActorSyscall(struct SetSpawnPointsFromEventActorSyscallArgs *args) {
    s32 offsetX = args->mOffsetX;
    s32 offsetY = args->mOffsetY;
    s32 deltaX = args->mDeltaX;
    s32 deltaY = args->mDeltaY;
    CActor *actor = GetEventActor(args->mIndex);
    if (actor) {
        Vec2 pos = *actor->GetPosition();
        Vec2 start;
        Vec2 end;
        start.mX = pos.mX + (offsetX << 0xc);
        start.mY = pos.mY + (offsetY << 0xc);
        end.mX = start.mX + (deltaX << 0xc);
        end.mY = start.mY + (deltaY << 0xc);
        gEnvEffectManage.SetSpawnPoints(start, end);
    }
    return 0;
}

s32 SpawnEffectWithParamsSyscall(struct SpawnEffectWithParamsSyscallArgs *args) {
    gEnvEffectManage.SpawnWithParams(args->mEffectId, args->mFrames);
    return 0;
}

s32 SetEffectSpawnTimingSyscall(struct SetEffectSpawnTimingSyscallArgs *args) {
    gEnvEffectManage.SetSpawnTiming(args->mInterval, args->mDuration);
    return 0;
}

s32 AddActorEmitterSyscall(struct AddActorEmitterSyscallArgs *args) {
    s32 param = args->mParam;
    s32 angle = args->mAngle;
    s32 extra = args->mExtra;
    s32 speedPercent = args->mSpeedPercent;
    EnvEffectManage *effectManage = &gEnvEffectManage;
    CFieldActor *actor = FindFieldActor(args->mObjectId, 1);
    if (actor) {
        effectManage->AddActorEmitter(actor, param, angle, extra, speedPercent);
    }
    return 0;
}

s32 RemoveActorEmitterSyscall(s32 *args) {
    CActor *actor;
    EnvEffectManage *effectManage = &gEnvEffectManage;

    actor = (FindFieldActor(*args, 1));
    if (actor) {
        effectManage->RemoveActorEmitter(actor);
    }
    return 0;
}

s32 AddEffectInstanceAtSyscall(struct SetEffectPositionSyscallArgs *args) {
    gEnvEffectManage.AddEffectAtWrapper(args->mEffectId, args->mX, args->mY, args->mInstanceIndex);
    return 0;
}

s32 StopEffectInstanceSyscall(struct StopEffectInstanceSyscallArgs *args) {
    gEnvEffectManage.StopEffect(args->mEffectId, args->mInstanceIndex);
    return 0;
}

s32 SetEffectDrawOrderSyscall(struct SetEffectDrawOrderSyscallArgs *args) {
    gEnvEffectManage.SetEffectDrawOrder(args->mEffectId, args->mDrawOrder, args->mInstanceIndex);
    return 0;
}

s32 SpawnAngledEffectSyscall(struct SpawnAngledEffectSyscallArgs *args) {
    Vec2 point;
    point.mX = args->mX << 0xc;
    point.mY = args->mY << 0xc;
    s32 effectId = args->mEffectId;
    s32 angle = args->mAngle;
    EnvEffectParams params;

    params.mEffectId = effectId;
    params.mPosition = *(EnvEffectPoint *) &point;
    params.mAngle = angle;
    params.mEmitSpeed = 0x3400;
    gEnvEffectManage.SpawnEffect(&params);
    return 0;
}

s32 SetEffectColorSyscall(struct SetEffectColorSyscallArgs *args) {
    gEnvEffectManage.SetEffectColor(args->mEffectId, args->mInstanceIndex, args->mRed, args->mBlue, args->mGreen);
    return 0;
}

s32 SetupEffectTextureDeferredSyscall(s32 *args) {
    gEnvEffectManage.SetupEffectTexture(*args, 1);
    return 0;
}

s32 LoadEffectTextureSyscall(s32 *args) {
    s32 isLoading;
    s32 textureKey;
    s32 isDone;

    isLoading = 1;
    textureKey = gEnvEffectManage.LoadEffectTextureAsync(*args);
    if (gEnvEffectManage.mCache.FinishTextureLoad(textureKey) == TRUE &&
        gEnvEffectManage.mCache.FinishPaletteLoad(textureKey + 1) == TRUE) {
        isDone = 1;
    } else {
        isDone = 0;
    }
    if (isDone == 1) {
        isLoading = 0;
    }
    return isLoading;
}

void GetPokePortIdCountSyscall(void) {
    gSaveData.GetPokePortIdCount();
}

s32 RequestPartyPokemonSyscall(struct ObjectPokemonIdSyscallArgs *args) {
    gFieldAuthoringEventState.RequestPartyPokemon(args->mObjectId, args->mPokemonId);
    return 0;
}

void _syscall_debug_message_load(s32 *args) {
    s32 fileId;
    s32 wasAsync;

    fileId = *args;
    wasAsync = func_020aa2d4_inline()->mIsAsync;
    (gBinaryFileLoadManage)->SetAsync(0, "syscallFieldAuthoringEvent.cpp", 0x10f5, __FUNCTION__);
    gMessageFiles.FindOrLoad(fileId);
    (gBinaryFileLoadManage)->SetAsync(wasAsync, "syscallFieldAuthoringEvent.cpp", 0x10f9, __FUNCTION__);
    gMessageFiles.GetMessageCount(fileId);
}

s32 UnloadMessageFileSyscall(s32 *args) {
    gMessageFiles.Unload(*args);
    return 0;
}

s32 RunScriptFunctionSyscall(char **args) {
    char *name;
    CFieldContext *context;

    name = *args;
    context = gFieldContext;
    if (context != NULL) {
        context->SetScriptFunction(name, TRUE, 0);
        context->mNextStateId = 7;
        context->mNextStateArg = 0;
    }
    return 0;
}

s32 RunScriptFunctionNoFadeSyscall(char **args) {
    char *name;
    CFieldContext *context;

    name = *args;
    context = gFieldContext;
    if (context != NULL) {
        context->SetScriptFunction(name, FALSE, 0);
        context->mNextStateId = 7;
        context->mNextStateArg = 0;
    }
    return 0;
}
