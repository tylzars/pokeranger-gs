#include "Commu/CommuScene.h"
#include "main/code_02045bb4.h"
#include "graphics_hardware_startup.h"
#include "Commu/CommuAreaMap.h"
#include "Commu/Field/CommuFieldUpper.h"
#include "Commu/Field/CommuFieldUpperNormal.h"
#include "Graphics/DisplaySystem.h"
#include "Graphics/BgPriority.h"
#include "Commu/Wireless/CommuChunkTransfer.h"
#include "thread_kill.h"
#include "main/code_02043bdc.h"
#include "Commu/MultiPlay/MultiPlayQuestSelectMemberScene.h"
#include "main/code_02046510.h"
#include "string_copy.h"
#include "main/code_0204a018.h"
#include "Scene/SceneIdMethods.h"
#include "Commu/MultiPlay/MultiPlayQuestResultScene.h"
#include "gx_inlines.h"
#include "main/code_02049d20.h"
#include "Scene/scene_ids.h"
#include "display_and_blank_interrupts.h"
#include "System/KeyInput.h"
#include "cache_flush_and_invalidate.h"
#include "processor_copy_and_fill_loops.h"
#include "game_files.h"

CCommuFieldUpper *gCommuFieldUpper;
CCommuDataManager *gCommuDataManager;
CCommuField *gCommuField;
OSThread gCommuThread;

CCommuScene::CCommuScene() {
    mNextSceneId = SCENE_ID_UNSET;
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
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_3, GX_BG0_AS_2D);
    GX_SetBankForTex(VRAM_BANK_NONE);
    GX_SetBankForTexPltt(VRAM_BANK_NONE);
    GX_SetBankForBG(VRAM_BANK_C);
    GX_DisableBankForBG();
    GX_SetBankForBG(VRAM_BANK_A | VRAM_BANK_B);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForSubBG(VRAM_BANK_H | VRAM_BANK_I);
    GX_SetBankForSubOBJ(VRAM_BANK_NONE);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(BG_MAIN_2);
    bgParams.mExtPlttSlot = 0;
    bgParams.mAreaOver = 0;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 7;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_MAIN_0, 3);
    SetBgPriority(BG_MAIN_1, 2);
    SetBgPriority(BG_MAIN_2, 1);
    SetBgPriority(BG_MAIN_3, 0);
    SetBgPriority(BG_SUB_0, 3);
    SetBgPriority(BG_SUB_1, 2);
    SetBgPriority(BG_SUB_2, 1);
    SetBgPriority(BG_SUB_3, 0);
    GX_SetVisiblePlane(GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    bgControl.SetBg(BG_SUB_3);
    bgParams.mExtPlttSlot = 0;
    bgParams.mAreaOver = 0;
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 7;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3);
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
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
    SetOwnName(gCommuDataManager, (s8 *) GetSaveBlock()->mPlayerName);
    heap = GetCurrentHeap();
    SetCurrentHeap(1);
    gCommuAreaChoiceTable.Load(FILE_COMMU_AREA_CHOICE_TABLE);
    gCommuQuestTable.Load(FILE_COMMU_QUEST_TABLE);
    gCommuAreaObjectTable.Load(FILE_COMMU_AREA_OBJECT_TABLE);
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

s32 CCommuScene::Update() {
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
        gCommuData.mUnused08 = 0;
        header = &gCommuData.mHeaders[ownManager->GetAid()];
        header->mAidAndCaptureOngoing = (header->mAidAndCaptureOngoing & 0xf) | COMMU_CAPTURE_ONGOING;
        mIsFrameSynced = TRUE;
    }
    updateManager = gCommuDataManager;
    gCommuData.mRunsActScripts = FALSE;
    updateManager->Update();
    requestedScene = mNextSceneId;
    if (requestedScene == SCENE_ID_FINISHED) {
        endManager = gCommuDataManager;
        if (endManager->IsIdle() == 0) {
            return SCENE_ID_NONE;
        }
        mSceneManage.ReleaseScene();
        WriteQuestResult();
        return SCENE_ID_MULTI_PLAY_TO_FIELD;
    }
    if (UpdateSysMode(requestedScene) != SCENE_ID_NONE) {
        mSceneManage.ReleaseScene();
        return SCENE_ID_FIELD;
    }
    UpdateSceneChange();
    if (mIsFrameSynced != FALSE) {
        gCommuDataManager->UpdateCommands();
        if (ShouldSendPacket() != 0) {
            BuildSendPacket();
        }
        aidManager = gCommuDataManager;
        if (aidManager->GetAid() != 0) {
            SetRequest(COMMU_REQUEST_NONE, 0);
        }
    }
    return SCENE_ID_NONE;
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
    if (pendingScene && pendingScene->mIsLoaded == FALSE) {
        mIsSceneLoading = TRUE;
        mSceneManage.LoadScene();
        return SCENE_ID_NONE;
    }
    requestedScene = mNextSceneId;
    if (requestedScene != SCENE_ID_NONE && requestedScene != SCENE_ID_UNSET) {
        gCommuField = NULL;
        mCaptureScene = NULL;
        mWaitingRoom = NULL;
        sceneId = mNextSceneId;
        if (sceneId != SCENE_ID_PREVIOUS) {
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
                    if (mIsMemberSelectRetry != FALSE) {
                        StartRetryWait((CMultiPlayQuestSelectMemberScene *) newScene);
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
                        gCommuData.mExitKind = COMMU_EXIT_KIND_RETRY;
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
                mNextSceneId = SCENE_ID_FINISHED;
                break;
        }
        return SCENE_ID_NONE;
    done:
        mNextSceneId = SCENE_ID_NONE;
        return SCENE_ID_NONE;
    }
    return SCENE_ID_NONE;
}

