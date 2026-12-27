#include "unk_plain_types.h"
#include "main/code_02044f34.h"
#include "main/code_02045bb4.h"
#include "graphics_hardware_startup.h"
#include "main/code_0204ac88.h"
#include "main/code_0204b960.h"
#include "main/code_0204d88c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "main/code_02046f1c.h"
#include "code_020775d8.h"
#include "main/code_02043bdc.h"
#include "ov026/code_020dbe04.h"
#include "main/code_02046510.h"
#include "code_0208cf44.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_0204a018.h"
#include "ov026/code_020dfd28.h"
#include "ov026/code_020e08a0.h"
#include "gx_inlines.h"
#include "main/code_02005e20.h"
#include "main/code_02049d20.h"
#include "main/scene_ids.h"

CCommuFieldUpper *gCommuFieldUpper;
CCommuDataManager *gCommuDataManager;
CCommuField *gCommuField;
OSThread gCommuThread;

CCommuScene::CCommuScene() {
    mNextSceneId = -1;
    gCommuField = NULL;
    mCaptureScene = NULL;
    mWaitingRoom = NULL;
    mSkipsAfterDraw = FALSE;
    gCommuFieldUpper = NULL;
    gCommuFieldUpper = new CCommuFieldUpper();
    mIsMemberSelectRetry = FALSE;
}

CCommuScene::~CCommuScene() {
    if (gCommuFieldUpper) {
        delete gCommuFieldUpper;
        gCommuFieldUpper = NULL;
    }
}

void CCommuScene::InitGraphics() {
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 3, 0);
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(4);
    GX_DisableBankForBG();
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForSubBG(0x180);
    GX_SetBankForSubOBJ(0);
    GX_SetOBJVRamModeChar(0x10);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(2);
    bgParams.mExtPlttSlot = 0;
    bgParams.mAreaOver = 0;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 7;
    bgControl.SetControl(&bgParams);
    SetBgPriority(0, 3);
    SetBgPriority(1, 2);
    SetBgPriority(2, 1);
    SetBgPriority(3, 0);
    SetBgPriority(4, 3);
    SetBgPriority(5, 2);
    SetBgPriority(6, 1);
    SetBgPriority(7, 0);
    GX_SetVisiblePlane(0x1c);
    bgControl.SetBg(7);
    bgParams.mExtPlttSlot = 0;
    bgParams.mAreaOver = 0;
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = 2;
    bgParams.mScreenBase = 7;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    GXS_SetVisiblePlane(0xc);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
    gIrqControl.SetVBlankHandler(OnCommuVBlank);
}

void CCommuScene::LoadResource() {
    CBinaryFileLoadManage *manager;
    s32 wasAsync;
    s32 heap;

    SetPowerManageMode(POWER_MANAGE_LCD_OFF);
    manager = gBinaryFileLoadManage;
    wasAsync = manager->mIsAsync;
    manager->SetAsync(0, "CommuScene.cpp", 0xf3, __FUNCTION__);
    mHasRunSysMode = FALSE;
    mLinkWaitFrames = 0;
    gCommuDataManager->Reset();
    gCommuData.mMoveFrameCount = 1;
    gCommuData.mIsDisconnected = FALSE;
    SetOwnName(gCommuDataManager, (s8 *) GetSaveValue_inline7()->mUnk_04);
    heap = GetCurrentHeap();
    SetCurrentHeap(1);
    gCommuAreaChoiceTable.Load(0x24e6);
    gCommuQuestTable.Load(0x24e7);
    gCommuAreaObjectTable.Load(0x24e8);
    OpenFirstScene();
    SetCurrentHeap(heap);
    gCommuAreaChoiceTable.NopCommuAreaChoiceTable();
    gBinaryFileLoadManage->SetAsync(wasAsync, "CommuScene.cpp", 0x113, __FUNCTION__);
}

void CCommuScene::ReleaseResource() {
    CCommuFieldUpper *fieldUpper;

    gIrqControl.SetVBlankHandler(OnVBlank);
    KillThread(&gCommuThread, 0);
    gCommuAreaChoiceTable.Unload();
    fieldUpper = gCommuFieldUpper;
    if (fieldUpper) {
        fieldUpper->Release();
    }
    SetPowerManageMode(POWER_MANAGE_SLEEP);
}

s32 CCommuScene::func_v2() {
    CCommuDataManager *manager;
    CCommuDataManager *ownManager;
    struct CommuPacketHeader *header;
    CCommuDataManager *updateManager;
    s32 requestedScene;
    CCommuDataManager *endManager;
    CCommuDataManager *aidManager;

    mIsSceneLoading = FALSE;
    gKeyInput.GetPadKey();
    mIsFrameSynced = FALSE;
    manager = gCommuDataManager;
    if (manager->IsSyncStalled() == 0) {
        gCommuDataManager->ResetOwnStatus();
        ownManager = gCommuDataManager;
        gCommuData.mUnk_08 = 0;
        header = &gCommuData.mHeaders[ownManager->GetAid()];
        header->mUnk_04 = (header->mUnk_04 & 0xf) | 0x10;
        mIsFrameSynced = TRUE;
    }
    updateManager = gCommuDataManager;
    gCommuData.mUnk_04 = 0;
    updateManager->Update();
    requestedScene = mNextSceneId;
    if (requestedScene == -4) {
        endManager = gCommuDataManager;
        if (endManager->IsIdle() == 0) {
            return -2;
        }
        mSceneManage.ReleaseScene();
        WriteQuestResult();
        return SCENE_ID_MULTI_PLAY_TO_FIELD;
    }
    if (UpdateSysMode(requestedScene) != -2) {
        mSceneManage.ReleaseScene();
        return SCENE_ID_FIELD;
    }
    UpdateSceneChange();
    if (mIsFrameSynced != 0) {
        gCommuDataManager->UpdateCommands();
        if (ShouldSendPacket() != 0) {
            BuildSendPacket();
        }
        aidManager = gCommuDataManager;
        if (aidManager->GetAid() != 0) {
            SetRequest(0, 0);
        }
    }
    return -2;
}

