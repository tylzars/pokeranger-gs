#include "unk_plain_types.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_020096fc.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201c47c.h"
#include "main/code_02022000.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_02041f14.h"
#include "main/code_020528fc.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02058300.h"
#include "main/code_020596a0.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "code_02094ec4.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_020ee5d4.h"
#include "ov003/code_020f8eac.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_02025fc4.h"
#include "ov003/code_020fde3c.h"
#include "ov003/code_020fe0e8.h"
#include "ov003/code_020fd768.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_02104a44.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_020218b4.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f3408.h"
#include "main/code_02060010.h"
#include "main/code_0201d73c.h"
#include "main/code_0205ea50.h"
#include "array_delete.h"
#include "main/code_02001000.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_020f12e0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02029ac4.h"
#include "main/code_02053fac.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "main/code_0201c000.h"
#include "ov003/code_020deddc.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_02119a50.h"
#include "ov003/code_02105c30.h"
#include "code_020792f0.h"
#include "main/code_02012fe8.h"
#include "main/code_02016094.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020da1d0.h"
#include "main/code_0205aab0.h"
#include "main/code_0200148c.h"
#include "ov003/code_021198c8.h"
#include "fx_mtx44.h"
#include "main/scene_ids.h"

struct Unkov003_020f26f4B;

struct Unkov003_0211e228 *gCapturePokemonSkillManage;
CCaptureContext *gCurrentCaptureContext;
class CCapturePokemonManage *gCapturePokemonManage;
class CCaptureCommandManage *gCaptureCommandManage;
struct Unkov003_020e45d8 *gCapturePlayerManage;
// non-matching: sched
CCaptureContext gCaptureContextObject;

UnkS32x3 gSinglePlayActorDataList[4] = {
    {0x1000160, -1, 0x45},
    {0x100016f, 7, 0x45},
    {0x1aae, 0xff, 0x4c},
    {0x71a, 0x49b, 0x4c},
};
UnkS32x3 gCommuCaptureActorDataList[6] = {
    {0x18da, 1, 0x45},    {0x18fe, 0xff, 0x45}, {0x1000163, 1, 0x45},
    {0x1000164, 1, 0x45}, {0x1921, 1, 0x65},    {0x197c, 1, 0x65},
};
UnkS32x3 gCaptureActorDataList[23] = {
    {0x18e2, 0xff, 0x45}, {0x18df, 0xff, 0x45},   {0x18d9, 0xff, 0x45}, {0x18dc, 1, 0x45},    {0x18dd, 1, 0x45},
    {0x18fb, 0x1f, 0x45}, {0x18fd, 0xf, 0x45},    {0x18ff, 0xff, 0x65}, {0x18e0, 1, 0x45},    {0x18d5, 1, 0x45},
    {0x18d6, 1, 0x45},    {0x18d8, 1, 0x45},      {0x18f3, 7, 0x45},    {0x100016d, 3, 0x45}, {0x1000161, -1, 0x45},
    {0x18f9, -1, 0x65},   {0x1000162, 0xf, 0x45}, {0x18e3, 1, 0x45},    {0x19c9, 1, 0x45},    {0x18e1, 1, 0x45},
    {0x18e4, 1, 0x65},    {0x190e, 1, 0x45},      {0x190f, 1, 0x45},
};

void CCaptureContext::Init(struct Unk01ff8050B **scene) {
    mScene = scene;
    InitManagers();
    gCaptureActorDataManage.Init(0x80);
    gCapturePokemonSkillActorDataManage.Init(0x40);
    gCaptureBeforeEventActorDataManage.Init(8);
    InitResources();
    SetupCapture();
    gBinaryFileLoadManage->SetAsync(1, "CaptureContext.cpp", 0xbb, __FUNCTION__);
}

