#include "unk_plain_types.h"
#include "ov003/code_020ef41c.h"
#include "ov003/code_020fde3c.h"
#include "ov003/code_021198c8.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_02116654.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_02117324.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_020e062c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0200e724.h"
#include "ov003/code_020e4864.h"
#include "main/code_020646d4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "g3_inlines.h"
#include "main/code_020023ac.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0205167c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_02012fe8.h"
#include "main/code_02001000.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0201c47c.h"
#include "g3_util.h"
#include "ov003/code_020feb94.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "ov002/code_020e4224.h"

void CSkyCaptureContext::Init(CScene *scene) {
    SetSyscallPage(8, gCapturePokemonPlayerSyscalls);
    RegisterPokemonSkillSyscalls();
    mScene = scene;
    InitManagers();
    mCaptureFrames = 0;
    mState = CAPTURE_STATE_NONE;
    mNextState = CAPTURE_STATE_NONE;
    gCaptureActorDataManage.Init(0x80);
    gCaptureCommandManage->Init(this);
    mSkillActorDataManage.Init(0x10);
    gCapturePokemonSkillManage->Init(&mSkillActorDataManage);
    gCapturePokemonManage->InitActors(8);
    gCapturePlayerManage->Init(1, TRUE, this);
    gCapturePokemonTable.Init();
    gCapturePokemonTable.Load(1);
    gPokeAssistTable.Clear();
    gPokeAssistTable.Init();
    mRatiButton.ClearState();
}

void CSkyCaptureContext::Term() {
    gCapturePlayerManage->Release();
    gCapturePokemonManage->ReleaseActors();
    gCapturePokemonSkillManage->Release();
    gCapturePokemonManage->ReleaseActors();
    gCapturePokemonTable.Unload();
    gCaptureActorDataManage.Release();
    mRatiButton.NopSkyRatiButton();
    mSkillActorDataManage.Release();
}

static inline void ClearFlagBits(u32 *flags, u32 mask) {
    *flags &= ~mask;
}
void CSkyCaptureContext::Update(s32 frames) {
    s32 frameFlag;
    CSkyContext *skyContext;
    CActorManage *pokemonManage;
    CSkyRatiButton *ratiButton;
    BOOL isLoading;
    BOOL isSkillLoading;

    skyContext = gCurrentSkyContext;
    s32 enableFlags = skyContext->mEnableFlags;
    frameFlag = enableFlags & SKY_ENABLE_CAPTURE_RECORDS;
    if (frameFlag != 0) {
        gCaptureCommandManage->StorePokemonRecords();
    }
    if ((enableFlags & SKY_ENABLE_CAPTURE_PLAYER_UPDATE) != 0) {
        SendTouchPoint(frames);
        gCapturePlayerManage->Update(frames);
    }
    if ((enableFlags & SKY_ENABLE_CAPTURE_POKEMON_UPDATE) != 0) {
        pokemonManage = gCapturePokemonManage;
        pokemonManage->UpdateActors(frames);
        gCapturePokemonSkillManage->Update(frames);
    }
    ratiButton = &mRatiButton;
    ratiButton->Update(frames);
    if (frameFlag != 0) {
        mUpdateFrames = mUpdateFrames + 1;
        gCaptureCommandManage->ProcessFrame();
    }
    isLoading = gCaptureActorDataManage.mRequestCount != 0 || gCaptureActorDataManage.mPendingFreeData != NULL;
    if (isLoading != FALSE) {
        gCaptureActorDataManage.UpdateRequests();
    } else if ((skyContext->mFlags & SKY_CONTEXT_PLAYER_LOAD_PENDING) != 0) {
        ClearFlagBits((u32 *) &skyContext->mFlags, SKY_CONTEXT_PLAYER_LOAD_PENDING);
        LoadOwnPlayer();
    }
    isSkillLoading = mSkillActorDataManage.mRequestCount != 0 || mSkillActorDataManage.mPendingFreeData != NULL;
    if (isSkillLoading == FALSE) {
        return;
    }
    mSkillActorDataManage.UpdateRequests();
}

void CSkyCaptureContext::Draw() {
    s32 enableFlags = gCurrentSkyContext->mEnableFlags;

    if (enableFlags & SKY_ENABLE_CAPTURE_PLAYER_DRAW) {
        gCapturePlayerManage->Draw();
    }
    if (enableFlags & SKY_ENABLE_CAPTURE_POKEMON_DRAW) {
        gCapturePokemonManage->Draw();
        gCapturePokemonSkillManage->Draw();
    }
    mRatiButton.Draw();
}

struct ActorDataRow gSkyCaptureActorDataList[18] = {
    {0x18e2, 255, 0x45},   {0x18df, 255, 0x45}, {0x18d9, 255, 0x45},   {0x18dc, 1, 0x45}, {0x18dd, 1, 0x45},
    {0x18fb, 31, 0x45},    {0x18fd, 15, 0x45},  {0x18ff, 255, 0x65},   {0x18e0, 1, 0x45}, {0x18d5, 1, 0x45},
    {0x18d6, 1, 0x45},     {0x18d8, 1, 0x45},   {0x100016f, 7, 0x45},  {0x18f3, 7, 0x45}, {0x100016d, 3, 0x45},
    {0x1000161, -1, 0x45}, {0x18f9, -1, 0x65},  {0x1000160, -1, 0x45},
};