void CCommuScene::BuildSendPacket() {}

s32 CCommuScene::UpdateSceneChange() {
    CScene *pendingScene;
    s32 requestedScene;
    s32 sceneId;
    s32 changedId;
    CScene *newScene;
    CCommuDataManager *failureManager;
    CCommuDataManager *waitingManager;
    CScene *currentScene;
    s32 currentSceneId;
    CCommuDataManager *manager;

    pendingScene = mSceneManage.mScene;
    if (pendingScene && pendingScene->mIsLoaded == 0) {
        mIsSceneLoading = TRUE;
        mSceneManage.LoadScene();
        return -2;
    }
    requestedScene = mNextSceneId;
    if (requestedScene != -2 && requestedScene != -1) {
        gCommuField = NULL;
        mCaptureScene = NULL;
        mWaitingRoom = NULL;
        sceneId = mNextSceneId;
        if (sceneId != -3) {
            mSceneManage.ChangeScene(sceneId);
            changedId = mNextSceneId;
            newScene = mSceneManage.mScene;
            switch (changedId) {
                case SCENE_ID_COMMU_FIELD:
                    gCommuField = (CCommuField *) newScene;
                    break;
                case SCENE_ID_COMMU_CAPTURE:
                    mCaptureScene = newScene;
                    break;
                case SCENE_ID_MULTI_PLAY_QUEST_SELECT_MEMBER:
                    if (mIsMemberSelectRetry != 0) {
                        func_ov026_020dc350((CMultiPlayQuestSelectMemberScene *) newScene);
                    }
                    break;
                case SCENE_ID_MULTI_PLAY_QUEST_START:
                    SetupQuestStartScene((CMultiPlayQuestStartScene *) newScene);
                    break;
                case SCENE_ID_MULTI_PLAY_QUEST_FAILURE:
                    SetupQuestFailureScene((CMultiPlayQuestFailureScene *) newScene);
                    failureManager = gCommuDataManager;
                    failureManager->Disconnect();
                    break;
                case SCENE_ID_MULTI_PLAY_QUEST_RESULT:
                    SetupQuestResultScene((CMultiPlayQuestResultScene *) newScene);
                    break;
                case SCENE_ID_MULTI_PLAY_TRADE:
                    if (TrySetupTradeScene((CMultiPlayTradeScene *) newScene) == 0) {
                        mSceneManage.ReleaseScene();
                        TryStartExit();
                    }
                    break;
                case SCENE_ID_COMMU_WAITING_ROOM:
                    waitingManager = gCommuDataManager;
                    if (waitingManager->IsDisconnected() != 0 && waitingManager->GetAid() != 0) {
                        gCommuData.mExitKind = 4;
                        mSceneManage.ReleaseScene();
                        TryStartExit();
                        mWaitingRoom = NULL;
                    } else {
                        mWaitingRoom = newScene;
                    }
                    break;
            }
            mSceneManage.LoadScene();
            mIsSceneLoading = TRUE;
            goto done;
        }
        currentScene = mSceneManage.mScene;
        currentSceneId = currentScene->GetSceneId();
        switch (currentSceneId) {
            case SCENE_ID_MULTI_PLAY_QUEST_RESULT:
            case SCENE_ID_MULTI_PLAY_TRADE:
            case SCENE_ID_COMMU_WAITING_ROOM:
            case SCENE_ID_MULTI_PLAY_QUEST_FAILURE:
            case SCENE_ID_COMMU_ERROR_MESSAGE:
                s32 *useWireless = &gCommuData.mUseWireless;
                if (*useWireless == 0) {
                    *useWireless = TRUE;
                } else {
                    manager = gCommuDataManager;
                    manager->Disconnect();
                }
                mSceneManage.ReleaseScene();
                mNextSceneId = -4;
                break;
        }
        return -2;
    done:
        mNextSceneId = -2;
        return -2;
    }
    return -2;
}

void CCommuScene::func_v3() {
    if (mIsSceneLoading != 0) {
        return;
    }
    mSceneManage.Draw();
    mSceneManage.func_0200e320();
}

void CCommuScene::func_v4() {
    if (mIsSceneLoading != 0) {
        return;
    }
    if (!mSceneManage.mScene) {
        return;
    }
    if (mSkipsAfterDraw != 0) {
        return;
    }
    mSceneManage.UpdateAfterDraw();
}