void CCaptureContext::InitResources() {
    SoundManager *soundManager;
    s32 pokemonCount;
    struct CaptureSetup *setup = &gCaptureData.mSetup;
    struct CaptureOutcome *outcome = &gCaptureData.mOutcome;
    s32 hasGauge;

    SetSyscallPage(8, data_ov003_0211c608);
    SetSyscallPage(7, data_ov003_0211c9c8);
    SetSyscallPage(0xf, data_ov003_0211c610);
    SetSyscallPage(0xd, gTutorialSyscalls);
    RegisterPokemonSkillSyscalls();
    if (!IsSkyCapture()) {
        gPokemonSkillDataTables.LoadCaptureSkillTable();
    }
    gCapturePokemonTable.Init();
    gCapturePokemonTable.Load(IsSinglePlay());
    data_ov003_0211e658.func_ov003_020e9210();
    data_ov003_0211e658.func_ov003_020e921c();
    gPokemonSkillTable.NopPokemonSkillTable();
    gPokemonSkillTable.Load();
    gCaptureBuffers.ClearSkillVram();
    if (IsSinglePlay() != 0) {
        if (NeedsExtraBuffers() != 0) {
            gCaptureBuffers.Init(1);
        } else {
            gCaptureBuffers.Init(0);
        }
    }
    hasGauge = gPlayerGauge != NULL;
    if (hasGauge == 0) {
        CreatePlayerGauge(NULL);
    }
    if (IsSinglePlay() == 0) {
        gPlayerGauge->Init(1, &gCaptureActorDataManage, 1);
        gPlayerGauge->SetButtonMask(PLAYER_GAUGE_SHOW_RIGHT);
    } else {
        gPlayerGauge->Init(1, &gCaptureActorDataManage, 0);
    }
    gCaptureCommandManage->Init(this);
    gCapturePokemonSkillManage->func_ov003_020f8228(&gCapturePokemonSkillActorDataManage);
    if (IsSinglePlay() != 0) {
        if (!IsSkyCapture()) {
            pokemonCount = gCaptureData.mPokemonCount;
            if (pokemonCount == 0) {
                pokemonCount = 1;
            }
            data_ov003_02122164 = new CCapturePokemon[pokemonCount];
            data_ov003_02122160 = pokemonCount;
            gCapturePokemonManage->InitActors(pokemonCount);
        } else {
            gCapturePokemonManage->InitActors(8);
        }
    } else {
        data_ov003_02122164 = new CCapturePokemon[1];
        data_ov003_02122160 = 1;
        gCapturePokemonManage->InitActors(1);
    }
    gScreenOamBuffers->Reset();
    gScreenOamBuffers[1].Reset();
    gMessageFiles.FindOrLoad(0x1000001);
    gMessageFiles.FindOrLoad(0x10000e4);
    if (IsSinglePlay() != 0) {
        gMessageWindow.Init(1, 2, 1);
    } else {
        struct Unkov003_020f8eacT *notice = new Unkov003_020f8eacT;
        mCommuNotice = notice;
        notice->func_ov003_020f8eac();
        BonusPointsDisplay *display = new BonusPointsDisplay;
        mBonusPointsDisplay = display;
        display->Reset();
        mHostMissingFrames = 0;
    }
    mCaptureFrames = 0;
    if (IsSinglePlay() != 0) {
        s32 i;
        mUpper = &gCaptureUpper;
        mUpper->Init();
        mUpper->Load();
        mUpper->ChangeScreen(CAPTURE_UPPER_SCREEN_NORMAL);
        outcome->mUnk_04 = 1;
        for (i = 0; i < 8; i++) {
            mBrowserAddList.mUnk_00[i] = 0xffff;
            mBrowserAddList.mUnk_10[i] = 0xffff;
        }
        mBrowserAddList.mUnk_20 = 0;
    }
    mScriptedPartyCount = 0;
    mScriptedLinePower = 0xa;
    mScriptedSkillPower = 0xa;
    mScriptedRecovery = FALSE;
    mIsInputBlocked = FALSE;
    mUnk_c4 = 0;
    mUnk_c5 = 0;
    ((CTutorialManage *) &gTutorialManage)->Setup();
    if (setup->mTutorialIndex > 0) {
        gTutorialManage.LoadScript(setup->mTutorialIndex + 0x5e1);
        gTutorialManage.RunScriptFunction("init");
        gTutorialManage.StartScriptFunction("main");
    }
    mShakeHeight = 0;
    mShakeTimer = 0;
    soundManager = &gSoundManager;
    soundManager->func_02021dc8();
    if (mScriptedMode & 1) {
        soundManager->LoadGroup(0xe5);
        soundManager->LoadGroup(0x87);
        soundManager->LoadGroup(0x7f);
        soundManager->LoadGroup(0x8f);
    } else {
        soundManager->LoadGroup(0x87);
        soundManager->LoadGroup(0x7f);
        soundManager->LoadGroup(0x73);
        soundManager->LoadGroup(0x8f);
    }
    if (IsSinglePlay() == 0) {
        soundManager->LoadGroup(0xd4);
    }
    soundManager->SetSeqTempoRatio(0x100);
    if (IsSinglePlay() != 0 || func_ov003_020d40fc() == 0) {
        StartCaptureSeq(setup->mSeqKind);
    }
    if (IsSinglePlay() != 0) {
        mIsPlayStarted = TRUE;
    }
    mKeepsRunning = FALSE;
    mIsInputEnabled = FALSE;
    mProgress = 1;
    mNextSceneId = -1;
}

void CCaptureContext::StorePokemonInfo() {
    CaptureData *captureData;
    struct CaptureParentSnapshot *parentInfo;
    u32 pokemonCount;
    struct CaptureParentPokemon *records;
    u32 i;
    s32 pokemonId;
    struct CaptureParentPokemon *record;
    struct Unkov003_020f26f4B *tableEntry;

    captureData = &gCaptureData;
    parentInfo = GetParentInfo();
    pokemonCount = gCaptureData.mPokemonCount;
    records = parentInfo->mPokemon;
    i = 0;
    parentInfo->mPokemonCount = pokemonCount;
    while (i < parentInfo->mPokemonCount) {
        pokemonId = captureData->mPokemon[i].mPokemonId;
        record = &records[i];
        record->mPokemonId = pokemonId;
        tableEntry = gCapturePokemonTable.GetEntry(pokemonId);
        records[i].mObjectId = i;
        record->mStatus = 0;
        record->mUnk_02 = 0;
        record->mPoints = tableEntry->mUnk_0e;
        i = (i + 1) & 0xff;
        record->mX = 0x80;
        record->mY = 0x60;
    }
}

static inline struct UnkU16x4 *LoadGraphics_inline(s32 captureData) {
    return (struct UnkU16x4 *) (captureData + 0x13c);
}