struct ActorDataRow gSkyRatiActorDataList[2] = {
    {0x1ab0, 1, 0x45},
    {0x1aaf, 1, 0x45},
};

void CSkyCaptureContext::LoadSkyActorData() {
    s32 playerKind;

    LoadActorDataList(gSkyCaptureActorDataList, 0x12);
    playerKind = gSkyStartParams.mPlayerKind;
    if ((playerKind & 1) != 0) {
        return;
    }
    LoadActorDataList(&gSkyRatiActorDataList[playerKind >> 1], 1);
}

void CSkyCaptureContext::InitManagers() {
    CSkyCapturePlayer *player;

    gCapturePlayerManage = &gCapturePlayerManageObject;
    player = new CSkyCapturePlayer;
    gCapturePlayerManage->SetPlayer(0, player);
    gCapturePokemonManage = &gCapturePokemonManageObject;
    gCapturePokemonSkillManage = &gCapturePokemonSkillManageObject;
    gCaptureCommandManage = &gCaptureCommandManageObject;
    mIsCommu = FALSE;
    gCurrentCaptureContext = this;
}

void CCaptureContext::LoadOwnPlayer() {
    LoadPlayer(this, 0);
}

void LoadCapturePokemon(CSkyCaptureContext *skyCapture) {
    CActorDataManage *actorDataManage;
    CBinaryFileLoadManage *loadManage;
    s32 wasAsync;
    s32 index;

    loadManage = gBinaryFileLoadManage;
    wasAsync = loadManage->mIsAsync;
    loadManage->SetAsync(TRUE, "SkyCaptureContext.cpp", 0x11a, __FUNCTION__);
    actorDataManage = &gCaptureActorDataManage;
    for (index = 0; index < skyCapture->mActorDataCount; index++) {
        RequestActorData(actorDataManage, skyCapture->mActorDataList[index].mFileId,
                         skyCapture->mActorDataList[index].mKindMask, skyCapture->mActorDataList[index].mLoadFlags, 0,
                         0, 0, 0, 0, 0);
    }
    gBinaryFileLoadManage->SetAsync(wasAsync, "SkyCaptureContext.cpp", 0x123, __FUNCTION__);
}

void CSkyCaptureContext::DeleteActorDataList() {
    CActorDataManage *actorDataManage = &gCaptureActorDataManage;
    s32 index;

    for (index = 0; index < mActorDataCount; index++) {
        actorDataManage->DeleteData(actorDataManage->FindData(
            mActorDataList[index].mFileId, mActorDataList[index].mKindMask, mActorDataList[index].mLoadFlags));
    }
    mActorDataCount = 0;
}

void CSkyCaptureContext::AddToActorDataList(s32 fileId, s32 loadFlags) {
    u32 count = mActorDataCount;
    for (s32 index = 0; index < (s32) count; index++) {
        if (fileId == mActorDataList[index].mFileId) {
            return;
        }
    }
    if (count >= 0x20) {
        return;
    }
    mActorDataList[count].mFileId = fileId;
    mActorDataList[mActorDataCount].mKindMask = -1;
    mActorDataList[mActorDataCount].mLoadFlags = loadFlags;
    mActorDataCount++;
}

void CSkyCaptureContext::ResetPokemonSkills() {
    mSkillActorDataManage.DeleteAllData();
    gCapturePokemonSkillManage->Release();
    gCapturePokemonSkillManage->Init(&mSkillActorDataManage);
}

void SetupSkyCapture(CSkyCaptureContext *skyCapture) {
    s32 index __attribute__((aligned(4)));
    u16 *addEntry;
    s32 capturedIndex;
    CCapturePlayer *player;
    struct CapturePlayerStats *stats;
    Vec2 *captured;

    gCaptureCommandManage->Init(skyCapture);
    index = 0;
    skyCapture->mCaptureFrames = index;
    skyCapture->mState = index;
    skyCapture->mNextState = index;
    struct BrowserAddList *addList = &skyCapture->mBrowserAddList;
    do {
        addList->mPokemonIds[index] = 0xffff;
        addEntry = &addList->mPokemonIds[index];
        index++;
        addEntry[8] = 0xffff;
    } while (index < 8);
    capturedIndex = 0;
    addList->mCount = capturedIndex;
    player = gCapturePlayerManage->mPlayers[0];
    stats = &player->mStats;
    stats->mTookDamage = capturedIndex;
    stats->mHighestCombo = capturedIndex;
    stats->mShortestLoopFrames = capturedIndex;
    stats->mHitLoopCount = capturedIndex;
    stats->mUnused44 = capturedIndex;
    stats->mHighestCaptureCharge = capturedIndex;
    stats->mUsedEffectiveAssist = capturedIndex;
    stats->mAssistBonusState = capturedIndex;
    stats->mHasFullTimeBonus = capturedIndex;
    do {
        stats->mCapturedPokemon[capturedIndex].mX = 0;
        captured = &stats->mCapturedPokemon[capturedIndex];
        capturedIndex++;
        captured->mY = 0;
    } while (capturedIndex < 8);
    player->Setup(0, CAPTURE_PLAYER_KIND_OWN);
    player->mEarnedPoints = 0;
    skyCapture->mRatiButton.ClearState();
    skyCapture->mRatiButton.Setup();
}