void CCommuScene::func_v6() {
    if (mIsSceneLoading != 0) {
        return;
    }
    if (!mSceneManage.mScene) {
        return;
    }
    mSceneManage.UpdateBeforeVBlank();
}

void CCommuScene::ResetCommuData() {
    gCommuDataManager->Reset();
    gCommuData.mMoveFrameCount = 1;
    gCommuData.mIsDisconnected = FALSE;
    SetOwnName(gCommuDataManager, (s8 *) GetSaveValue_inline7()->mUnk_04);
}

s32 CCommuScene::SetSysMode(s32 sysMode) {
    s32 current;

    current = mSysMode;
    if (current == sysMode) {
        return current;
    }
    NopPrint("sysmode = %d\n");
    mSysMode = sysMode;
    mHasRunSysMode = FALSE;
    mLinkWaitFrames = 0;
    return 0;
}

void CCommuScene::UpdateWaitingRoom() {
    if (mIsFrameSynced == 0) {
        return;
    }
    gCommuData.mUnk_04 = 1;
    mNextSceneId = mSceneManage.Update();
    if (mNextSceneId != SCENE_ID_COMMU_AREA_CHANGE) {
        if (mNextSceneId == SCENE_ID_COMMU_WAITING_ROOM) {
            mNextSceneId = -3;
        }
        return;
    }
    SetSysMode(COMMU_SYS_MODE_QUEST);
}

void CCommuScene::UpdateQuest() {
    if (mIsFrameSynced != 0) {
        gCommuData.mUnk_04 = 1;
        mNextSceneId = mSceneManage.Update();
    }
    TryStartExit();
}

// No call sets this mode in this build
void CCommuScene::UpdateFieldReturn() {
    CCommuDataManager *manager;

    if (mIsFrameSynced == 0) {
        return;
    }
    manager = gCommuDataManager;
    gCommuData.mUnk_04 = 1;
    if (gCommuDataManager->GetPlayerMode(manager->GetAid()) != 1 || gCommuDataManager->GetPlayerMode(0) != 1) {
        SetRequest(1, 0);
        gCommuData.mRequestArg = 0;
        return;
    }
    gCommuData.mHeaders[0].mPacketCounter = 0;
    mNextSceneId = SCENE_ID_COMMU_FIELD;
    SetSysMode(COMMU_SYS_MODE_QUEST);
}

void CCommuScene::UpdateQuestDisconnect(s32 unused) {
    class ScreenFaders *faders;
    CCommuDataManager *manager;
    CCommuDataManager *endingManager;
    CCommuDataManager *endManager;
    CScene *scene;
    s32 sceneId;
    s32 requestedScene;
    CCommuDataManager *aidManager;

    faders = &gScreenFaders;
    if (mIsFrameSynced != 0) {
        gCommuData.mUnk_04 = 0;
    }
    manager = gCommuDataManager;
    if (manager->IsIdle() == 0 && gCommuData.mUseWireless != 0) {
        endingManager = gCommuDataManager;
        if (endingManager->IsEnding() != 0) {
            return;
        }
        endManager = gCommuDataManager;
        endManager->Disconnect();
        return;
    }
    EnableScreenFaders();
    if (faders->IsFading(0) != 0) {
        return;
    }
    if (faders->IsFading(1) != 0) {
        return;
    }
    if (gCommuData.mQuestState == 2) {
        scene = mSceneManage.mScene;
        if (scene) {
            sceneId = scene->GetSceneId();
            if (sceneId == SCENE_ID_COMMU_CAPTURE) {
                requestedScene = mNextSceneId;
                if (requestedScene == -2) {
                    gCommuData.mUnk_f94++;
                }
            }
        }
        mNextSceneId = SCENE_ID_COMMU_FIELD;
        gCommuData.mExitKind = 2;
        SetSysMode(COMMU_SYS_MODE_QUEST);
        return;
    }
    gCommuData.mFailReason = 0xa;
    gCommuData.mClearTimeLeft = -2;
    mNextSceneId = SCENE_ID_MULTI_PLAY_QUEST_FAILURE;
    aidManager = gCommuDataManager;
    gCommuData.mSyncSteps[aidManager->GetAid()] = 0;
    SetSysMode(COMMU_SYS_MODE_END_SCENE);
}

void CCommuScene::UpdateErrorExit(s32 unused) {
    CCommuDataManager *manager;
    CCommuDataManager *endingManager;
    CCommuDataManager *endManager;
    CCommuDataManager *aidManager;
    CCommuDataManager *listManager;
    s32 aid;
    s32 i;
    s32 unusedValue;
    s32 unusedId;
    s32 unusedIndex;
    s32 unusedCount;
    ScreenFaders *faders = &gScreenFaders;

    if (mIsFrameSynced != 0) {
        gCommuData.mUnk_04 = 0;
    }
    manager = gCommuDataManager;
    if (manager->IsIdle() == 0 && gCommuData.mUseWireless != 0) {
        endingManager = gCommuDataManager;
        if (endingManager->IsEnding() != 0) {
            return;
        }
        endManager = gCommuDataManager;
        endManager->Disconnect();
        return;
    }
    EnableScreenFaders();
    if (faders->IsFading(0) != 0) {
        return;
    }
    if (faders->IsFading(1) != 0) {
        return;
    }
    gCommuData.mFailReason = 0xa;
    mNextSceneId = SCENE_ID_COMMU_ERROR_MESSAGE;
    aidManager = gCommuDataManager;
    gCommuData.mSyncSteps[aidManager->GetAid()] = 0;
    listManager = gCommuDataManager;
    aid = listManager->GetAid();
    s32 count = gCommuData.mOwnPokemonCount;
    for (i = 0; i < count; i++) {
        gCommuData.mPlayerPokemon[aid].mPokemonIds[i] = gCommuData.mOwnPokemonIds[i];
        gCommuData.mPlayerPokemon[aid].mOwners[i] = aid;
    }
    gCommuData.mPlayerPokemon[aid].mCount = count;
    SetSysMode(COMMU_SYS_MODE_END_SCENE);
}