void CCaptureContext::LoadGraphics() {
    struct UnkU16x4 *setup = LoadGraphics_inline((s32) &gCaptureData);

    gPlayerGauge->StartLoad();
    gPlayerGauge->SetPosition(0, 0);
    if (setup->mUnk_06 & 2) {
        gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
    }
    {
        struct CPlayerGauge *gauge = gPlayerGauge;

        gauge->mStateFrames = 0;
        gauge->SetState(PLAYER_GAUGE_STATE_SHOWN);
        gauge->SetSmall(FALSE);
    }
    if (IsSinglePlay() == 0) {
        gPlayerGauge->mShowsTime = TRUE;
    }
    {
        CCaptureBG *background = (CCaptureBG *) &gCaptureBG;

        background->LoadByIndex(setup->mUnk_02);
        background->mUnk_04 = -0x200;
    }
    if (setup->mUnk_04 != 0) {
        gEnvEffectManage.LoadWeatherEffects(setup->mUnk_04, 0x100);
    } else {
        gEnvEffectManage.LoadWeatherEffects(4, 0x100);
        gEnvEffectManage.mIsFadeOutRequested = 1;
        gEnvEffectManage.mUnk_7f0 = NULL;
    }
    gEnvEffectManage.AddEffect(0xa4);
    gEnvEffectManage.StopEffect(0xa4, -1);
    gEnvEffectManage.AddEffect(0xa2);
    gEnvEffectManage.StopEffect(0xa2, -1);
    gEnvEffectManage.AddEffect(0xa3);
    gEnvEffectManage.StopEffect(0xa3, -1);
    {
        CActorDataManage *actorDataManage = &gCaptureActorDataManage;

        RequestActorData(actorDataManage, 0x2342, -1, 5, 0, 0, 0, 0, 0, 0);
        RequestActorData(actorDataManage, 0x2343, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    LoadActorDataList(gCaptureActorDataList, 0x17);
    if (IsSinglePlay() != 0) {
        LoadActorDataList(gSinglePlayActorDataList, 4);
        RequestActorData(&gCaptureBeforeEventActorDataManage, 0x2538, 1, 0x45, 0, 0, 0, 0, 0, 0);
        (&mResultBG)->Load(0x1aac, 0x1aad);
        return;
    }
    LoadActorDataList(gCommuCaptureActorDataList, 6);
    if (mBonusPointsDisplay != NULL) {
        mBonusPointsDisplay->Load();
    }
}

void CCaptureContext::SetupCapture() {
    LoadGraphics();
    gCapturePlayerManage->func_ov003_020e461c(GetParentInfo()->mPlayerCount, 1, this);
    if (IsSinglePlay()) {
        SetMemberKind(0, 0);
        LoadPlayer((this), 0);
        SetupMemberPlayer(0);
        gCapturePlayerManage->mUnk_1c = 0;
    }
    (this)->SpawnPokemon();
    gSoundManager.func_02021e10();
}

void CCaptureContext::SpawnPokemon() {
    struct CaptureParentPokemon *records;
    struct CaptureParentSnapshot *parentInfo;
    u32 i;
    CapturePokemonEntry *entry;
    struct CaptureParentPokemon *infoPokemon;
    CCapturePokemonState *normalState;
    CCapturePokemonState *unusedState;
    CCapturePokemonState *spawnState;

    StorePokemonInfo();
    parentInfo = GetParentInfo();
    i = 0;
    if (i < parentInfo->mPokemonCount) {
        entry = gCaptureData.mPokemon;
        infoPokemon = parentInfo->mPokemon;
        do {
            if (IsSinglePlay()) {
                normalState = new CCapturePokemonNormalState;
                gCapturePokemonManage->func_ov003_020f37b8(i, parentInfo->mPokemonCount, entry, normalState);
            } else {
                records = parentInfo->mPokemon;
                spawnState = new CCapturePokemonNormalState;
                SpawnInfoPokemon(&records[i], spawnState);
            }
            entry++;
            i++;
        } while (i < parentInfo->mPokemonCount);
    }
    if (!IsSinglePlay()) {
        return;
    }
    gSoundManager.func_02021e10();
}

void CCaptureContext::SetupAsJoiner() {}

struct CaptureParentSnapshot *CCaptureContext::GetParentInfo() {
    return &gCaptureParentSnapshot;
}

void CCaptureContext::Term() {
    struct Unkov003_020f8eacT *notice;
    BonusPointsDisplay *display;
    CCapturePokemon *pokemonArray;

    mResultBG.Release();
    gSoundManager.StopPitchedSeqArc();
    gSoundManager.func_02022058();
    if (IsSinglePlay()) {
        mUpper->Release();
        mUpper = NULL;
        ((CTutorialManage *) &gTutorialManage)->ReleaseActors();
        gMessageWindow.ReleaseMessageWindow();
        gBrowserTable.Unload();
    } else {
        notice = mCommuNotice;
        if (notice != NULL) {
            delete mCommuNotice;
            mCommuNotice = NULL;
        }
    }
    gMessageFiles.Unload(0x10000e9);
    gMessageFiles.Unload(0x100010e);
    gMessageFiles.Unload(0x1000001);
    gMessageFiles.Unload(0x10000e4);
    display = mBonusPointsDisplay;
    if (display != NULL) {
        delete mBonusPointsDisplay;
        mBonusPointsDisplay = NULL;
    }
    gPokemonSkillTable.Unload();
    gCapturePokemonTable.Unload();
    if (IsSkyCapture() == 0) {
        gPokemonSkillDataTables.ReleaseExtraSkillTable();
    }
    gEnvEffectManage.ReleaseAll();
    gCaptureBG.Release();
    gCapturePlayerManage->func_ov003_020e472c();
    gCapturePokemonManage->ReleaseActors();
    if (IsSkyCapture() == 0) {
        pokemonArray = data_ov003_02122164;
        if (pokemonArray != NULL) {
            delete[] pokemonArray;
            data_ov003_02122164 = NULL;
        }
        data_ov003_02122160 = 0;
    }
    gCapturePokemonSkillManage->func_ov003_020f82d4();
    gCaptureBeforeEventActorDataManage.Release();
    gCapturePokemonSkillActorDataManage.Release();
    gCaptureActorDataManage.Release();
    gBinaryFileLoadManage->SetAsync(0, "CaptureContext.cpp", 0x2f3, __FUNCTION__);
    mUpdateFrames = 0;
    gPlayerGauge->Release();
    DeletePlayerGauge();
    gCaptureBuffers.Release();
}

void CCaptureContext::ResetForIntrusion() {
    gSoundManager.StopPitchedSeqArc();
    gCapturePlayerManage->func_ov003_020e47c0();
    gCapturePokemonManage->func_ov003_020f34cc();
    gCapturePokemonSkillManage->func_ov003_020f84e0();
    mUpdateFrames = 0;
}

void CCaptureContext::ResetCapture() {
    gSoundManager.StopPitchedSeqArc();
    gCapturePlayerManage->func_ov003_020e47c0();
    gCapturePokemonManage->func_ov003_020f3464();
    gCapturePokemonSkillManage->func_ov003_020f84e0();
    mUpdateFrames = 0;
}

#pragma dont_inline on
void CCaptureContext::Update(s32 frames) {
    if (IsSinglePlay() != 0) {
        SendTouchPoint(frames);
    }
    UpdateFrame(frames);
}

#pragma dont_inline reset

static inline CCapturePlayer *UpdateFrame_inline(Unkov003_020e45d8 *manager) {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *player = manager->mUnk_00[i];

        if (player != NULL && player->mKind == 1) {
            return player;
        }
    }
    return NULL;
}

#pragma optimize_for_size on
void CCaptureContext::UpdateFrame(s32 frames) {
    if (IsSinglePlay()) {
        ((CTutorialManage *) &gTutorialManage)->UpdateActors(frames);
        gMessageWindow.Update();
        mUpper->UpdateUpper();
    } else {
        UpdateMemberMask(frames);
    }
    if (mIsPaused == FALSE && mIsIntrusion == FALSE) {
        if ((mEnableFlags & 2) && (mEnableFlags & 4)) {
            gCapturePlayerManage->func_ov003_020e4864(frames);
            gCapturePokemonManage->UpdateActors(frames);
            gCapturePokemonSkillManage->func_ov003_020f8378(frames);
            gPlayerGauge->UpdateGauge(frames);
            mUpdateFrames++;
            if (mState == CAPTURE_STATE_NORMAL && IsTimeCounted() != 0 && mCaptureFrames < CAPTURE_FRAMES_MAX) {
                mCaptureFrames++;
            }
        }
        gEnvEffectManage.Update(frames);
        UpdateShake(frames);
        if (mBonusPointsDisplay != NULL) {
            mBonusPointsDisplay->Update(frames);
        }
    }
    if (!IsSinglePlay() && mIsIntrusion == TRUE) {
        if (IsCaptureHost()) {
            mCommuNotice->func_ov003_020f9224(0, mChangedMembers);
        } else if (IsHostCapturing() != 0) {
            if (mHostState == CAPTURE_STATE_INTRUSION) {
                mCommuNotice->func_ov003_020f9224(0, mHostStateArg);
            }
        } else if (IsHostAddingPlayer() != 0) {
            struct CaptureParentSnapshot *parentInfo = GetParentInfo();

            if (parentInfo->mPlayerCount == 3) {
                mFreeSlotMask = 0;
                for (enum Unkov003_020d2a64E i = UNKOV003_020D2A64E_0; i < 4; i = (enum Unkov003_020d2a64E)(i + 1)) {
                    if (parentInfo->mPlayers[i].mKind == 0) {
                        mFreeSlotMask = 1 << i;
                    }
                }
            } else if (parentInfo->mPlayerCount == 4 && mFreeSlotMask != 0xff) {
                mCommuNotice->func_ov003_020f9224(0, mFreeSlotMask);
            }
        }
        mCommuNotice->func_ov003_020f91ac(frames);
    }
    if (mState == CAPTURE_STATE_NORMAL && IsTimeUp() != 0) {
        RequestRunaway(0);
        return;
    }
    if (IsSinglePlay()) {
        if (mIsPlayStarted == FALSE) {
            mIsPlayStarted = TRUE;
        }
        gCaptureCommandManage->mPlayerStates[0] = mState;
        return;
    }

    CCapturePlayer *player = UpdateFrame_inline(gCapturePlayerManage);

    if (player == NULL) {
        return;
    }
    if (IsCaptureLoaded() != 0) {
        u8 stateByte = mState;

        if (stateByte == CAPTURE_STATE_INTRUSION) {
            stateByte |= mChangedMembers << 4;
        }
        if (stateByte == CAPTURE_STATE_NORMAL) {
            stateByte |= mIsPlayStarted != FALSE ? 0x10 : 0;
        }
        IsCaptureHost();
        gCaptureCommandManage->mPlayerStates[player->mPlayerIndex] = stateByte;
        if (IsCaptureHost()) {
            if (IsTimeUp() == 0) {
                CheckPlayStart();
            }
        } else if (IsTimeUp() == 0) {
            FollowHostState();
        } else if (mState == CAPTURE_STATE_WIN) {
            FollowHostState();
        }
    } else {
        enum Unkov003_020d2a64E playerIndex = (enum Unkov003_020d2a64E) player->mPlayerIndex;

        gCaptureCommandManage->mPlayerStates[playerIndex] = 0;
    }
}

#pragma optimize_for_size reset

s32 CCaptureContext::IsHostAddingPlayer() {
    return 1;
}

s32 CCaptureContext::IsCaptureLoaded() {
    return 1;
}

BOOL CCaptureContext::AreMembersReady() {
    s32 i;
    s32 mask;

    mask = mMemberMask;
    for (i = 0; i < 4; i++) {
        if ((mask & (1 << i)) != 0 && GetPlayerCommandId(i) != 5 && GetPlayerCommandId(i) != 0xa) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 GetPlayerCommandId(s32 playerIndex) {
    return gCommuData.mPlayerCommands[playerIndex].mCommand;
}

void CCaptureContext::CheckPlayStart() {
    s32 i __attribute__((aligned(4)));

    if (IsHostCapturing() == 0) {
        return;
    }
    if (mIsPlayStarted == FALSE) {
        if (AreMembersReady() == 0) {
            return;
        }
        if (mState != CAPTURE_STATE_NORMAL) {
            return;
        }
        for (i = 0; i < 4; i++) {
            if (gCapturePlayerManage->mUnk_00[i]->mKind == 2 &&
                (gCaptureCommandManage->mPlayerStates[i] & 0xf) != CAPTURE_STATE_NORMAL) {
                return;
            }
        }
        mIsPlayStarted = TRUE;
    } else if (mState == CAPTURE_STATE_INTRUSION) {
        mIsPlayStarted = FALSE;
    }
}

void CCaptureContext::FollowHostState() {
    s32 v1 __attribute__((aligned(4)));
    s32 stateByte;
    s32 v3;
    s32 startState;
    s32 v5;
    s32 state;
    s32 hostState;

    if (gCapturePlayerManage->mUnk_1c == 0xff) {
        mHostMissingFrames = mHostMissingFrames + 1;
        if (mHostMissingFrames < 0x258) {
            return;
        }
        if (mState == CAPTURE_STATE_REWARD) {
            return;
        }
        RequestState(CAPTURE_STATE_REWARD);
        return;
    }
    if (IsHostCapturing() == 0) {
        v1 = mUnk_35 | 1;
    } else {
        s32 i = gCapturePlayerManage->mUnk_1c;
        stateByte = gCaptureCommandManage->mPlayerStates[i];
        mHostState = stateByte & 0xf;
        mHostStateArg = stateByte >> 4;
        v1 = mUnk_35 & ~1;
    }
    mUnk_35 = v1;
    if (mIsPlayStarted == FALSE) {
        if (IsHostInCapture() == 0) {
            RequestState(CAPTURE_STATE_REWARD);
            mIsPlayStarted = TRUE;
            return;
        }
        v3 = mUnk_36;
        if (v3 != 0 && v3 != 1) {
            return;
        }
        if (mState != CAPTURE_STATE_NORMAL) {
            return;
        }
        startState = mHostState;
        if (startState == CAPTURE_STATE_WIN) {
            RequestState(CAPTURE_STATE_REWARD);
            mIsPlayStarted = TRUE;
            return;
        }
        if (startState == CAPTURE_STATE_LOSE) {
            RequestState(CAPTURE_STATE_REWARD);
            mIsPlayStarted = TRUE;
            return;
        }
        if (startState == CAPTURE_STATE_LEAVE) {
            RequestState(CAPTURE_STATE_REWARD);
            mIsPlayStarted = TRUE;
            return;
        }
        if (startState == CAPTURE_STATE_NORMAL) {
            if (mHostStateArg != 0) {
                mUnk_3a = 2;
                mIsPlayStarted = TRUE;
                mUnk_36 = 1;
                return;
            }
            mUnk_3b = mUnk_3b + 1;
            return;
        }
        if (startState != CAPTURE_STATE_INTRUSION || (v5 = mUnk_36) != 1) {
            return;
        }
        if (mHostStateArg == 0) {
            return;
        }
        RequestState(startState);
        return;
    }
    state = mState;
    if (state != CAPTURE_STATE_NORMAL && state != CAPTURE_STATE_WIN) {
        return;
    }
    if (IsHostInCapture() == 0) {
        RequestState(CAPTURE_STATE_REWARD);
        return;
    }
    hostState = mHostState;
    if (hostState == mState) {
        return;
    }
    RequestState(hostState);
    if (mHostState == CAPTURE_STATE_INTRUSION) {
        mIsPlayStarted = FALSE;
    }
}

s32 CCaptureContext::IsHostInCapture() {
    return 1;
}

#pragma opt_propagation off
void CCaptureContext::SendTouchPoint(s32 frames) {
    u8 touch[16];
    if ((mEnableFlags & 2) == 0) {
        return;
    }
    CTouchPanel *link = gTouchInput.GetTouchPanel();
    s32 count = 1;
    struct Unkov003_020e45d8 *manager = gCapturePlayerManage;
    if (link->mDown == 0) {
        touch[1] = 0xff;
    } else {
        touch[0] = link->mX;
        touch[1] = link->mY;
    }
    func_ov003_020e4824(manager->mUnk_00, 0, (UnkU8x2 *) touch, count);
}

#pragma opt_propagation reset

void CCaptureContext::UpdateMemberMask(s32 frames) {
    s32 prevMask;
    s32 mask;

    mFrameChangedMembers = 0;
    prevMask = mPrevMemberMask;
    mask = mMemberMask;
    if (mask != prevMask && prevMask != 0) {
        mChangedMembers = mChangedMembers | (mask ^ prevMask);
        mFrameChangedMembers = mMemberMask ^ mPrevMemberMask;
    }
    mPrevMemberMask = mMemberMask;
}

void CCaptureContext::NopCommuUpdate(s32 frames) {}

void CCaptureContext::UpdateShake(s32 frames) {
    s32 shakeFrames;
    s32 direction;
    s32 height;

    shakeFrames = mShakeTimer;
    if (shakeFrames == 0) {
        gCaptureBG.SetPosition(0, 0);
        return;
    }
    s32 directions[4] = {-4096, 0, 4096, 0};
    direction = directions[shakeFrames & 3];
    height = mShakeHeight;
    gCaptureBG.SetPosition(0, FX_Mul(direction, height));
    mShakeTimer--;
}

void CCaptureContext::func_v6() {
    if (IsSinglePlay() == 0) {
        return;
    }
    mUpper->func_v7();
}

void CCaptureContext::UpdateAfterVBlank() {
    CCapturePlayer *player;
    struct Unkov003_020e45d8 *manager;
    s32 i;

    if (IsSinglePlay()) {
        mUpper->UpdateBeforeVBlank();
        gMessageWindow.ArrangeText();
        gCapturePokemonSkillActorDataManage.UpdateRequests();
    }
    gCaptureActorDataManage.UpdateRequests();
    i = 0;
    manager = gCapturePlayerManage;
    while (TRUE) {
        player = manager->mUnk_00[i];
        if (!player || player->mKind != 1) {
            i++;
            if (i < 4) {
                continue;
            }
            player = NULL;
            break;
        }
        break;
    }
    if (!player) {
        return;
    }
    player->DrawPartyMenu();
}

void CCaptureContext::Draw() {
    s32 isPaused;
    s32 isIntrusion;
    BonusPointsDisplay *display;

    if (IsSinglePlay()) {
        ((CTutorialManage *) &gTutorialManage)->func_v3();
        gMessageWindow.Draw();
    }
    isPaused = mIsPaused;
    if (isPaused == FALSE) {
        isIntrusion = mIsIntrusion;
        if (isIntrusion == FALSE && (mEnableFlags & 4) != 0) {
            gEnvEffectManage.AddDrawables();
            gCaptureBG.Update();
            if (mShowsResultBG != FALSE) {
                mResultBG.Update();
            }
            gCapturePlayerManage->func_ov003_020e4948();
            gCapturePokemonManage->func_v3();
            gCapturePokemonSkillManage->func_ov003_020f83a8();
            gPlayerGauge->Draw();
            display = mBonusPointsDisplay;
            if (display != NULL) {
                display->Draw();
            }
        }
    }
    NopAfterDraw();
}

void CCaptureContext::NopAfterDraw() {}

void CCaptureContext::DrawUpper() {
    struct Unkov003_020d32dcZ **v1;

    if (IsSinglePlay() == 0) {
        return;
    }
    mUpper->Draw();
}

void CCaptureContext::InitManagers() {
    gCapturePlayerManage = &data_ov003_0211e558;
    gCapturePlayerManage->func_ov003_020e4614(0, new CCapturePlayer);
    gCapturePokemonManage = &data_ov003_02122174;
    gCapturePokemonSkillManage = &data_ov003_021222c0;
    gCaptureCommandManage = &gCaptureCommandManageObject;
    mIsCommu = FALSE;
    gCurrentCaptureContext = this;
}

void CCaptureContext::StartCaptureSeq(s32 seqKind) {
    SoundManager *soundManager;

    soundManager = (&gSoundManager);
    switch (seqKind) {
        case 1:
            soundManager->LoadSeqGroup(0x2c);
            soundManager->StartSeq(0x2b, 0);
            return;
        case 2:
            soundManager->LoadSeqGroup(0x2d);
            soundManager->StartSeq(0x2c, 0);
            return;
        case 3:
            soundManager->LoadSeqGroup(0x2e);
            soundManager->StartSeq(0x2d, 0);
            return;
        case 4:
            soundManager->LoadSeqGroup(0x3e);
            soundManager->StartSeq(0x3d, 0);
            return;
        case 5:
            soundManager->LoadSeqGroup(0x3f);
            soundManager->StartSeq(0x3e, 0);
            return;
        case 6:
            soundManager->LoadSeqGroup(0x40);
            soundManager->StartSeq(0x3f, 0);
            return;
        case 7:
            soundManager->LoadSeqGroup(0x3c);
            soundManager->StartSeq(0x3b, 0);
            return;
        case 8:
            soundManager->LoadSeqGroup(0x1a);
            soundManager->StartSeq(0x19, 0);
            return;
        case 9:
            soundManager->LoadSeqGroup(0x1b);
            soundManager->StartSeq(0x1a, 0);
            return;
        case 0xa:
            soundManager->LoadSeqGroup(0x4b);
            soundManager->StartSeq(0x4a, 0);
            return;
    }
    soundManager->LoadSeqGroup(0x2b);
    soundManager->StartSeq(0x2a, 0);
}

void CCaptureContext::SetMemberKind(s32 playerIndex, s32 ownAid) {
    struct CaptureParentSnapshot *parentInfo;
    s32 kind;
    s32 i;

    parentInfo = GetParentInfo();
    kind = playerIndex == ownAid ? 1 : 2;
    parentInfo->mPlayers[playerIndex].mKind = kind;
    i = 0;
    parentInfo->mPlayerCount = i;
    do {
        if (parentInfo->mPlayers[i].mKind != 0) {
            parentInfo->mPlayerCount++;
        }
        i++;
    } while (i < 4);
}

void LoadPlayer(void *context, s32 playerIndex) {
    CCapturePlayer *player;

    player = gCapturePlayerManage->mUnk_00[playerIndex];
    if (player == NULL) {
        return;
    }
    player->Load(playerIndex & 0xff);
}

void CCaptureContext::SetupMemberPlayer(s32 playerIndex) {
    CCapturePlayer *player = gCapturePlayerManage->mUnk_00[playerIndex];
    struct CaptureParentSnapshot *parentInfo = GetParentInfo();

    if (player != NULL) {
        player->Setup((u8) playerIndex, parentInfo->mPlayers[playerIndex].mKind);
    }
}

void CCaptureContext::SpawnInfoPokemon(CaptureParentPokemon *infoPokemon, CCapturePokemonState *state) {
    CCapturePokemon *pokemon;

    pokemon = gCapturePokemonManage->func_ov003_020f360c(infoPokemon, state);
    if (pokemon->mUnk_1ea != 0) {
        return;
    }
    pokemon->func_ov003_020f1a0c();
}

void CCaptureContext::InitResultBG() {
    mResultBG.mAlpha = 0x10;
    mResultBG.mPolygonId = 0x10;
    mResultBG.mDepth = 1;
    mResultBG.mUnk_04 = 1;
    gCaptureBG.mUnk_04 = 0;
    mResultBG.mColor = 0x7fff;
    if (mResultBG.mLoadState == 3) {
        mResultBG.BuildCommandLists();
    }
    mShowsResultBG = TRUE;
}

BOOL CCaptureContext::NeedsExtraBuffers() {
    if (IsSinglePlay() == 0 || IsSkyCapture() != 0) {
        return FALSE;
    }
    CapturePokemonTable *table = &gCapturePokemonTable;
    for (u32 i = 0; i < gCaptureData.mPokemonCount; i = (i + 1) & 0xff) {
        if ((table->GetEntry(gCaptureData.mPokemon[i].mPokemonId)->mUnk_00 & 8) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

void CCaptureContext::StoreParentInfo() {
    struct CaptureParentSnapshot *parentInfo = GetParentInfo();

    parentInfo->mPlayerCount = GetCapturePlayerCount();
    if (parentInfo->mPlayerCount == 0) {
        parentInfo->mPlayerCount = 1;
    }
    for (s32 i = 0; i < 4; i++) {
        struct CaptureParentPlayer *pokemonInfo = &parentInfo->mPlayers[i];
        CCapturePlayer *player = gCapturePlayerManage->mUnk_00[i];
        if (pokemonInfo != NULL && player != NULL && (pokemonInfo->mKind = player->mKind) != 0) {
            pokemonInfo->mGaugeValue = player->GetGaugeValue();
        }
    }
    u32 i;
    struct CaptureParentPokemon *pokemonInfo;
    parentInfo->mPokemonCount = GetCapturePokemonCount();
    pokemonInfo = parentInfo->mPokemon;
    for (i = 0; i < parentInfo->mPokemonCount; ++i, ++pokemonInfo) {
        s32 objectId = GetCapturePokemonObjectId(i);
        pokemonInfo->mObjectId = GetCapturePokemonObjectId(i);
        pokemonInfo->mPokemonId = GetCapturePokemonId(objectId);
        pokemonInfo->mPoints = GetCapturePokemonPoints(objectId);
        pokemonInfo->mStatus = GetCapturePokemonStatus(objectId);
        struct Vec2 *position = GetCapturePokemonPosition(objectId);
        pokemonInfo->mX = position->mX >> 0xc;
        pokemonInfo->mY = position->mY >> 0xc;
    }
}

BOOL CCaptureContext::IsCaptureActive() {
    s32 state;
    s32 scripted;

    state = mState;
    if (state == CAPTURE_STATE_BEFORE || state == CAPTURE_STATE_RUNAWAY || state == CAPTURE_STATE_LEAVE) {
        return FALSE;
    }
    if (gCapturePokemonManage->func_ov003_020f3b38() != 0) {
        return TRUE;
    }
    scripted = mScriptedMode;
    return (scripted & 1) != 0 || mKeepsRunning != FALSE;
}

BOOL CCaptureContext::IsTimeCounted() {
    if ((mScriptedMode & 1) != 0) {
        return FALSE;
    }
    if (gCapturePokemonManage->func_ov003_020f3b38() != 0) {
        return TRUE;
    }
    return mKeepsRunning != FALSE;
}

static inline CCapturePlayer *StoreRecordUpdate_inline(Unkov003_020e45d8 *manager) {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *player = manager->mUnk_00[i];
        if (player != NULL && player->mKind == 1) {
            return player;
        }
    }
    return NULL;
}

void CCaptureContext::StoreRecordUpdate() {
    if (!IsSinglePlay()) {
        return;
    }
    CCapturePlayer *player;
    struct CaptureOutcome *outcome = &gCaptureData.mOutcome;
    struct CaptureData *captureData = &gCaptureData;
    struct CaptureRecordUpdate *recordUpdate = &outcome->mRecordUpdate;
    player = StoreRecordUpdate_inline(gCapturePlayerManage);
    if (player == NULL) {
        return;
    }
    if ((mScriptedMode & 1) == 0) {
        recordUpdate->mUnk_05 = player->GetGaugeValue();
        recordUpdate->mUnk_06 = player->GetGaugeMax();
        recordUpdate->mUnk_07 = player->GetSecondGaugeValue();
        recordUpdate->mUnk_04 = player->mLevel;
        recordUpdate->mUnk_00 = player->mLevelPoints;
        recordUpdate->mUnk_09 = mResultBonus.GetBrowserState();
        recordUpdate->mUnk_0a = player->mIsUndamaged;
        recordUpdate->mUnk_0c = captureData->mPlayers[0].mPartyCount;
        for (s32 i = 0; i < recordUpdate->mUnk_0c; i++) {
            recordUpdate->mIsPartyRemoved[i] = player->mParty[i].mUsesLeft == 0 ? TRUE : FALSE;
        }
    } else {
        outcome->mResult = 4;
        recordUpdate->mUnk_05 = captureData->mPlayers[0].mGaugeValue;
        recordUpdate->mUnk_06 = player->GetGaugeMax();
        recordUpdate->mUnk_07 = player->GetSecondGaugeValue();
        recordUpdate->mUnk_04 = player->mLevel;
        recordUpdate->mUnk_00 = player->mLevelPoints;
        recordUpdate->mUnk_0c = captureData->mPlayers[0].mPartyCount;
        for (s32 i = 0; i < recordUpdate->mUnk_0c; i++) {
            recordUpdate->mIsPartyRemoved[i] = 0;
        }
    }
}

s32 CCaptureContext::IsTimeUp() {
    return 0;
}

BOOL CCaptureContext::AddBrowserPokemon(s32 pokemonId) {
    s32 browserNumber;
    s32 browserState;
    s32 i;
    s32 count;

    browserNumber = (gPokeParamTable.GetEntry(pokemonId))->mBrowserNumber;
    browserState = gSaveData.GetBrowserEntry(browserNumber)->mUnk_00;
    if (browserState >= 3) {
        return FALSE;
    }
    i = 0;
    count = mBrowserAddList.mUnk_20;
    if (count > 0) {
        do {
            if (browserNumber == mBrowserAddList.mUnk_10[i]) {
                return FALSE;
            }
            i++;
        } while (i < count);
    }
    mBrowserAddList.mUnk_00[count] = pokemonId;
    mBrowserAddList.mUnk_10[mBrowserAddList.mUnk_20] = browserNumber;
    mBrowserAddList.mUnk_20 = mBrowserAddList.mUnk_20 + 1;
    return TRUE;
}

BOOL CCaptureContext::NeedsPartyRelease() {
    CaptureData *captureData;
    s32 i;
    struct Unkov003_020e45d8 *manager;
    s32 player;
    s32 partyCount;
    s32 playerIndex;
    s32 isKept;

    if (IsSkyCapture() != 0 || IsSinglePlay() == 0) {
        return FALSE;
    }
    captureData = &gCaptureData;
    if ((gCaptureData.mSetup.mFlags & 3) != 0) {
        return FALSE;
    }
    playerIndex = 0;
    manager = gCapturePlayerManage;
    for (;;) {
        player = (s32) manager->mUnk_00[playerIndex];
        if (!(player == 0 || ((CCapturePlayer *) player)->mKind != 1)) {
            break;
        }
        playerIndex++;
        if (playerIndex < 4) {
            continue;
        }
        player = 0;
        break;
    }
    partyCount = captureData->mPlayers[0].mPartyCount;
    if ((u32) partyCount < 7) {
        return FALSE;
    }
    i = 0;
    for (; i < partyCount; i++) {
        isKept = *((u8 *) player + 0x2b) != 0;
        if (isKept == 0) {
            return FALSE;
        }
        player += 0xe;
    }
    return TRUE;
}

s32 CCaptureContext::RequestState(s32 state) {
    s32 prevState;
    CaptureOutcome *outcome;
    Unkov003_020f8eacT *notice;
    Unkov003_020f8eacT *endNotice;

    prevState = mState;
    mNextState = state;
    outcome = &gCaptureData.mOutcome;
    gSoundManager.SetSeqTempoRatio(0x100);
    switch (state) {
        case CAPTURE_STATE_RUNAWAY:
            if (IsSinglePlay()) {
                outcome->mResult = 3;
                outcome->mUnk_04 = 0;
            }
            return 1;
        case CAPTURE_STATE_WIN:
            outcome->mResult = 1;
            mResultBonus.ComputeBonus();
            return 1;
        case CAPTURE_STATE_LOSE:
            outcome->mResult = 2;
            if (IsSinglePlay()) {
                outcome->mUnk_04 = 0;
            }
            return 1;
        case CAPTURE_STATE_REWARD:
            return 1;
        case CAPTURE_STATE_INTRUSION:
            mIsInputEnabled = FALSE;
            notice = mCommuNotice;
            if (notice != NULL) {
                notice->func_ov003_020f9210();
                if (IsCaptureHost()) {
                    mCommuNotice->func_ov003_020f9224(0, mChangedMembers);
                    mUnk_44 = 0;
                } else {
                    mChangedMembers = 0;
                    mFreeSlotMask = 0xff;
                    mCommuNotice->func_ov003_020f9224(0, mHostStateArg);
                    mUnk_44 = 0;
                }
            }
            return 1;
        case CAPTURE_STATE_NORMAL:
            if (prevState == CAPTURE_STATE_INTRUSION) {
                endNotice = mCommuNotice;
                if (endNotice != NULL) {
                    endNotice->func_ov003_020f9254();
                }
                mIsPaused = FALSE;
                mIsIntrusion = FALSE;
                mNewMemberCount = 0;
                mNewMemberMask = 0;
                mUnk_44 = 0;
            }
            return 1;
        case CAPTURE_STATE_RESULT:
            return 1;
        case CAPTURE_STATE_ADD_BROWSER:
            return 1;
        case CAPTURE_STATE_CHECK_RELEASE:
            return 1;
        case CAPTURE_STATE_LEAVE:
            StoreRecordUpdate();
            return 1;
    }
    return 0;
}

BOOL CCaptureContext::HandleCommand(struct CaptureCommand *command) {
    s32 commandId;
    SoundManager *soundManager;
    Unkov003_020f8eacT *notice;
    CaptureOutcome *outcome;

    outcome = &gCaptureData.mOutcome;

    commandId = command->mCommand;
    soundManager = &gSoundManager;
    switch (commandId) {
        case CAPTURE_COMMAND_RUNAWAY:
            outcome->mResult = 3;
            mNextState = CAPTURE_STATE_RUNAWAY;
            soundManager->SetSeqTempoRatio(0x100);
            return TRUE;
        case CAPTURE_COMMAND_RESUME:
            mIsPaused = FALSE;
            mIsIntrusion = FALSE;
            mNewMemberCount = 0;
            mNewMemberMask = 0;
            notice = mCommuNotice;
            if (notice != NULL) {
                notice->func_ov003_020f9254();
            }
            mNextState = CAPTURE_STATE_NORMAL;
            return TRUE;
        case CAPTURE_COMMAND_LEAVE:
            StoreRecordUpdate();
            mNextState = CAPTURE_STATE_LEAVE;
            soundManager->SetSeqTempoRatio(0x100);
            return TRUE;
        default:
            return FALSE;
    }
}

void CCaptureContext::RequestRunaway(s32 a1) {
    RequestState(CAPTURE_STATE_RUNAWAY);
}

void CCaptureContext::RequestRunawayTwin() {
    RequestState(CAPTURE_STATE_RUNAWAY);
}

void CCaptureContext::LoadActorDataList(struct UnkS32x3 *list, s32 count) {
    CActorDataManage *actorDataManage = &gCaptureActorDataManage;
    struct UnkS32x3 *entry;
    s32 i;

    entry = list;
    i = 0;
    if (count <= 0) {
        return;
    }
    do {
        gHeaps.GetFreeSize(2);
        RequestActorData(actorDataManage, entry->mUnk_00, entry->mUnk_04, entry->mUnk_08, 0, 0, 0, 0, 0, 0);
        gHeaps.GetFreeSize(2);
        entry++;
        i++;
    } while (i < count);
}

BOOL CCaptureContext::IsSkyCapture() {
    if ((*mScene)->mUnk_34(mScene) != SCENE_ID_SKY) {
        if ((*mScene)->mUnk_34(mScene) != SCENE_ID_SKY_GAME) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL CCaptureContext::IsSinglePlay() {
    return mIsCommu == FALSE;
}

BOOL func_ov003_020d40e0(CCaptureContext *context) {
    return gCaptureData.mSetup.mUnk_10 == 1;
}

BOOL CCaptureContext::func_ov003_020d40fc() {
    return gCaptureData.mSetup.mFlags & 1;
}

BOOL CCaptureContext::IsAdvanceInputPressed() {
    CTouchPanel *touch;
    CPadKey *padKey;

    touch = gTouchInput.GetTouchPanel();
    padKey = gKeyInput.GetPadKey();
    if (touch->mPressed != 0 || (u16) (padKey->mPressed & 1) != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL CCaptureContext::IsCaptureOngoing() {
    CCapturePokemonManage *pokemonManage;
    Unkov003_020e45d8 *playerManage;
    s32 state;

    pokemonManage = gCapturePokemonManage;
    if (!pokemonManage || !((playerManage = gCapturePlayerManage))) {
        return 0;
    }
    state = mState;
    if ((state == CAPTURE_STATE_NORMAL || state == CAPTURE_STATE_INTRUSION || state == CAPTURE_STATE_NONE) &&
        pokemonManage->func_ov003_020f3ac0() != 0 && func_ov003_020e4ecc(gCapturePlayerManage->mUnk_00) == 0) {
        return TRUE;
    }
    return FALSE;
}

void CCaptureContext::SetBlinkMode(s32 mode) {
    mBlinkMode = mode;
    if (mode == CAPTURE_BLINK_BLINKING) {
        mBlinkFrames = 0;
    }
}

BOOL CCaptureContext::IsBlinkLit() {
    s32 mode;
    s32 frames;

    mode = mBlinkMode;
    switch (mode) {
        case CAPTURE_BLINK_OFF:
            return FALSE;
        case CAPTURE_BLINK_ON:
            return TRUE;
        case CAPTURE_BLINK_BLINKING:
            frames = mBlinkFrames;
            mBlinkFrames = frames + 1;
            return (frames & 0x20) == 0;
        default:
            return FALSE;
    }
}

void CCaptureContext::StartScriptedMode() {
    mScriptedMode |= 1;
    gCaptureData.mPokemonCount = 0;
    gCaptureData.mPlayers[0].mUnk_19 = 4;
    gCaptureData.mOutcome.mResult = 4;
    if (data_ov003_02122164 != NULL) {
        delete[] data_ov003_02122164;
        data_ov003_02122164 = NULL;
    }
    data_ov003_02122160 = 0;
    data_ov003_02122164 = new CCapturePokemon[3];
    data_ov003_02122160 = 3;
    gCapturePokemonManage->InitActors(3);
}

void CCaptureContext::EndScriptedMode() {
    mScriptedMode = mScriptedMode & ~1;
}
