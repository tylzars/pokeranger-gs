#include "Capture/CaptureSyscalls.h"
#include "Capture/Player/CapturePlayer.h"
#include "Sky/SkyCaptureContext.h"
#include "Capture/CaptureActorDataManage.h"
#include "Sky/State/SkyStates.h"
#include "Sky/SkyColorFilter.h"
#include "Field/Script/FieldSyscalls.h"
#include "game_files.h"
#include "actor_load_flags.h"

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
    {FILE_CAPTURE_POKEMON_STATUS_ACTOR, 255, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURED_EFFECT_ACTOR, 255, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_HIT_EFFECT_ACTOR, 255, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_SHADOW_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_SKY_SHADOW_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_STYLER_TIP_ACTOR, 31, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_STYLER_TIP_EMPTY_ACTOR, 15,
     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_STYLER_LINE_ACTOR, 255,
     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_LINE_PARTICLE_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_DAMAGE_WEAK_EFFECT_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_DAMAGE_STRONG_EFFECT_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_DAMAGE_BLOCKED_EFFECT_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_LINE_CHARGE_ACTOR, 7, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_HP_BAR_ACTOR, 7, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_BOSS_GAUGE_ACTOR, 3, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_DAMAGE_NUMBER_ACTOR, -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_NUMBER_ACTOR, -1,
     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_LOOP_NUMBER_ACTOR, -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
};

struct ActorDataRow gSkyRatiActorDataList[2] = {
    {FILE_SKY_RATI_BUTTON_BOY_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_SKY_RATI_BUTTON_GIRL_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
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
        addList->mPokemonIds[index] = POKEMON_ID_NONE;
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