void CCommuScene::UpdateMemberSelectRetry(s32 unused) {
    CCommuDataManager *manager;
    CCommuDataManager *endingManager;
    CCommuDataManager *endManager;

    if (mIsFrameSynced != 0) {
        gCommuData.mUnk_04 = 0;
    }
    manager = gCommuDataManager;
    if (manager->IsIdle() == 0 && gCommuData.mUseWireless != 0) {
        endingManager = gCommuDataManager;
        if (endingManager->IsEnding() != 0) {
            return;
        }
        endManager = gCommuDataManager;
        endManager->Disconnect();
        return;
    }
    mIsMemberSelectRetry = TRUE;
    StartMemberSelect();
}

void CCommuScene::UpdateEndScene() {
    mNextSceneId = mSceneManage.Update();
}

void CCommuScene::UpdateLeaderSelect() {
    s32 result;
    CMultiPlayQuestSelectScene *selectScene;
    CCommuDataManager *startManager;
    CCommuDataManager *hostManager;

    result = mSceneManage.Update();
    switch (result) {
        default:
            if (result == SCENE_ID_MULTI_PLAY_QUEST_SELECT_LEADER) {
                mNextSceneId = result;
            }
            break;
        case -3:
            OpenFirstScene();
            break;
        case -4:
            selectScene = (CMultiPlayQuestSelectScene *) mSceneManage.mScene;
            if (!selectScene) {
                OpenFirstScene();
                return;
            }
            gCommuData.mQuestId = selectScene->func_v28();
            mSceneManage.ReleaseScene();
            startManager = gCommuDataManager;
            startManager->StartUp();
            hostManager = gCommuDataManager;
            hostManager->StartHosting();
            gCommuData.mStartMemberMask = 1;
            UpdateRoomJoin();
            break;
    }
}

struct CommuGameInfo {
    /* 00 */ u8 mName[0x1f];
    /* 1f */ u8 mChannel;
    /* 20 */ u8 mQuestId;
};

void CCommuScene::UpdateMemberSelect() {
    CMultiPlayQuestSelectMemberScene *selectScene = (CMultiPlayQuestSelectMemberScene *) mSceneManage.mScene;
    if (selectScene == NULL) {
        OpenFirstScene();
        return;
    }
    UnkStruct_020dc1ecB hosts[14];
    func_ov026_020d21c8(hosts);
    for (s32 i = 0; i < gCommuDataManager->GetHostCount(); i++) {
        struct CommuGameInfo *gameInfo = (struct CommuGameInfo *) gCommuDataManager->GetHostGameInfo(i);
        hosts[i].mUnk_00 = gameInfo->mChannel;
        hosts[i].mUnk_01 = gameInfo->mQuestId;
        CopyString(hosts[i].mUnk_02, gameInfo->mName);
        s8 *bssid = GetHostBssid(gCommuDataManager, i);
        for (s32 j = 0; j < 6; j++) {
            hosts[i].mUnk_21[j] = bssid[j];
        }
    }
    selectScene->func_ov026_020dc3b0(hosts);
    switch (mSceneManage.Update()) {
        case -3:
            if (gCommuData.mUseWireless != 0) {
                gCommuDataManager->Disconnect();
            }
            OpenFirstScene();
            break;
        case -4: {
            Unkov026_020d20e0Z chosenHost;
            CMultiPlayQuestSelectMemberScene *chosenScene = (CMultiPlayQuestSelectMemberScene *) mSceneManage.mScene;
            if (chosenScene == NULL) {
                OpenFirstScene();
                return;
            }
            func_ov026_020dc368(&chosenHost, chosenScene);
            struct CommuPacket *packet = gCommuDataManager->GetSendPacket();
            MIi_CpuClearFast(0, packet, 0x68);
            DC_FlushRange(packet, 0x68);
            struct CommuPacket *otherPacket = gCommuDataManager->GetOtherSendPacket();
            MIi_CpuClearFast(0, otherPacket, 0x68);
            DC_FlushRange(otherPacket, 0x68);
            WhClearSendBuffer();
            if (gCommuDataManager->ConnectToBssid(chosenHost.mUnk_21) != 0) {
                mSceneManage.ReleaseScene();
                UpdateRoomJoin();
                return;
            }
            gCommuData.mExitKind = 4;
            TryStartExit();
            break;
        }
    }
}

