#include "unk_plain_types.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020fe0e8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02043bdc.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0206149c.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0205787c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov002/code_0210e584.h"
#include "main/code_02044308.h"
#include "main/code_02010000.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020d68d4.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov003/code_020dd640.h"
#include "gx_inlines.h"
#include "main/code_02058300.h"
#include "main/code_02096684.h"
#include "main/code_0204b960.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020e3874.h"
#include "ov003/code_021198c8.h"
#include "ov003/code_020feb94.h"
#include "main/code_0200ce30.h"
#include "main/scene_ids.h"

struct UnusedCommuCaptureWord {
    UnusedCommuCaptureWord() {}

    /* 0 */ s32 mUnused00;
};
struct UnusedCommuCaptureBlock {
    UnusedCommuCaptureBlock() {}

    /* 0 */ s32 mUnused00[12];
};

// nothing reads the word, the block, the camera or the second touch data
UnusedCommuCaptureWord gUnusedCommuCaptureWord;
struct CaptureTouchDataBuffer gCaptureTouchData;
struct CaptureTouchDataBuffer gUnusedCaptureTouchData;
UnusedCommuCaptureBlock gUnusedCommuCaptureBlock;
CameraHolder gUnusedCommuCaptureCamera;

s32 SpawnCapturePokemonSyscall(s32 *args) {
    CCapturePokemonManage *pokemonManage;
    CCapturePokemonState *state;
    CCapturePokemon *pokemon;
    CCaptureUpperNormalScreen *upperScreen;

    pokemonManage = GetPokemonManageTwin();
    gCaptureData.AddPokemon((u16) *args, 0, 0, 0);
    CapturePokemonEntry *entries = gCaptureData.mPokemon;
    state = new CCapturePokemonNormalState;
    pokemon = pokemonManage->AddEntryPokemon(0, 1, entries, state);
    pokemon->mFlags = pokemon->mFlags | CAPTURE_POKEMON_FLAG_AI;
    upperScreen = (CCaptureUpperNormalScreen *) gCurrentCaptureContext->mUpper->mScreen;
    upperScreen->CollectPokemonRows();
    upperScreen->PrintPokemonNames();
    return 0;
}

s32 SetScriptedLinePowerSyscall(s32 *args) {
    gCurrentCaptureContext->mScriptedLinePower = *args;
    return 0;
}

s32 SetScriptedSkillPowerSyscall(s32 *args) {
    gCurrentCaptureContext->mScriptedSkillPower = *args;
    return 0;
}

s32 SetScriptedRechargeStopSyscall(s32 *args) {
    gCurrentCaptureContext->mScriptedRechargeStop = *args;
    return 0;
}

s32 AllowScriptedChargeSyscall(void) {
    gCurrentCaptureContext->mAllowsScriptedCharge = 1;
    return 0;
}

BOOL IsCaptureNotStartedSyscall(void) {
    BOOL isStarted;

    isStarted = gCurrentCaptureContext->mProgress >= CAPTURE_PROGRESS_PLAY;
    return isStarted == FALSE;
}

BOOL IsCaptureNotEndedSyscall(void) {
    BOOL isEnded;

    isEnded = gCurrentCaptureContext->mProgress >= CAPTURE_PROGRESS_END;
    return isEnded == FALSE;
}

void HasPokemonLeftSyscall(void) {
    gCapturePokemonManage->HasPokemonLeft();
}

s32 RequestRunawaySyscall(void) {
    gCurrentCaptureContext->RequestRunaway(0);
    return 0;
}

s32 SetCaptureScriptValueSyscall(s32 *args) {
    gCurrentCaptureContext->mScriptValue = *args;
    return 0;
}

s32 GetCaptureScriptValueSyscall(void) {
    return *&gCurrentCaptureContext->mScriptValue;
}

static inline CCapturePlayer *GetOwnCapturePlayer(void) {
    CapturePlayerManage *manage = gCapturePlayerManage;
    s32 i;

    for (i = 0; i < 4; i++) {
        CCapturePlayer *player = manage->mPlayers[i];
        if (player && player->mKind == CAPTURE_PLAYER_KIND_OWN) {
            return player;
        }
    }
    return NULL;
}

