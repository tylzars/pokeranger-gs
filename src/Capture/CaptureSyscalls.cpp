#include "Capture/Assist/CapturePartyAssist.h"
#include "Capture/Player/CapturePlayer.h"
#include "Capture/CaptureSyscalls.h"
#include "Scene/SkyToFieldScene.h"
#include "Capture/CaptureActorDataManage.h"
#include "ov003/code_020f12e0.h"
#include "Capture/Player/CaptureStylerLine.h"
#include "Commu/Capture/CommuCaptureScene.h"
#include "Capture/Pokemon/RunCapturePokemonSyscall.h"
#include "ov003/code_021198c8.h"

ScriptSyscallFunc gCapturePokemonPlayerSyscalls[2] = {
    (ScriptSyscallFunc) RunCapturePokemonSyscall,
    (ScriptSyscallFunc) GetCapturePlayerSyscall,
};

ScriptSyscallFunc gCaptureSyscalls[27] = {
    (ScriptSyscallFunc) StartScriptedModeSyscall,
    (ScriptSyscallFunc) StartScriptedOnePichuSkillSyscall,
    (ScriptSyscallFunc) AddScriptedPartyPokemonSyscall,
    (ScriptSyscallFunc) AddCaptureDataPokemonSyscall,
    (ScriptSyscallFunc) RequestCapturePokemonFilesSyscall,
    (ScriptSyscallFunc) SpawnCapturePokemonSyscall,
    (ScriptSyscallFunc) SetScriptedLinePowerSyscall,
    (ScriptSyscallFunc) SetScriptedSkillPowerSyscall,
    (ScriptSyscallFunc) SetScriptedRechargeStopSyscall,
    (ScriptSyscallFunc) AllowScriptedChargeSyscall,
    (ScriptSyscallFunc) IsCaptureNotStartedSyscall,
    (ScriptSyscallFunc) IsCaptureNotEndedSyscall,
    (ScriptSyscallFunc) HasPokemonLeftSyscall,
    (ScriptSyscallFunc) RequestRunawaySyscall,
    (ScriptSyscallFunc) SetCaptureScriptValueSyscall,
    (ScriptSyscallFunc) GetCaptureScriptValueSyscall,
    (ScriptSyscallFunc) RequestPichuSupportSyscall,
    (ScriptSyscallFunc) SetCapturePokemonPositionSyscall,
    (ScriptSyscallFunc) SetScriptedRecoverySyscall,
    (ScriptSyscallFunc) IsStylerLineDrawnSyscall,
    (ScriptSyscallFunc) LoadSoundGroupSyscallTwin,
    (ScriptSyscallFunc) StartSeqArcSyscallTwin,
    (ScriptSyscallFunc) StartSeqArcWithVolumeSyscallTwin,
    (ScriptSyscallFunc) StopSeqArcSyscallTwin,
    (ScriptSyscallFunc) HideGaugeAndBlockInputSyscall,
    (ScriptSyscallFunc) UnblockCaptureInputSyscall,
    NULL,
};

s32 GetCapturePlayerSyscall(GetCapturePlayerSyscallArgs *args) {
    s32 valueIndex;
    s32 query;
    CapturePlayerManage *playerManage;
    CCapturePlayer *player;
    struct CapturePartyAssist *assist;
    CActor *actor;

    query = args->mQuery;
    playerManage = gCapturePlayerManage;
    switch (query) {
        case PLAYER_SYSCALL_GET_PLAYER_COUNT:
            return CountPlayers(playerManage->mPlayers);
        case PLAYER_SYSCALL_GET_PLAYER:
            return (s32) playerManage->mPlayers[args->mPlayerIndex];
        case PLAYER_SYSCALL_PICK_DRAWING_PLAYER:
            return playerManage->PickDrawingPlayer();
        case PLAYER_SYSCALL_PICK_ASSISTING_PLAYER:
            return playerManage->PickAssistingPlayer();
    }
    player = playerManage->mPlayers[args->mPlayerIndex];
    switch (query) {
        case PLAYER_SYSCALL_IS_PLAYER_PRESENT:
            return player->mKind != CAPTURE_PLAYER_KIND_NONE;
        case PLAYER_SYSCALL_GET_TOUCH_X:
            return player->mTouchPos.mX;
        case PLAYER_SYSCALL_GET_TOUCH_Y:
            return player->mTouchPos.mY;
        case PLAYER_SYSCALL_GET_GAUGE_VALUE:
            return player->GetGaugeValue();
        case PLAYER_SYSCALL_GET_COMBO_COUNT:
            return player->mComboCount;
        case PLAYER_SYSCALL_GET_MAX_CHARGE_LEVEL:
            return player->mMaxChargeLevel;
        case PLAYER_SYSCALL_GET_ASSIST_X:
            if (!player->GetActiveAssist()) {
                return -0xff;
            }
            assist = player->GetActiveAssist();
            if (assist->mShowsEntryActor == FALSE) {
                actor = &assist->mActor;
            } else {
                actor = assist->mEntryActor;
                if (!actor) {
                    actor = &assist->mActor;
                }
            }
            return actor->GetPosition()->mX >> 0xc;
        case PLAYER_SYSCALL_GET_ASSIST_Y:
            if (!player->GetActiveAssist()) {
                return -0xff;
            }
            assist = player->GetActiveAssist();
            if (assist->mShowsEntryActor == FALSE) {
                actor = &assist->mActor;
            } else {
                actor = assist->mEntryActor;
                if (!actor) {
                    actor = &assist->mActor;
                }
            }
            return actor->GetPosition()->mY >> 0xc;
        case PLAYER_SYSCALL_GET_ASSIST_SCRIPT_VALUE:
            valueIndex = args->mValueIndex;
            if (!player->GetActiveAssist()) {
                return -0xff;
            }
            return player->GetActiveAssist()->GetScriptValue(valueIndex);
    }
    return 0;
}

s32 StartScriptedModeSyscall(void) {
    gCurrentCaptureContext->StartScriptedMode();
    return 0;
}

s32 StartScriptedOnePichuSkillSyscall(void) {
    gCurrentCaptureContext->StartScriptedMode();
    gCaptureData.mPlayers[0].mPichuSkillCount = 1;
    return 0;
}

s32 AddScriptedPartyPokemonSyscall(s32 *args) {
    class CCaptureContext *context;

    context = (gCurrentCaptureContext);
    context->mScriptedPartyIds[context->mScriptedPartyCount] = *args;
    context->mScriptedPartyCount = context->mScriptedPartyCount + 1;
    return 0;
}

s32 AddCaptureDataPokemonSyscall(s32 *args) {
    gCaptureData.AddPokemon((u16) *args, 0, 0, 0);
    return 0;
}

s32 RequestCapturePokemonFilesSyscall(s32 *args) {
    RequestCapturePokemonFiles((u16) *args, &gCaptureActorDataManage);
    return 0;
}