s32 CCommuScene::UpdateMenu() {
    s32 result;

    result = mSceneManage.Update();
    switch (result) {
        default:
            return result;
        case -3:
            return -3;
        case SCENE_ID_MULTI_PLAY_DEOKISIS_CHECK:
            ResetCommuData();
            mNextSceneId = result;
            gCommuData.mExitKind = 0;
            SetSysMode(COMMU_SYS_MODE_LEADER_SELECT);
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_SELECT_MEMBER:
            mIsMemberSelectRetry = FALSE;
            StartMemberSelect();
            break;
    }
    return -2;
}

BOOL CCommuScene::TryStartExit() {
    s32 exitKind;

    switch (gCommuData.mQuestState) {
        case 3:
            return FALSE;
    }
    exitKind = gCommuData.mExitKind;
    switch (exitKind) {
        case 1:
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            SetSysMode(COMMU_SYS_MODE_QUEST_DISCONNECT);
            return TRUE;
        case 2:
            if (UpdateDisconnect() != 0) {
                return TRUE;
            }
            break;
        case 3:
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            SetSysMode(COMMU_SYS_MODE_ERROR_EXIT);
            return TRUE;
        case 4:
            SetSysMode(COMMU_SYS_MODE_MEMBER_SELECT_RETRY);
            return TRUE;
    }
    return FALSE;
}

BOOL UpdateDisconnect(void) {
    CCommuDataManager *manager;
    CCommuDataManager *endingManager;
    CCommuDataManager *endManager;

    manager = gCommuDataManager;
    if (manager->IsIdle() == 0 && gCommuData.mUseWireless != 0) {
        endingManager = gCommuDataManager;
        if (endingManager->IsEnding() == 0) {
            endManager = gCommuDataManager;
            endManager->Disconnect();
        }
        return TRUE;
    }
    return FALSE;
}

s32 CCommuScene::UpdateSysMode(s32 nextSceneId) {
    s32 result;
    s32 sysMode;

    sysMode = mSysMode;
    result = -2;
    switch (sysMode) {
        case COMMU_SYS_MODE_MENU:
            result = UpdateMenu();
            break;
        case COMMU_SYS_MODE_LEADER_SELECT:
            UpdateLeaderSelect();
            break;
        case COMMU_SYS_MODE_ROOM_JOIN:
            UpdateRoomJoin();
            break;
        case COMMU_SYS_MODE_WAITING_ROOM:
            UpdateWaitingRoom();
            break;
        case COMMU_SYS_MODE_QUEST:
            UpdateQuest();
            break;
        case COMMU_SYS_MODE_MEMBER_SELECT:
            UpdateMemberSelect();
            break;
        case COMMU_SYS_MODE_FIELD_RETURN:
            UpdateFieldReturn();
            break;
        case COMMU_SYS_MODE_MEMBER_SELECT_RETRY:
            UpdateMemberSelectRetry(nextSceneId);
            break;
        case COMMU_SYS_MODE_QUEST_DISCONNECT:
            UpdateQuestDisconnect(nextSceneId);
            break;
        case COMMU_SYS_MODE_ERROR_EXIT:
            UpdateErrorExit(nextSceneId);
            break;
        case COMMU_SYS_MODE_END_SCENE:
            UpdateEndScene();
            break;
    }
    if (sysMode == mSysMode) {
        mHasRunSysMode = TRUE;
    }
    return result;
}

void CCommuScene::UpdateSceneAfterVBlank(s32 unused) {
    mSceneManage.UpdateAfterVBlank(unused);
}

static inline void SetLow48Bits(u64 *word, u64 value) {
    *word = (*word & 0xffff000000000000ULL) | (value & 0x0000ffffffffffffULL);
}

static inline u64 GetOpenedBoxes(s32 aid) {
    if (gCommuData.mUseWireless != 0) {
        return gCommuData.mPlayerOpenedBoxes[aid];
    }
    return gCommuData.mOwnOpenedBoxes;
}

static inline void UpdateWonBoxes(CCommuDataManager *manager, s32 aid) {
    u64 won = GetOpenedBoxes(aid);
    u64 taken = 0;

    if (gCommuData.mUseWireless != 0) {
        for (s32 i = 0; i < 4; i++) {
            if (manager->IsConnected(i) != 0) {
                if (i < aid) {
                    won &= ~(won & GetOpenedBoxes(i));
                }
                if (i != aid) {
                    taken |= GetOpenedBoxes(i);
                }
            }
        }
    }
    taken &= ~GetOpenedBoxes(aid);
    gCommuData.mTakenBoxes |= taken;
    won &= ~gCommuData.mTakenBoxes;
    gCommuData.mWonBoxes |= won;
}

static inline void SetLow24Bits(u32 *word, s32 value) {
    *word = (value & 0xffffff) | (*word & 0xff000000);
}

static inline BOOL IsAnyBitSet(u64 bits, u64 mask) {
    return (bits & mask) ? TRUE : FALSE;
}