s32 RequestPichuSupportSyscall(s32 *args) {
    GetOwnCapturePlayer()->mPichuSupport->RequestStart(*args);
    return 0;
}

s32 SetCapturePokemonPositionSyscall(ObjectPositionSyscallArgs *args) {
    CActor *actor = gCapturePokemonManage->FindPokemon(args->mObjectId);

    if (actor != NULL) {
        actor->SetPositionXY(args->mX << 12, args->mY << 12);
    }
    return 0;
}

s32 SetScriptedRecoverySyscall(s32 *args) {
    gCurrentCaptureContext->mScriptedRecovery = *args;
    return 0;
}

BOOL IsStylerLineDrawnSyscall(void) {
    CCapturePlayer *player;
    s32 i;
    CapturePlayerManage *playerManage;

    i = 0;
    playerManage = gCapturePlayerManage;
    while (TRUE) {
        player = playerManage->mPlayers[i];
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

s32 LoadSoundGroupSyscallTwin(s32 *args) {
    gSoundManager.LoadGroup(args[0]);
    return 0;
}

s32 StartSeqArcSyscallTwin(s32 *args) {
    gSoundManager.StartSeqArc(args[0]);
    return 0;
}

s32 StartSeqArcWithVolumeSyscallTwin(s32 *args) {
    gSoundManager.StartSeqArcWithVolume(args[0], args[1]);
    return 0;
}

s32 StopSeqArcSyscallTwin(s32 *args) {
    gSoundManager.StopSeqArc(args[0], args[1]);
    return 0;
}

s32 HideGaugeAndBlockInputSyscall(void) {
    CPlayerGauge *gauge;

    gauge = gPlayerGauge;
    if (!gauge->IsValueEffectPlaying()) {
        gauge->mStateFrames = 0;
        gauge->SetState(PLAYER_GAUGE_STATE_HIDING);
        gauge->mSwapsWithSmall = FALSE;
    }
    gCurrentCaptureContext->mIsInputBlocked = TRUE;
    return 0;
}

s32 UnblockCaptureInputSyscall(void) {
    gCurrentCaptureContext->mIsInputBlocked = FALSE;
    return 0;
}

CCommuCaptureScene::CCommuCaptureScene() {
    mFieldUpper = NULL;
}

CCommuCaptureScene::~CCommuCaptureScene() {}

void CCommuCaptureScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplayPartial(0);
    gDisplaySystem.InitTexturePool(0xb);
    gDisplaySystem.InitPalettePool(0x40);
    InitDisplay();
    GX_SetVisiblePlane(0x11);
}

void CCommuCaptureScene::LoadResource() {
    mFieldUpper = gCommuFieldUpper;
    CCaptureScene::LoadResource();
}

void CCommuCaptureScene::ReleaseResource() {
    CCaptureScene::ReleaseResource();
}

void CCommuCaptureScene::SetContext() {
    gCaptureContext = &gCommuCaptureContextObject;
}

typedef s32 (*FN)(...);

void CCommuCaptureScene::ReceiveHostAndPlayerStates() {
    CCaptureCommandManage *commandManage __attribute__((aligned(4)));
    s32 memberMask;
    s32 hostAid;
    s32 aid;
    struct CommuPlayerCommand *(*getCommand)(s32);

    commandManage = ((CCaptureCommandManage * (*) (void) )(s32) GetCaptureCommandManage)();
    if (commandManage == NULL) {
        return;
    }
    GetCommuDataManagerTwin();
    getCommand = GetPlayerCommandOtherTwin;
    memberMask = (getCommand(GetCommuDataManagerTwin()->GetAid())->mArg >> 8) & 0xff;
    if (gCapturePlayerManage->mIsHost != FALSE) {
        hostAid = GetCommuDataManagerTwin()->GetAid();
    } else {
        GetCommuDataManagerTwin();
        hostAid = getCommand(GetCommuDataManagerTwin()->GetAid())->mArg & 0xff;
    }
    *((u8 *) ((s32(*)(void))(s32) GetPlayerManage)() + 0x1c) = hostAid;
    for (aid = 0; aid < 4; aid++) {
        if (aid != GetCommuDataManagerTwin()->GetAid() && ((1 << aid) & 0xff & memberMask) != 0) {
            GetCommuDataManagerTwin();
            commandManage->mPlayerStates[aid] = GetCaptureMemberData(aid)->mPlayerState;
        }
    }
}

CCaptureCommandManage *GetCaptureCommandManage(void) {
    return gCaptureCommandManage;
}

struct CommuPlayerCommand *GetPlayerCommandOtherTwin(s32 aid) {
    return &gCommuData.mPlayerCommands[aid];
}

void CCommuCaptureScene::ReceiveRecordsAsHost() {
    s32 i;
    CCommuDataManager *dataManager;
    CapturePlayerRecord *playerRecords;

    for (i = 0; i < 4; i++) {
        struct CommuCaptureMemberData *memberData = GetCaptureMemberData(i);
        dataManager = GetCommuDataManagerTwin();
        if (i != dataManager->GetAid() && (GetCommuDataManagerTwin())->GetPlayerMode(i & 0xff) == COMMU_MODE_CAPTURE) {
            GetCommuDataManagerTwin();
            if (((1 << i) & 0xff & ((GetPlayerCommandOtherTwin(i)->mArg >> 8) & 0xff)) != 0) {
                GetCommuDataManagerTwin();
                playerRecords = &gCaptureCommandManage->mPlayerRecords[0];
                GetCommuDataManagerTwin();
                MI_CpuCopy8(memberData->mPlayerRecord, &playerRecords[i], sizeof(playerRecords[i]));
            }
        }
    }
}

void CCommuCaptureScene::ReceiveRecordsAsMember() {
    struct CommuCaptureHeader *header;
    CCommuDataManager *dataManager;
    CapturePlayerRecord *playerRecords;
    CCommuDataManager *aidDataManager;
    CCaptureCommandManage *commandManage;
    CCaptureCommandManage *serialManage;
    CCaptureCommandManage *recordManage;

    s32 i;
    for (i = 0; i < 4; i++) {
        dataManager = GetCommuDataManagerTwin();
        struct CommuCaptureMemberData *memberData = GetCaptureMemberData(i);
        if (i != dataManager->GetAid() && (GetCommuDataManagerTwin())->GetPlayerMode(i & 0xff) == COMMU_MODE_CAPTURE) {
            GetCommuDataManagerTwin();
            playerRecords = gCaptureCommandManage->mPlayerRecords;
            GetCommuDataManagerTwin();
            MI_CpuCopy8(memberData->mPlayerRecord, &playerRecords[i], sizeof(playerRecords[i]));
            GetCommuDataManagerTwin();
            aidDataManager = GetCommuDataManagerTwin();
            if (i == (GetPlayerCommandOtherTwin(aidDataManager->GetAid())->mArg & 0xff)) {
                GetCommuDataManagerTwin();
                header = GetCaptureHeader(i);
                if (header->mPendingCommandData[1] != 0) {
                    commandManage = gCaptureCommandManage;
                    commandManage->StoreCommand(header->mPendingCommandData, 1);
                    GetCommuDataManagerTwin();
                    serialManage = gCaptureCommandManage;
                    serialManage->mFirstPairSerials = header->mPendingCommandData[2];
                    serialManage->mSecondPairSerials = header->mPendingCommandData[3];
                }
                recordManage = gCaptureCommandManage;
                GetCommuDataManagerTwin();
                MI_CpuCopy8(&GetCaptureLeaderData(i)->mDamage, recordManage->mPokemonRecords,
                            sizeof(*recordManage->mPokemonRecords));
            }
        }
    }
}

void CCommuCaptureScene::SendOwnRecords() {
    CCaptureCommandManage *commandManage;
    CCommuDataManager *dataManager;
    s32 aid;

    commandManage = gCaptureCommandManage;
    dataManager = GetCommuDataManagerTwin();
    aid = dataManager->GetAid();
    GetCommuDataManagerTwin();
    MI_CpuCopy8(&commandManage->mPendingTarget, GetCaptureHeader(aid)->mPendingCommandData,
                sizeof(GetCaptureHeader(aid)->mPendingCommandData));
    GetCommuDataManagerTwin();
    MI_CpuCopy8(&commandManage->mPlayerRecords[aid], GetCaptureMemberData(aid)->mPlayerRecord,
                sizeof(GetCaptureMemberData(aid)->mPlayerRecord));
    GetCommuDataManagerTwin();
    MI_CpuCopy8(commandManage->mPokemonRecords, &GetCaptureLeaderData(aid)->mDamage,
                sizeof(*commandManage->mPokemonRecords));
}

#pragma opt_propagation off
s32 CCommuCaptureScene::Update() {
    s32 sceneId;
    s32 playerState;
    s32 aid;
    s32 count;
    s32 ownAid;
    s32 area;

    if (GetCommuDataManagerTwin()->IsDisconnected() != 0) {
        GetCommuDataManagerTwin();
        gCommuData.mExitKind = COMMU_EXIT_KIND_QUEST_LOST;
        return -2;
    }
    gCaptureCommandManage->StorePokemonRecords();
    ReceiveHostAndPlayerStates();
    if (gCapturePlayerManage->mIsHost != FALSE) {
        ReceiveRecordsAsHost();
    } else {
        ReceiveRecordsAsMember();
    }
    sceneId = UpdateCapture();
    SendOwnRecords();
    playerState = gCaptureCommandManage->mPlayerStates[GetCommuDataManagerTwin()->GetAid()];
    aid = GetCommuDataManagerTwin()->GetAid();
    GetCommuDataManagerTwin();
    GetCaptureMemberData(aid)->mPlayerState = playerState;
    gCaptureTouchData.mPlayerState = GetCaptureMemberData(aid)->mPlayerState;
    if (GetCommuDataManagerTwin()->GetPlayerMode(GetCommuDataManagerTwin()->GetAid()) == COMMU_MODE_FIELD) {
        CaptureData *state = &gCaptureData;
        NopPrint("DMODE : Field!\n");
        if (state->mOutcome.mResult == CAPTURE_OUTCOME_WIN) {
            GetCommuDataManagerTwin();
            count = gCommuData.mCaptureCount + 1;
            GetCommuDataManagerTwin();
            gCommuData.mCaptureCount = count;
        }
        return SCENE_ID_COMMU_FIELD;
    }
    if (sceneId == SCENE_ID_FIELD) {
        GetCommuDataManagerTwin();
        ((s32(*)(s32, s32))(s32) SetRequest)(1, 0);
        ownAid = GetCommuDataManagerTwin()->GetAid();
        GetCommuDataManagerTwin();
        area = GetPlayerState(ownAid)->mAreaAndIcons & 0xf;
        GetCommuDataManagerTwin();
        ((s32(*)(s32))(s32) SetRequestArg)(area);
        sceneId = -2;
    }
    if (mFieldUpper) {
        mFieldUpper->Update();
    }
    return sceneId;
}
#pragma opt_propagation reset

void CCommuCaptureScene::Draw() {
    CCaptureScene::Draw();
    GetCommuDataManagerTwin();
    if (!mFieldUpper) {
        return;
    }
    mFieldUpper->Draw();
}

void CCommuCaptureScene::UpdateAfterDraw() {
    CCaptureScene::UpdateAfterDraw();
}

void CCommuCaptureScene::UpdateAfterVBlank() {
    class CCaptureState *state;
    class CCaptureContext *context;

    state = mState;
    if (state != NULL) {
        state->UpdateAfterVBlank();
    }
    context = gCaptureContext;
    context->UpdateAfterVBlank();
    CCommuFieldUpper *fieldUpper = mFieldUpper;
    if (fieldUpper == NULL) {
        return;
    }
    fieldUpper->UpdateAfterVBlank();
}

CCommuDataManager *GetCommuDataManagerTwin(void) {
    return gCommuDataManager;
}
