#include "ov003/code_020e9ebc.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020fde3c.h"
#include "main/code_0206149c.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f12e0.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020fe0e8.h"
#include "ov003/code_020fd768.h"
#include "ov003/code_021198c8.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_0205f000.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020edb9c.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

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
        case 0:
            return CountPlayers(playerManage->mPlayers);
        case 1:
            return (s32) playerManage->mPlayers[args->mPlayerIndex];
        case 2:
            return playerManage->PickDrawingPlayer();
        case 8:
            return playerManage->PickAssistingPlayer();
    }
    player = playerManage->mPlayers[args->mPlayerIndex];
    switch (query) {
        case 3:
            return player->mKind != CAPTURE_PLAYER_KIND_NONE;
        case 4:
            return player->mTouchPos.mX;
        case 5:
            return player->mTouchPos.mY;
        case 6:
            return player->GetGaugeValue();
        case 7:
            return player->mComboCount;
        case 0xc:
            return player->mMaxChargeLevel;
        case 9:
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
        case 0xa:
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
        case 0xb:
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