void OnCommuVBlank(void) {
    s32 i;
    s32 aid = gCommuDataManager->GetAid();
    struct CommuPacket *packet = gCommuDataManager->GetOtherSendPacket();

    gCommuData.mHeaders[aid].mPacketCounter++;
    packet->mUnk_00.mPacketCounter = gCommuData.mHeaders[aid].mPacketCounter;
    SetLow48Bits(&packet->mUnk_18.mFlags, gCommuData.mOwnOpenedBoxes);
    if (aid == 0) {
        s32 timeLeft = gCommuData.mPlayerStatuses[0].mKindAndTime & 0xffffff;

        if (gCommuData.mIsTimerRunning != 0) {
            if (timeLeft > 0) {
                timeLeft--;
            }
            SetLow24Bits(&gCommuData.mPlayerStatuses[0].mKindAndTime, timeLeft);
        }
        SetLow24Bits(&packet->mUnk_18.mKindAndTime, timeLeft);
    }
    gCommuDataManager->UpdateDataSharing();
    if (gCommuDataManager->IsSyncStalled() == 0) {
        if (gCommuData.mUseWireless != 0 && gCommuDataManager->mIsReceiving == 0) {
            gCommuDataManager->SwapReceiveBuffer();
        }
        for (i = 0; i < 4; i++) {
            if (gCommuDataManager->HasReceived(i) != 0) {
                struct CommuPacket *received = gCommuDataManager->GetReceivedPacket(i);

                gCommuData.mPlayerOpenedBoxes[i] = received->mUnk_18.mFlags & 0x0000ffffffffffffULL;
                if (i != aid) {
                    struct CommuPlayerStatus *status = &gCommuData.mPlayerStatuses[i];

                    status->mKindAndTime = received->mUnk_18.mKindAndTime;
                    status->mFlags = received->mUnk_18.mFlags;
                    status->mArg = received->mUnk_18.mArg;
                }
            }
        }
        if (aid == 0) {
            u64 openedBoxes = GetOpenedBoxes(0);

            for (s32 i = 1; i < 4; i++) {
                openedBoxes |= GetOpenedBoxes(i);
            }
            openedBoxes &= gCommuData.mTimeBoxes;
            openedBoxes &= ~gCommuData.mTakenBoxes;
            if (openedBoxes != 0) {
                for (i = 0; i < 48; i++) {
                    s8 *content = &gCommuData.mBoxContents[i];
                    u64 boxBit = 1ULL << i;

                    if (openedBoxes & boxBit) {
                        u64 addedBoxes = gCommuData.mTimeAddedBoxes;

                        if (!IsAnyBitSet(addedBoxes, boxBit)) {
                            gCommuData.mTimeAddedBoxes = addedBoxes | boxBit;
                            gCommuDataManager->AddTimeLeft(*content * 30);
                        }
                    }
                }
            }
        }
        UpdateWonBoxes(gCommuDataManager, aid);
        gCommuDataManager->CombinePlayerStatuses();
        gCommuDataManager->UnpackPackets();
    }
    gCommuDataManager->mElapsedFrames++;
    OnVBlank();
}

// Quest to start at once without wireless, or -1
s32 gSoloQuestId = -1;

// non-matching: order
void CCommuScene::OpenFirstScene() {
    s32 v1 __attribute__((aligned(4)));
    CCommuDataManager *v2;
    CCommuFieldUpper *v3;
    CCommuFieldUpper *v4;
    CCommuFieldUpper *v5;

    v1 = gSoloQuestId;
    if (v1 < 0) {
        mNextSceneId = SCENE_ID_MULTI_PLAY_MODE_SELECT;
        SetSysMode(COMMU_SYS_MODE_MENU);
        return;
    }
    gCommuData.mUseWireless = FALSE;
    v2 = gCommuDataManager;
    gCommuData.mQuestId = v1;
    gCommuData.mStartMemberMask = v2->GetConnectedMask();
    mNextSceneId = SCENE_ID_COMMU_AREA_CHANGE;
    mSceneManage.ChangeScene(SCENE_ID_COMMU_AREA_CHANGE);
    mSceneManage.LoadScene();
    SetOwnPlayerRecord();
    v3 = gCommuFieldUpper;
    if (v3) {
        v3->Release();
    }
    v4 = gCommuFieldUpper;
    if (v4) {
        v4->Init();
        do {
            v5 = gCommuFieldUpper;
        } while (v5->Load() == 0);
    }
    mNextSceneId = -2;
    SetSysMode(COMMU_SYS_MODE_QUEST);
}

void CCommuScene::UpdateRoomJoin() {
    s32 aid;
    s32 waitFrames;
    CCommuFieldUpper *releasedUpper;
    CCommuFieldUpper *loadedUpper;
    CCommuFieldUpper *pendingUpper;

    aid = gCommuDataManager->GetAid();
    if (gCommuDataManager->IsDisconnected() != 0) {
        gCommuData.mExitKind = 4;
    }
    if (TryStartExit() != 0) {
        return;
    }
    SetSysMode(COMMU_SYS_MODE_ROOM_JOIN);
    if (WhGetSysStateTwin() != WH_SYSSTATE_DATASHARING) {
        waitFrames = mLinkWaitFrames;
        if (waitFrames < 0x258) {
            mLinkWaitFrames = waitFrames + 1;
            return;
        }
        gCommuData.mExitKind = 4;
        return;
    }
    if (gCommuDataManager->GetPlayerMode(aid) != 4) {
        SetLocalCommand(aid, 0, 0);
        SetRequest(4, 0);
        return;
    }
    SetOwnPlayerRecord();
    releasedUpper = gCommuFieldUpper;
    if (releasedUpper) {
        releasedUpper->Release();
    }
    loadedUpper = gCommuFieldUpper;
    if (loadedUpper) {
        loadedUpper->Init();
        do {
            pendingUpper = gCommuFieldUpper;
        } while (pendingUpper->Load() == 0);
    }
    mNextSceneId = SCENE_ID_COMMU_WAITING_ROOM;
    SetSysMode(COMMU_SYS_MODE_WAITING_ROOM);
}