void CCommuScene::Draw() {
    if (mIsSceneLoading != FALSE) {
        return;
    }
    mSceneManage.Draw();
    mSceneManage.OnDrawFinished();
}

void CCommuScene::UpdateAfterDraw() {
    if (mIsSceneLoading != FALSE) {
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

void CCommuScene::UpdateBeforeVBlank() {
    if (mIsSceneLoading != FALSE) {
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
    SetOwnName(gCommuDataManager, (s8 *) GetSaveBlock()->mPlayerName);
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
    if (mIsFrameSynced == FALSE) {
        return;
    }
    gCommuData.mRunsActScripts = TRUE;
    mNextSceneId = mSceneManage.Update();
    if (mNextSceneId != SCENE_ID_COMMU_AREA_CHANGE) {
        if (mNextSceneId == SCENE_ID_COMMU_WAITING_ROOM) {
            mNextSceneId = SCENE_ID_PREVIOUS;
        }
        return;
    }
    SetSysMode(COMMU_SYS_MODE_QUEST);
}

void CCommuScene::UpdateQuest() {
    if (mIsFrameSynced != FALSE) {
        gCommuData.mRunsActScripts = TRUE;
        mNextSceneId = mSceneManage.Update();
    }
    TryStartExit();
}

// No call sets this mode in this build
void CCommuScene::UpdateFieldReturn() {
    CCommuDataManager *manager;

    if (mIsFrameSynced == FALSE) {
        return;
    }
    manager = gCommuDataManager;
    gCommuData.mRunsActScripts = TRUE;
    if (gCommuDataManager->GetPlayerMode(manager->GetAid()) != COMMU_MODE_FIELD ||
        gCommuDataManager->GetPlayerMode(0) != COMMU_MODE_FIELD) {
        SetRequest(COMMU_REQUEST_FIELD, 0);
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
    if (mIsFrameSynced != FALSE) {
        gCommuData.mRunsActScripts = FALSE;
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
    if (gCommuData.mQuestState == COMMU_QUEST_STATE_CLEARED) {
        scene = mSceneManage.mScene;
        if (scene) {
            sceneId = scene->GetSceneId();
            if (sceneId == SCENE_ID_COMMU_CAPTURE) {
                requestedScene = mNextSceneId;
                if (requestedScene == SCENE_ID_NONE) {
                    gCommuData.mCaptureCount++;
                }
            }
        }
        mNextSceneId = SCENE_ID_COMMU_FIELD;
        gCommuData.mExitKind = COMMU_EXIT_KIND_LOST_AFTER_END;
        SetSysMode(COMMU_SYS_MODE_QUEST);
        return;
    }
    gCommuData.mFailReason = COMMU_FAIL_DISCONNECTED;
    gCommuData.mClearTimeLeft = -2;
    mNextSceneId = SCENE_ID_MULTI_PLAY_QUEST_FAILURE;
    aidManager = gCommuDataManager;
    gCommuData.mSyncSteps[aidManager->GetAid()] = COMMU_SYNC_STEP_NONE;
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

    if (mIsFrameSynced != FALSE) {
        gCommuData.mRunsActScripts = FALSE;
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
    gCommuData.mFailReason = COMMU_FAIL_DISCONNECTED;
    mNextSceneId = SCENE_ID_COMMU_ERROR_MESSAGE;
    aidManager = gCommuDataManager;
    gCommuData.mSyncSteps[aidManager->GetAid()] = COMMU_SYNC_STEP_NONE;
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

    if (mIsFrameSynced != FALSE) {
        gCommuData.mRunsActScripts = FALSE;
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
        case SCENE_ID_PREVIOUS:
            OpenFirstScene();
            break;
        case SCENE_ID_FINISHED:
            selectScene = (CMultiPlayQuestSelectScene *) mSceneManage.mScene;
            if (!selectScene) {
                OpenFirstScene();
                return;
            }
            gCommuData.mQuestId = selectScene->GetSelectedQuestId();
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
    CommuHostList hostList;
    hostList.Clear();
    for (s32 i = 0; i < gCommuDataManager->GetHostCount(); i++) {
        struct CommuGameInfo *gameInfo = (struct CommuGameInfo *) gCommuDataManager->GetHostGameInfo(i);
        hostList.mHosts[i].mChannel = gameInfo->mChannel;
        hostList.mHosts[i].mQuestId = gameInfo->mQuestId;
        CopyString(hostList.mHosts[i].mName, gameInfo->mName);
        s8 *bssid = GetHostBssid(gCommuDataManager, i);
        for (s32 j = 0; j < 6; j++) {
            hostList.mHosts[i].mBssid[j] = bssid[j];
        }
    }
    selectScene->UpdateHostList(&hostList);
    switch (mSceneManage.Update()) {
        case SCENE_ID_PREVIOUS:
            if (gCommuData.mUseWireless != 0) {
                gCommuDataManager->Disconnect();
            }
            OpenFirstScene();
            break;
        case SCENE_ID_FINISHED: {
            CMultiPlayQuestSelectMemberScene *chosenScene = (CMultiPlayQuestSelectMemberScene *) mSceneManage.mScene;
            if (chosenScene == NULL) {
                OpenFirstScene();
                return;
            }
            CommuHost chosenHost = chosenScene->GetSelectedHost();
            struct CommuPacket *packet = gCommuDataManager->GetSendPacket();
            MIi_CpuClearFast(0, packet, 0x68);
            DC_FlushRange(packet, 0x68);
            struct CommuPacket *otherPacket = gCommuDataManager->GetOtherSendPacket();
            MIi_CpuClearFast(0, otherPacket, 0x68);
            DC_FlushRange(otherPacket, 0x68);
            WhClearSendBuffer();
            if (gCommuDataManager->ConnectToBssid(chosenHost.mBssid) != 0) {
                mSceneManage.ReleaseScene();
                UpdateRoomJoin();
                return;
            }
            gCommuData.mExitKind = COMMU_EXIT_KIND_RETRY;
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
        case SCENE_ID_PREVIOUS:
            return SCENE_ID_PREVIOUS;
        case SCENE_ID_MULTI_PLAY_DEOKISIS_CHECK:
            ResetCommuData();
            mNextSceneId = result;
            gCommuData.mExitKind = COMMU_EXIT_KIND_NONE;
            SetSysMode(COMMU_SYS_MODE_LEADER_SELECT);
            break;
        case SCENE_ID_MULTI_PLAY_QUEST_SELECT_MEMBER:
            mIsMemberSelectRetry = FALSE;
            StartMemberSelect();
            break;
    }
    return SCENE_ID_NONE;
}

BOOL CCommuScene::TryStartExit() {
    s32 exitKind;

    switch (gCommuData.mQuestState) {
        case COMMU_QUEST_STATE_ENDED:
            return FALSE;
    }
    exitKind = gCommuData.mExitKind;
    switch (exitKind) {
        case COMMU_EXIT_KIND_QUEST_LOST:
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            SetSysMode(COMMU_SYS_MODE_QUEST_DISCONNECT);
            return TRUE;
        case COMMU_EXIT_KIND_LOST_AFTER_END:
            if (UpdateDisconnect() != 0) {
                return TRUE;
            }
            break;
        case COMMU_EXIT_KIND_ERROR:
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            SetSysMode(COMMU_SYS_MODE_ERROR_EXIT);
            return TRUE;
        case COMMU_EXIT_KIND_RETRY:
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
    result = SCENE_ID_NONE;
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

void CCommuScene::UpdateSceneAfterVBlank() {
    mSceneManage.UpdateAfterVBlank();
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
    packet->mHeader.mPacketCounter = gCommuData.mHeaders[aid].mPacketCounter;
    SetLow48Bits(&packet->mPlayerStatus.mFlags, gCommuData.mOwnOpenedBoxes);
    if (aid == 0) {
        s32 timeLeft = gCommuData.mPlayerStatuses[0].mKindAndTime & 0xffffff;

        if (gCommuData.mIsTimerRunning != FALSE) {
            if (timeLeft > 0) {
                timeLeft--;
            }
            SetLow24Bits(&gCommuData.mPlayerStatuses[0].mKindAndTime, timeLeft);
        }
        SetLow24Bits(&packet->mPlayerStatus.mKindAndTime, timeLeft);
    }
    gCommuDataManager->UpdateDataSharing();
    if (gCommuDataManager->IsSyncStalled() == 0) {
        if (gCommuData.mUseWireless != 0 && gCommuDataManager->mIsReceiving == FALSE) {
            gCommuDataManager->SwapReceiveBuffer();
        }
        for (i = 0; i < 4; i++) {
            if (gCommuDataManager->HasReceived(i) != 0) {
                struct CommuPacket *received = gCommuDataManager->GetReceivedPacket(i);

                gCommuData.mPlayerOpenedBoxes[i] = received->mPlayerStatus.mFlags & 0x0000ffffffffffffULL;
                if (i != aid) {
                    struct CommuPlayerStatus *status = &gCommuData.mPlayerStatuses[i];

                    status->mKindAndTime = received->mPlayerStatus.mKindAndTime;
                    status->mFlags = received->mPlayerStatus.mFlags;
                    status->mArg = received->mPlayerStatus.mArg;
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

void CCommuScene::OpenFirstScene() {
    s32 questId;
    CCommuDataManager *commuDataManager;
    CCommuFieldUpper *releasedUpper;
    CCommuFieldUpper *initedUpper;
    CCommuFieldUpper *loadingUpper;

    questId = gSoloQuestId;
    if (questId < 0) {
        mNextSceneId = SCENE_ID_MULTI_PLAY_MODE_SELECT;
        SetSysMode(COMMU_SYS_MODE_MENU);
        return;
    }
    gCommuData.mUseWireless = FALSE;
    commuDataManager = gCommuDataManager;
    gCommuData.mQuestId = questId;
    gCommuData.mStartMemberMask = commuDataManager->GetConnectedMask();
    mNextSceneId = SCENE_ID_COMMU_AREA_CHANGE;
    mSceneManage.ChangeScene(mNextSceneId);
    mSceneManage.LoadScene();
    SetOwnPlayerRecord();
    releasedUpper = gCommuFieldUpper;
    if (releasedUpper) {
        releasedUpper->Release();
    }
    initedUpper = gCommuFieldUpper;
    if (initedUpper) {
        initedUpper->Init();
        do {
            loadingUpper = gCommuFieldUpper;
        } while (loadingUpper->Load() == 0);
    }
    mNextSceneId = SCENE_ID_NONE;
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
        gCommuData.mExitKind = COMMU_EXIT_KIND_RETRY;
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
        gCommuData.mExitKind = COMMU_EXIT_KIND_RETRY;
        return;
    }
    if (gCommuDataManager->GetPlayerMode(aid) != COMMU_MODE_WAITING) {
        SetLocalCommand(aid, COMMU_COMMAND_NONE, FALSE);
        SetRequest(COMMU_REQUEST_WAITING, 0);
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

void CCommuScene::UpdateAfterVBlank() {
    UpdateSceneAfterVBlank();
}

void CCommuScene::SetOwnPlayerRecord() {
    s32 aid = gCommuDataManager->GetAid();
    struct CommuPlayer *player = &gCommuData.mPlayers[aid];
    player->mPokemonId = gSaveData.GetMultiPartnerPokemonId();
    s32 index = gSaveData.GetMultiPartnerIndex();
    SaveBlock *save = gSaveData.GetBlock();
    gCommuData.mPlayerPartners[aid].mPartnerState = *(u16 *) &save->mMultiPartners[index];
    gCommuData.mPlayerPartners[aid].mMultiPlayLevel = save->mMultiPlayLevel ^ save->mMultiPlayLevelKey;
    player->mPlayerSex = save->mPlayerSex;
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
    if (scene == NULL) {
        return;
    }
    manager = gCommuDataManager;
    scene->SetQuestId(gCommuData.mQuestId);
    PlayerSexes playerSexes;
    for (s32 i = 0; i < 4; i++) {
        playerSexes.mSexes[i] = gCommuData.mPlayers[i & 0xff].mPlayerSex;
    }
    scene->SetPlayerSexes(playerSexes);
    scene->SetMemberMask(manager->GetConnectedMask());
    quest = gCommuQuestTable.GetQuest(gCommuData.mQuestId);
    scene->SetTarget(quest->mTargetKind, quest->mTargetPokemonId, quest->mTargetCount);
}

void CCommuScene::SetupQuestFailureScene(CMultiPlayQuestFailureScene *scene) {
    if (scene == NULL) {
        return;
    }
    scene->SetQuestId(gCommuData.mQuestId);
    PlayerSexes playerSexes;
    for (s32 i = 0; i < 4; i++) {
        playerSexes.mSexes[i] = gCommuData.mPlayers[i & 0xff].mPlayerSex;
    }
    scene->SetPlayerSexes(playerSexes);
    scene->SetMemberMask(gCommuData.mStartMemberMask);
    scene->SetGainedPoints(gCommuData.mBonusPoints);
}

static inline u8 GetPlayerSex(CommuData *data, u8 aid) {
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
    scene->SetMemberMask(memberMask, manager->GetAid());
    scene->SetSecondsLeft(clearTimeLeft / 0x3c);
    scene->SetCaptureCount(gCommuData.mCaptureCount);
    scene->SetQuestId(gCommuData.mQuestId);
    scene->SetRankPokemonId(gCommuData.mRankPokemonIds[timeRank]);
    scene->SetFinalPokemonId(gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mFinalPokemonId);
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
    scene->SetQuestState(resultKind);
    points = gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mRankPoints[timeRank];
    if (clearTimeLeft <= 0) {
        points = 0;
    }
    bonusPoints = gCommuData.mBonusPoints;
    scene->SetGainedPoints(points + bonusPoints);
    PlayerSexes playerSexes;
    ResultCatches catches;
    count = 0;
    if (gCommuData.mExitKind == COMMU_EXIT_KIND_LOST_AFTER_END) {
        for (i = 0; i < 4; i++) {
            playerSexes.mSexes[i] = GetPlayerSex(&gCommuData, i);
        }
        s32 aid = manager->GetAid();
        for (k = 0; k < gCommuData.mPlayerPokemon[aid].mCount; k++) {
            catches.mEntries[count].mAid = aid;
            catches.mEntries[count].mPokemonId = gCommuData.mOwnPokemonIds[k];
            count++;
        }
    } else {
        for (i = 0; i < 4; i++) {
            playerSexes.mSexes[i] = GetPlayerSex(&gCommuData, i);
            for (k = 0; k < gCommuData.mPlayerPokemon[i].mCount; k++) {
                catches.mEntries[count].mAid = i;
                catches.mEntries[count].mPokemonId = gCommuData.mPlayerPokemon[i].mPokemonIds[k];
                count++;
            }
        }
    }
    scene->SetPlayerSexes(playerSexes);
    for (; count < 8; count++) {
        catches.mEntries[count].mAid = -1;
        catches.mEntries[count].mPokemonId = 0;
    }
    SetQuestResultCatches(scene, catches);
}

BOOL CCommuScene::TrySetupTradeScene(CMultiPlayTradeScene *scene) {
    CCommuDataManager *manager;
    s32 connectedMask;

    if (scene == NULL) {
        return FALSE;
    }
    manager = gCommuDataManager;
    if (manager->IsDisconnected() != 0) {
        gCommuData.mExitKind = COMMU_EXIT_KIND_ERROR;
        return FALSE;
    }
    connectedMask = manager->GetConnectedMask();
    scene->SetMemberMask(connectedMask, manager->GetAid());
    scene->SyncCatches();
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
        gMultiQuestResult.mQuestState = MULTI_QUEST_STATE_CLEARED_RANK_0;
        timeRank = 0;
    } else if (clearTimeLeft >= 0x2a30) {
        gMultiQuestResult.mQuestState = MULTI_QUEST_STATE_CLEARED_RANK_1;
        timeRank = 1;
    } else if (clearTimeLeft >= 0x2a30 >> 1) {
        gMultiQuestResult.mQuestState = MULTI_QUEST_STATE_CLEARED_RANK_2;
        timeRank = 2;
    } else if (clearTimeLeft >= 0) {
        timeRank = 3;
        gMultiQuestResult.mQuestState = timeRank;
    } else {
        timeRank = -1;
        if (clearTimeLeft == timeRank) {
            gMultiQuestResult.mQuestState = MULTI_QUEST_STATE_OPEN;
        } else {
            gMultiQuestResult.mQuestState = MULTI_QUEST_STATE_FAILED;
            gMultiQuestResult.mPoints = gCommuData.mBonusPoints;
        }
    }
    if (timeRank >= 0) {
        if ((u32) timeRank <= 1) {
            gMultiQuestResult.AddPartnerPokemonId(gCommuData.mRankPokemonIds[timeRank]);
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