void CCommuScene::StartMemberSelect() {
    ResetCommuData();
    gCommuDataManager->StartUp();
    gCommuDataManager->StartScan(1);
    mNextSceneId = SCENE_ID_MULTI_PLAY_QUEST_SELECT_MEMBER;
    SetSysMode(COMMU_SYS_MODE_MEMBER_SELECT);
}

void CCommuScene::func_v7(s32 unused) {
    UpdateSceneAfterVBlank(unused);
}

void CCommuScene::SetOwnPlayerRecord() {
    s32 aid;
    struct CommuPlayer *player;
    s32 *saveWords;
    s32 saveIndex;

    player = &gCommuData.mPlayers[(aid = gCommuDataManager->GetAid())];
    player->mPokemonId = gSaveData.GetMultiPartnerPokemonId();
    gCommuData.mUnk_10a0[aid].mUnk_00 = *(u16 *) &((struct Unk020bd320A *) ((saveWords = (s32 *) gSaveData.mBlock) +
                                                                            (saveIndex = gSaveData.mWordOffset)))
                                             ->mUnk_18d0[gSaveData.GetMultiPartnerIndex()];
    gCommuData.mUnk_10a0[aid].mUnk_02 = ((struct Unk020bd320A *) (saveWords + saveIndex))->mUnk_1af8 ^
                                        ((struct Unk020bd320A *) (saveWords + saveIndex))->mUnk_1db8;
    player->mPlayerSex = (u32) (saveWords[saveIndex] << 0x1f) >> 0x1f;
}

BOOL CCommuScene::ShouldSendPacket() {
    s32 sysMode;

    sysMode = mSysMode;
    switch (sysMode) {
        case COMMU_SYS_MODE_QUEST:
        case COMMU_SYS_MODE_WAITING_ROOM:
        case COMMU_SYS_MODE_ROOM_JOIN:
        case COMMU_SYS_MODE_FIELD_RETURN:
            return TRUE;
    }
    return FALSE;
}

void CCommuScene::SetupQuestStartScene(CMultiPlayQuestStartScene *scene) {
    CCommuDataManager *manager;
    struct CommuQuest *quest;
    Unkov026_020d201c playerSexes;

    if (scene == NULL) {
        return;
    }
    manager = gCommuDataManager;
    scene->func_ov026_020dce70(gCommuData.mQuestId);
    func_ov026_020d201c(&playerSexes);
    for (s32 i = 0; i < 4; i++) {
        playerSexes.mUnk_00.mUnk_00[i] = gCommuData.mPlayers[i & 0xff].mPlayerSex;
    }
    scene->func_ov026_020dcec8(playerSexes);
    scene->func_ov026_020dce88(manager->GetConnectedMask());
    quest = gCommuQuestTable.GetQuest(gCommuData.mQuestId);
    scene->func_ov026_020dcee8(quest->mTargetKind, quest->mTargetPokemonId, quest->mTargetCount);
}

void CCommuScene::SetupQuestFailureScene(CMultiPlayQuestFailureScene *scene) {
    Unkov026_020d201c playerSexes;

    if (scene == NULL) {
        return;
    }
    scene->func_ov026_020dfdc0(gCommuData.mQuestId);
    func_ov026_020d201c(&playerSexes);
    for (s32 i = 0; i < 4; i++) {
        playerSexes.mUnk_00.mUnk_00[i] = gCommuData.mPlayers[i & 0xff].mPlayerSex;
    }
    scene->func_ov026_020dfe18(playerSexes);
    scene->func_ov026_020dfdd8(gCommuData.mStartMemberMask);
    scene->func_ov026_020dfe38(gCommuData.mBonusPoints);
}

struct ResultCatch : public Vec2 {
    ResultCatch() {
        func_ov026_020d1f9c(this);
    }
};

struct ResultCatches {
    /* 00 */ ResultCatch mEntries[8];
};

static inline u8 GetPlayerSex(Unk020b874c *data, u8 aid) {
    return data->mPlayers[aid].mPlayerSex;
}

void CCommuScene::SetupQuestResultScene(CMultiPlayQuestResultScene *scene) {
    s32 count;
    s32 clearTimeLeft;
    s32 timeRank;
    CCommuDataManager *manager;
    s32 memberMask;
    s32 resultKind;
    s32 points;
    s32 bonusPoints;

    s32 i;
    s32 k;

    if (scene == NULL) {
        return;
    }
    clearTimeLeft = gCommuData.mClearTimeLeft;
    timeRank = 3;
    manager = gCommuDataManager;
    if (clearTimeLeft >= 0x4650) {
        timeRank = 0;
    } else if (clearTimeLeft >= 0x2a30) {
        timeRank = 1;
    } else if (clearTimeLeft >= 0x2a30 >> 1) {
        timeRank = 2;
    }
    memberMask = gCommuData.mStartMemberMask;
    scene->func_ov026_020e0f3c(memberMask, manager->GetAid());
    scene->func_ov026_020e0fac(clearTimeLeft / 0x3c);
    scene->func_ov026_020e0fc4(gCommuData.mUnk_f94);
    scene->func_ov026_020e0fdc(gCommuData.mQuestId);
    scene->func_ov026_020e1034(gCommuData.mUnk_fac[timeRank]);
    scene->func_ov026_020e101c(gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mFinalPokemonId);
    resultKind = 3;
    switch (timeRank) {
        case 0:
            resultKind = 6;
            break;
        case 1:
            resultKind = 5;
            break;
        case 2:
            resultKind = 4;
            break;
        case 3:
            break;
    }
    scene->func_ov026_020e0ff4(resultKind);
    points = gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mRankPoints[timeRank];
    if (clearTimeLeft <= 0) {
        points = 0;
    }
    bonusPoints = gCommuData.mBonusPoints;
    scene->func_ov026_020e10a4(points + bonusPoints);
    UnkStruct_020dfbb0B playerSexes;
    ResultCatches catches;
    count = 0;
    if (gCommuData.mExitKind == 2) {
        for (i = 0; i < 4; i++) {
            ((s32 *) &playerSexes)[i] = GetPlayerSex(&gCommuData, i);
        }
        s32 aid = manager->GetAid();
        for (k = 0; k < gCommuData.mPlayerPokemon[aid].mCount; k++) {
            catches.mEntries[count].mX = aid;
            catches.mEntries[count].mY = gCommuData.mOwnPokemonIds[k];
            count++;
        }
    } else {
        for (i = 0; i < 4; i++) {
            ((s32 *) &playerSexes)[i] = GetPlayerSex(&gCommuData, i);
            for (k = 0; k < gCommuData.mPlayerPokemon[i].mCount; k++) {
                catches.mEntries[count].mX = i;
                catches.mEntries[count].mY = gCommuData.mPlayerPokemon[i].mPokemonIds[k];
                count++;
            }
        }
    }
    scene->func_ov026_020e0f8c(playerSexes);
    for (; count < 8; count++) {
        catches.mEntries[count].mX = -1;
        catches.mEntries[count].mY = 0;
    }
    func_ov026_020e1048(scene, *(struct Unkov026_020de35cX *) &catches);
}

BOOL CCommuScene::TrySetupTradeScene(CMultiPlayTradeScene *scene) {
    CCommuDataManager *manager;
    s32 connectedMask;

    if (scene == NULL) {
        return FALSE;
    }
    manager = gCommuDataManager;
    if (manager->IsDisconnected() != 0) {
        gCommuData.mExitKind = 3;
        return FALSE;
    }
    connectedMask = manager->GetConnectedMask();
    scene->func_ov026_020e3774(connectedMask, manager->GetAid());
    scene->func_ov026_020e5b24();
    return TRUE;
}

void CCommuScene::WriteQuestResult() {
    s32 clearTimeLeft;
    s32 timeRank;
    s32 i;
    CCommuDataManager *countManager;
    CCommuDataManager *addManager;
    CCommuDataManager *loopManager;
    CCommuDataManager *parentManager;

    gMultiQuestResult.mQuestId = gCommuData.mQuestId;
    clearTimeLeft = gCommuData.mClearTimeLeft;
    if (clearTimeLeft >= 0x4650) {
        gMultiQuestResult.mQuestState = 6;
        timeRank = 0;
    } else if (clearTimeLeft >= 0x2a30) {
        gMultiQuestResult.mQuestState = 5;
        timeRank = 1;
    } else if (clearTimeLeft >= 0x2a30 >> 1) {
        gMultiQuestResult.mQuestState = 4;
        timeRank = 2;
    } else if (clearTimeLeft >= 0) {
        timeRank = 3;
        gMultiQuestResult.mQuestState = timeRank;
    } else {
        timeRank = -1;
        if (clearTimeLeft == timeRank) {
            gMultiQuestResult.mQuestState = 1;
        } else {
            gMultiQuestResult.mQuestState = 2;
            gMultiQuestResult.mPoints = gCommuData.mBonusPoints;
        }
    }
    if (timeRank >= 0) {
        if ((u32) timeRank <= 1) {
            gMultiQuestResult.AddPartnerPokemonId(gCommuData.mUnk_fac[timeRank]);
        }
        i = 0;
        countManager = gCommuDataManager;
        if (gCommuData.mPlayerPokemon[countManager->GetAid()].mCount > 0) {
            do {
                addManager = gCommuDataManager;
                gMultiQuestResult.AddPartnerPokemonId(gCommuData.mPlayerPokemon[addManager->GetAid()].mPokemonIds[i]);
                loopManager = gCommuDataManager;
                i++;
            } while (i < gCommuData.mPlayerPokemon[loopManager->GetAid()].mCount);
        }
        s32 points = gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mRankPoints[timeRank];
        gMultiQuestResult.mPoints = points + gCommuData.mBonusPoints;
    }
    parentManager = gCommuDataManager;
    gMultiQuestResult.mIsParent = parentManager->GetAid() == 0;
}
