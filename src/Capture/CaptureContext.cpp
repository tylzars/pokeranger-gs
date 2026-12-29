#include "Graphics/DisplaySystem.h"
#include "Actor/PokemonSkill.h"
#include "Script/SkillAndSaveSyscalls.h"
#include "Script/MessageSyscalls.h"
#include "Capture/CaptureActorDataManage.h"
#include "Capture/CaptureBuffers.h"
#include "Capture/CaptureCommuNotice.h"
#include "Capture/CaptureSyscalls.h"
#include "Sky/Script/SkySyscalls.h"
#include "Capture/Player/CapturePlayerAssistCommands.h"
#include "Capture/Player/CaptureStylerLine.h"
#include "fx_mtx44.h"
#include "Scene/scene_ids.h"
#include "System/TouchPanel.h"
#include "System/KeyInput.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "env_effect_ids.h"
#include "actor_load_flags.h"

struct CapturePokemonParam;

struct CapturePokemonSkillManage *gCapturePokemonSkillManage;
CCaptureContext *gCurrentCaptureContext;
class CCapturePokemonManage *gCapturePokemonManage;
class CCaptureCommandManage *gCaptureCommandManage;
struct CapturePlayerManage *gCapturePlayerManage;
CCaptureContext gCaptureContextObject;

ActorDataRow gSinglePlayActorDataList[4] = {
    {FILE_CAPTURE_LOOP_NUMBER_ACTOR, -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_LINE_CHARGE_ACTOR, 7, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_PICHU_BIG_ICON_ACTOR, 0xff,
     ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_PICHU_SUPPORT_ACTOR, 0x49b,
     ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL | ACTOR_LOAD_NO_PLAIN_CELLS},
};
ActorDataRow gCommuCaptureActorDataList[6] = {
    {FILE_CAPTURE_CHARGE_EFFECT_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_STYLER_TIP_CHARGED_ACTOR, 0xff,
     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_BONUS_POINTS_BACK_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_PLAYER_GAUGE_TIME_ICON_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_FIRE_COLUMN_ACTOR, 1,
     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_METEOR_ACTOR, 1,
     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE | ACTOR_LOAD_NO_PLAIN_CELLS},
};
ActorDataRow gCaptureActorDataList[23] = {
    {FILE_CAPTURE_POKEMON_STATUS_ACTOR, 0xff,
     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURED_EFFECT_ACTOR, 0xff, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_HIT_EFFECT_ACTOR, 0xff, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_SHADOW_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_SKY_SHADOW_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_STYLER_TIP_ACTOR, 0x1f, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_STYLER_TIP_EMPTY_ACTOR, 0xf,
     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_STYLER_LINE_ACTOR, 0xff,
     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_LINE_PARTICLE_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_DAMAGE_WEAK_EFFECT_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_DAMAGE_STRONG_EFFECT_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_DAMAGE_BLOCKED_EFFECT_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_HP_BAR_ACTOR, 7, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_BOSS_GAUGE_ACTOR, 3, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_DAMAGE_NUMBER_ACTOR, -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_NUMBER_ACTOR, -1,
     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_PARTY_ASSIST_MARK_ACTOR, 0xf, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_ASSIST_EXIT_EFFECT_ACTOR, 1,
     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_ELECTRIC_RING_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_LINK_EFFECT_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_GUARD_EFFECT_ACTOR, 1,
     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_LIGHT_BURST_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
    {FILE_CAPTURE_LIGHT_GATHER_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS},
};

void CCaptureContext::Init(CScene *scene) {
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
    BOOL hasGauge;

    SetSyscallPage(8, gCapturePokemonPlayerSyscalls);
    SetSyscallPage(7, gSkySyscalls);
    SetSyscallPage(0xf, gCaptureSyscalls);
    SetSyscallPage(0xd, gTutorialSyscalls);
    RegisterPokemonSkillSyscalls();
    if (!IsSkyCapture()) {
        gPokemonSkillDataTables.LoadCaptureSkillTable();
    }
    gCapturePokemonTable.Init();
    gCapturePokemonTable.Load(IsSinglePlay());
    gPokeAssistTable.Clear();
    gPokeAssistTable.Init();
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
    if (hasGauge == FALSE) {
        CreatePlayerGauge(NULL);
    }
    if (IsSinglePlay() == 0) {
        gPlayerGauge->Init(PLAYER_GAUGE_KIND_CAPTURE, &gCaptureActorDataManage, 1);
        gPlayerGauge->SetButtonMask(PLAYER_GAUGE_SHOW_RIGHT);
    } else {
        gPlayerGauge->Init(PLAYER_GAUGE_KIND_CAPTURE, &gCaptureActorDataManage, 0);
    }
    gCaptureCommandManage->Init(this);
    gCapturePokemonSkillManage->Init(&gCapturePokemonSkillActorDataManage);
    if (IsSinglePlay() != 0) {
        if (!IsSkyCapture()) {
            pokemonCount = gCaptureData.mPokemonCount;
            if (pokemonCount == 0) {
                pokemonCount = 1;
            }
            gCapturePokemonPool = new CCapturePokemon[pokemonCount];
            gCapturePokemonPoolCount = pokemonCount;
            gCapturePokemonManage->InitActors(pokemonCount);
        } else {
            gCapturePokemonManage->InitActors(8);
        }
    } else {
        gCapturePokemonPool = new CCapturePokemon[1];
        gCapturePokemonPoolCount = 1;
        gCapturePokemonManage->InitActors(1);
    }
    gScreenOamBuffers->Reset();
    gScreenOamBuffers[1].Reset();
    gMessageFiles.FindOrLoad(MESSAGE_FILE_COMMU_NOTICES);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_BROWSER_LABELS);
    if (IsSinglePlay() != 0) {
        gMessageWindow.Init(1, MESSAGE_SOUND_SET_CAPTURE, 1);
    } else {
        struct CaptureCommuNotice *notice = new CaptureCommuNotice;
        mCommuNotice = notice;
        notice->Init();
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
        outcome->mAddsToParty = TRUE;
        for (i = 0; i < 8; i++) {
            mBrowserAddList.mPokemonIds[i] = POKEMON_ID_NONE;
            mBrowserAddList.mBrowserNumbers[i] = 0xffff;
        }
        mBrowserAddList.mCount = 0;
    }
    mScriptedPartyCount = 0;
    mScriptedLinePower = 0xa;
    mScriptedSkillPower = 0xa;
    mScriptedRecovery = FALSE;
    mIsInputBlocked = FALSE;
    mAllowsScriptedCharge = 0;
    mScriptedRechargeStop = 0;
    ((CTutorialManage *) &gTutorialManage)->Setup();
    if (setup->mTutorialIndex > 0) {
        gTutorialManage.LoadScript(setup->mTutorialIndex + 0x5e1);
        gTutorialManage.RunScriptFunction("init");
        gTutorialManage.StartScriptFunction("main");
    }
    mShakeHeight = 0;
    mShakeTimer = 0;
    soundManager = &gSoundManager;
    soundManager->ResetToBattleGroup();
    if (mScriptedMode & 1) {
        soundManager->LoadGroup(GRP_COM_SYSTEM);
        soundManager->LoadGroup(GRP_ACT_ELECTRIC_04);
        soundManager->LoadGroup(GRP_ACT_JUMP_01);
        soundManager->LoadGroup(GRP_ACT_WARP_02);
    } else {
        soundManager->LoadGroup(GRP_ACT_ELECTRIC_04);
        soundManager->LoadGroup(GRP_ACT_JUMP_01);
        soundManager->LoadGroup(GRP_ACT_BREAK_01);
        soundManager->LoadGroup(GRP_ACT_WARP_02);
    }
    if (IsSinglePlay() == 0) {
        soundManager->LoadGroup(GRP_CAP_GATTAI);
    }
    soundManager->SetSeqTempoRatio(0x100);
    if (IsSinglePlay() != 0 || IsBossCapture() == 0) {
        StartCaptureSeq(setup->mSeqKind);
    }
    if (IsSinglePlay() != 0) {
        mIsPlayStarted = TRUE;
    }
    mKeepsRunning = FALSE;
    mIsInputEnabled = FALSE;
    mProgress = CAPTURE_PROGRESS_LOADED;
    mNextSceneId = SCENE_ID_UNSET;
}

void CCaptureContext::StorePokemonInfo() {
    CaptureData *captureData;
    struct CaptureParentSnapshot *parentInfo;
    u32 pokemonCount;
    struct CaptureParentPokemon *records;
    u32 i;
    s32 pokemonId;
    struct CaptureParentPokemon *record;
    struct CapturePokemonParam *tableEntry;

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
        record->mUnused02 = 0;
        record->mPoints = tableEntry->mMaxPoints;
        i = (i + 1) & 0xff;
        record->mX = 0x80;
        record->mY = 0x60;
    }
}

static inline struct CaptureSetup *GetCaptureSetup(s32 captureData) {
    return (struct CaptureSetup *) (captureData + 0x13c);
}

void CCaptureContext::LoadGraphics() {
    struct CaptureSetup *setup = GetCaptureSetup((s32) &gCaptureData);

    gPlayerGauge->StartLoad();
    gPlayerGauge->SetPosition(0, 0);
    if (setup->mFlags & CAPTURE_SETUP_NO_LEFT_BUTTON) {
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

        background->LoadByIndex(setup->mCaptureBgIndex);
        background->mDrawSortKey = -0x200;
    }
    if (setup->mWeather != WEATHER_NONE) {
        gEnvEffectManage.LoadWeatherEffects(setup->mWeather, 0x100);
    } else {
        gEnvEffectManage.LoadWeatherEffects(4, 0x100);
        gEnvEffectManage.mIsFadeOutRequested = TRUE;
        gEnvEffectManage.mFadeRequestValue = 0;
    }
    gEnvEffectManage.AddEffect(ENV_EFFECT_CAPTURE_BOSS_CAUGHT);
    gEnvEffectManage.StopEffect(ENV_EFFECT_CAPTURE_BOSS_CAUGHT, -1);
    gEnvEffectManage.AddEffect(ENV_EFFECT_CAPTURE_CHARGE);
    gEnvEffectManage.StopEffect(ENV_EFFECT_CAPTURE_CHARGE, -1);
    gEnvEffectManage.AddEffect(ENV_EFFECT_CAPTURE_CHARGE_HIGH);
    gEnvEffectManage.StopEffect(ENV_EFFECT_CAPTURE_CHARGE_HIGH, -1);
    {
        CActorDataManage *actorDataManage = &gCaptureActorDataManage;

        RequestActorData(actorDataManage, FILE_ACTOR_ICON_PULSING_PAIR_ACTOR, -1,
                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
        RequestActorData(actorDataManage, FILE_ACTOR_ICON_DRIFTING_PAIR_ACTOR, -1,
                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
    }
    LoadActorDataList(gCaptureActorDataList, 0x17);
    if (IsSinglePlay() != 0) {
        LoadActorDataList(gSinglePlayActorDataList, 4);
        RequestActorData(&gCaptureBeforeEventActorDataManage, FILE_CAPTURE_BEFORE_EVENT_ACTOR, 1,
                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS, 0, 0, 0, 0, 0, 0);
        (&mResultBG)->Load(FILE_CAPTURE_RESULT_BG_CHARS, FILE_CAPTURE_RESULT_BG_PALETTE);
        return;
    }
    LoadActorDataList(gCommuCaptureActorDataList, 6);
    if (mBonusPointsDisplay != NULL) {
        mBonusPointsDisplay->Load();
    }
}

void CCaptureContext::SetupCapture() {
    LoadGraphics();
    gCapturePlayerManage->Init(GetParentInfo()->mPlayerCount, TRUE, this);
    if (IsSinglePlay()) {
        SetMemberKind(0, 0);
        LoadPlayer((this), 0);
        SetupMemberPlayer(0);
        gCapturePlayerManage->mHostPlayerIndex = 0;
    }
    (this)->SpawnPokemon();
    gSoundManager.SaveSeventhHeapStateWrapper();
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
                gCapturePokemonManage->AddEntryPokemon(i, parentInfo->mPokemonCount, entry, normalState);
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
    gSoundManager.SaveSeventhHeapStateWrapper();
}

void CCaptureContext::SetupAsJoiner() {}

struct CaptureParentSnapshot *CCaptureContext::GetParentInfo() {
    return &gCaptureParentSnapshot;
}

void CCaptureContext::Term() {
    struct CaptureCommuNotice *notice;
    BonusPointsDisplay *display;
    CCapturePokemon *pokemonArray;

    mResultBG.Release();
    gSoundManager.StopPitchedSeqArc();
    gSoundManager.LoadSeventhHeapState();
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
    gMessageFiles.Unload(MESSAGE_FILE_CAPTURE_RESULT);
    gMessageFiles.Unload(MESSAGE_FILE_FIELD_SYSTEM);
    gMessageFiles.Unload(MESSAGE_FILE_COMMU_NOTICES);
    gMessageFiles.Unload(MESSAGE_FILE_BROWSER_LABELS);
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
    gCapturePlayerManage->Release();
    gCapturePokemonManage->ReleaseActors();
    if (IsSkyCapture() == 0) {
        pokemonArray = gCapturePokemonPool;
        if (pokemonArray != NULL) {
            delete[] pokemonArray;
            gCapturePokemonPool = NULL;
        }
        gCapturePokemonPoolCount = 0;
    }
    gCapturePokemonSkillManage->Release();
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
    gCapturePlayerManage->Reset();
    gCapturePokemonManage->ResetPokemonActions();
    gCapturePokemonSkillManage->StopSkills();
    mUpdateFrames = 0;
}

void CCaptureContext::ResetCapture() {
    gSoundManager.StopPitchedSeqArc();
    gCapturePlayerManage->Reset();
    gCapturePokemonManage->ResetAllPokemon();
    gCapturePokemonSkillManage->StopSkills();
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

static inline CCapturePlayer *FindOwnPlayerIn(CapturePlayerManage *manage) {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *player = manage->mPlayers[i];

        if (player != NULL && player->mKind == CAPTURE_PLAYER_KIND_OWN) {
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
        if ((mEnableFlags & CAPTURE_ENABLE_PLAY) && (mEnableFlags & CAPTURE_ENABLE_DRAW)) {
            gCapturePlayerManage->Update(frames);
            gCapturePokemonManage->UpdateActors(frames);
            gCapturePokemonSkillManage->Update(frames);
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
            mCommuNotice->AddPlayers(0, mChangedMembers);
        } else if (IsHostCapturing() != 0) {
            if (mHostState == CAPTURE_STATE_INTRUSION) {
                mCommuNotice->AddPlayers(0, mHostStateArg);
            }
        } else if (IsHostAddingPlayer() != 0) {
            struct CaptureParentSnapshot *parentInfo = GetParentInfo();

            if (parentInfo->mPlayerCount == 3) {
                mFreeSlotMask = 0;
                for (enum CapturePlayerIndex i = CAPTURE_PLAYER_INDEX_FIRST; i < 4;
                     i = (enum CapturePlayerIndex)(i + 1)) {
                    if (parentInfo->mPlayers[i].mKind == CAPTURE_PLAYER_KIND_NONE) {
                        mFreeSlotMask = 1 << i;
                    }
                }
            } else if (parentInfo->mPlayerCount == 4 && mFreeSlotMask != CAPTURE_FREE_SLOT_MASK_NONE) {
                mCommuNotice->AddPlayers(0, mFreeSlotMask);
            }
        }
        mCommuNotice->Update(frames);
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

    CCapturePlayer *player = FindOwnPlayerIn(gCapturePlayerManage);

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
        enum CapturePlayerIndex playerIndex = (enum CapturePlayerIndex) player->mPlayerIndex;

        gCaptureCommandManage->mPlayerStates[playerIndex] = 0;
    }
}

#pragma optimize_for_size reset

BOOL CCaptureContext::IsHostAddingPlayer() {
    return TRUE;
}

s32 CCaptureContext::IsCaptureLoaded() {
    return 1;
}

BOOL CCaptureContext::AreMembersReady() {
    s32 i;
    s32 mask;

    mask = mMemberMask;
    for (i = 0; i < 4; i++) {
        if ((mask & (1 << i)) != 0 && GetPlayerCommandId(i) != COMMU_COMMAND_LEADER_CAPTURE &&
            GetPlayerCommandId(i) != COMMU_COMMAND_MEMBER_CAPTURE) {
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
            if (gCapturePlayerManage->mPlayers[i]->mKind == CAPTURE_PLAYER_KIND_OTHER &&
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
    s32 flags __attribute__((aligned(4)));
    s32 stateByte;
    s32 startFlag;
    s32 startState;
    s32 intrusionStartFlag;
    s32 state;
    s32 hostState;

    if (gCapturePlayerManage->mHostPlayerIndex == CAPTURE_PLAYER_INDEX_NONE) {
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
        flags = mIsHostNotCapturing | 1;
    } else {
        s32 i = gCapturePlayerManage->mHostPlayerIndex;
        stateByte = gCaptureCommandManage->mPlayerStates[i];
        mHostState = stateByte & 0xf;
        mHostStateArg = stateByte >> 4;
        flags = mIsHostNotCapturing & ~1;
    }
    mIsHostNotCapturing = flags;
    if (mIsPlayStarted == FALSE) {
        if (IsHostInCapture() == 0) {
            RequestState(CAPTURE_STATE_REWARD);
            mIsPlayStarted = TRUE;
            return;
        }
        startFlag = mHasSeenHostPlayStarted;
        if (startFlag != 0 && startFlag != 1) {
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
                mUnused3A = 2;
                mIsPlayStarted = TRUE;
                mHasSeenHostPlayStarted = 1;
                return;
            }
            mHostNotStartedCount = mHostNotStartedCount + 1;
            return;
        }
        if (startState != CAPTURE_STATE_INTRUSION || (intrusionStartFlag = mHasSeenHostPlayStarted) != 1) {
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

BOOL CCaptureContext::IsHostInCapture() {
    return TRUE;
}

#pragma opt_propagation off
void CCaptureContext::SendTouchPoint(s32 frames) {
    u8 touch[16];
    if ((mEnableFlags & CAPTURE_ENABLE_PLAY) == 0) {
        return;
    }
    CTouchPanel *link = gTouchInput.GetTouchPanel();
    s32 count = 1;
    struct CapturePlayerManage *manager = gCapturePlayerManage;
    if (link->mDown == 0) {
        touch[1] = 0xff;
    } else {
        touch[0] = link->mX;
        touch[1] = link->mY;
    }
    SetTouchPoint(manager->mPlayers, 0, (PointU8 *) touch, count);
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

void CCaptureContext::OnDrawFinished() {
    if (IsSinglePlay() == 0) {
        return;
    }
    mUpper->OnDrawFinished();
}

void CCaptureContext::UpdateAfterVBlank() {
    CCapturePlayer *player;
    struct CapturePlayerManage *manager;
    s32 i;

    if (IsSinglePlay()) {
        mUpper->UpdateAfterVBlank();
        gMessageWindow.ArrangeText();
        gCapturePokemonSkillActorDataManage.UpdateRequests();
    }
    gCaptureActorDataManage.UpdateRequests();
    i = 0;
    manager = gCapturePlayerManage;
    while (TRUE) {
        player = manager->mPlayers[i];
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
    if (!player) {
        return;
    }
    player->DrawPartyMenu();
}

void CCaptureContext::Draw() {
    BOOL isPaused;
    BOOL isIntrusion;
    BonusPointsDisplay *display;

    if (IsSinglePlay()) {
        ((CTutorialManage *) &gTutorialManage)->Draw();
        gMessageWindow.Draw();
    }
    isPaused = mIsPaused;
    if (isPaused == FALSE) {
        isIntrusion = mIsIntrusion;
        if (isIntrusion == FALSE && (mEnableFlags & CAPTURE_ENABLE_DRAW) != 0) {
            gEnvEffectManage.AddDrawables();
            gCaptureBG.Update();
            if (mShowsResultBG != FALSE) {
                mResultBG.Update();
            }
            gCapturePlayerManage->Draw();
            gCapturePokemonManage->Draw();
            gCapturePokemonSkillManage->Draw();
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

    if (IsSinglePlay() == 0) {
        return;
    }
    mUpper->Draw();
}

void CCaptureContext::InitManagers() {
    gCapturePlayerManage = &gCapturePlayerManageObject;
    gCapturePlayerManage->SetPlayer(0, new CCapturePlayer);
    gCapturePokemonManage = &gCapturePokemonManageObject;
    gCapturePokemonSkillManage = &gCapturePokemonSkillManageObject;
    gCaptureCommandManage = &gCaptureCommandManageObject;
    mIsCommu = FALSE;
    gCurrentCaptureContext = this;
}

void CCaptureContext::StartCaptureSeq(s32 seqKind) {
    SoundManager *soundManager;

    soundManager = (&gSoundManager);
    switch (seqKind) {
        case CAPTURE_SEQ_KIND_NAPPERS:
            soundManager->LoadSeqGroup(GRP_BGM_CAP_NAPPERS);
            soundManager->StartSeq(SEQ_BGM_CAP_NAPPERS, 0);
            return;
        case CAPTURE_SEQ_KIND_NAPPERS_LEADER:
            soundManager->LoadSeqGroup(GRP_BGM_CAP_NAPPERS_LEADER);
            soundManager->StartSeq(SEQ_BGM_CAP_NAPPERS_LEADER, 0);
            return;
        case CAPTURE_SEQ_KIND_EDWARD:
            soundManager->LoadSeqGroup(GRP_BGM_CAP_EDWARD01);
            soundManager->StartSeq(SEQ_BGM_CAP_EDWARD, 0);
            return;
        case CAPTURE_SEQ_KIND_TEAPARTY:
            soundManager->LoadSeqGroup(GRP_BGM_CAP_TEAPARTY);
            soundManager->StartSeq(SEQ_BGM_CAP_TEAPARTY, 0);
            return;
        case CAPTURE_SEQ_KIND_EDWARD02:
            soundManager->LoadSeqGroup(GRP_BGM_CAP_EDWARD02);
            soundManager->StartSeq(SEQ_BGM_CAP_EDWARD02, 0);
            return;
        case CAPTURE_SEQ_KIND_LEGENDPOKE:
            soundManager->LoadSeqGroup(GRP_BGM_CAP_LEGENDPOKE);
            soundManager->StartSeq(SEQ_BGM_CAP_LEGENDPOKE, 0);
            return;
        case CAPTURE_SEQ_KIND_YOROI:
            soundManager->LoadSeqGroup(GRP_BGM_CAP_YOROI);
            soundManager->StartSeq(SEQ_BGM_CAP_YOROI, 0);
            return;
        case CAPTURE_SEQ_KIND_NET_BOSS_01:
            soundManager->LoadSeqGroup(GRP_BGM_CAP_NET_BOSS_01);
            soundManager->StartSeq(SEQ_BGM_CAP_NET_BOSS_01, 0);
            return;
        case CAPTURE_SEQ_KIND_NET_BOSS_02:
            soundManager->LoadSeqGroup(GRP_BGM_CAP_NET_BOSS_02);
            soundManager->StartSeq(SEQ_BGM_CAP_NET_BOSS_02, 0);
            return;
        case CAPTURE_SEQ_KIND_NET_BOSS_03:
            soundManager->LoadSeqGroup(GRP_BGM_CAP_NET_BOSS_03);
            soundManager->StartSeq(SEQ_BGM_CAP_NET_BOSS_03, 0);
            return;
    }
    soundManager->LoadSeqGroup(GRP_BGM_CAP_NORMAL);
    soundManager->StartSeq(SEQ_BGM_CAP_NORMAL, 0);
}

void CCaptureContext::SetMemberKind(s32 playerIndex, s32 ownAid) {
    struct CaptureParentSnapshot *parentInfo;
    s32 kind;
    s32 i;

    parentInfo = GetParentInfo();
    kind = playerIndex == ownAid ? CAPTURE_PLAYER_KIND_OWN : CAPTURE_PLAYER_KIND_OTHER;
    parentInfo->mPlayers[playerIndex].mKind = kind;
    i = 0;
    parentInfo->mPlayerCount = i;
    do {
        if (parentInfo->mPlayers[i].mKind != CAPTURE_PLAYER_KIND_NONE) {
            parentInfo->mPlayerCount++;
        }
        i++;
    } while (i < 4);
}

void LoadPlayer(void *context, s32 playerIndex) {
    CCapturePlayer *player;

    player = gCapturePlayerManage->mPlayers[playerIndex];
    if (player == NULL) {
        return;
    }
    player->Load(playerIndex & 0xff);
}

void CCaptureContext::SetupMemberPlayer(s32 playerIndex) {
    CCapturePlayer *player = gCapturePlayerManage->mPlayers[playerIndex];
    struct CaptureParentSnapshot *parentInfo = GetParentInfo();

    if (player != NULL) {
        player->Setup((u8) playerIndex, parentInfo->mPlayers[playerIndex].mKind);
    }
}

void CCaptureContext::SpawnInfoPokemon(CaptureParentPokemon *infoPokemon, CCapturePokemonState *state) {
    CCapturePokemon *pokemon;

    pokemon = gCapturePokemonManage->AddInfoPokemon(infoPokemon, state);
    if (pokemon->mPoints != 0) {
        return;
    }
    pokemon->StartCapture();
}

void CCaptureContext::InitResultBG() {
    mResultBG.mAlpha = 0x10;
    mResultBG.mPolygonId = 0x10;
    mResultBG.mDepth = 1;
    mResultBG.mDrawSortKey = 1;
    gCaptureBG.mDrawSortKey = 0;
    mResultBG.mColor = COLOR15_WHITE;
    if (mResultBG.mLoadState == CAPTURE_BG_STATE_READY) {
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
        if ((table->GetEntry(gCaptureData.mPokemon[i].mPokemonId)->mFlagBits & CAPTURE_PARAM_FLAG_EXTRA_BUFFERS) != 0) {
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
        CCapturePlayer *player = gCapturePlayerManage->mPlayers[i];
        if (pokemonInfo != NULL && player != NULL && (pokemonInfo->mKind = player->mKind) != CAPTURE_PLAYER_KIND_NONE) {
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
    if (gCapturePokemonManage->HasPokemonLeft() != FALSE) {
        return TRUE;
    }
    scripted = mScriptedMode;
    return (scripted & 1) != 0 || mKeepsRunning != FALSE;
}

BOOL CCaptureContext::IsTimeCounted() {
    if ((mScriptedMode & 1) != 0) {
        return FALSE;
    }
    if (gCapturePokemonManage->HasPokemonLeft() != FALSE) {
        return TRUE;
    }
    return mKeepsRunning != FALSE;
}

static inline CCapturePlayer *FindOwnPlayerInTwin(CapturePlayerManage *manage) {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *player = manage->mPlayers[i];
        if (player != NULL && player->mKind == CAPTURE_PLAYER_KIND_OWN) {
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
    player = FindOwnPlayerInTwin(gCapturePlayerManage);
    if (player == NULL) {
        return;
    }
    if ((mScriptedMode & 1) == 0) {
        recordUpdate->mGaugeValue = player->GetGaugeValue();
        recordUpdate->mGaugeMax = player->GetGaugeMax();
        recordUpdate->mSecondGaugeValue = player->GetSecondGaugeValue();
        recordUpdate->mLevel = player->mLevel;
        recordUpdate->mLevelPoints = player->mLevelPoints;
        recordUpdate->mBrowserState = mResultBonus.GetBrowserState();
        recordUpdate->mIsUndamaged = player->mIsUndamaged;
        recordUpdate->mPartyCount = captureData->mPlayers[0].mPartyCount;
        for (s32 i = 0; i < recordUpdate->mPartyCount; i++) {
            recordUpdate->mIsPartyRemoved[i] = player->mParty[i].mUsesLeft == 0 ? TRUE : FALSE;
        }
    } else {
        outcome->mResult = CAPTURE_OUTCOME_NONE;
        recordUpdate->mGaugeValue = captureData->mPlayers[0].mGaugeValue;
        recordUpdate->mGaugeMax = player->GetGaugeMax();
        recordUpdate->mSecondGaugeValue = player->GetSecondGaugeValue();
        recordUpdate->mLevel = player->mLevel;
        recordUpdate->mLevelPoints = player->mLevelPoints;
        recordUpdate->mPartyCount = captureData->mPlayers[0].mPartyCount;
        for (s32 i = 0; i < recordUpdate->mPartyCount; i++) {
            recordUpdate->mIsPartyRemoved[i] = FALSE;
        }
    }
}

BOOL CCaptureContext::IsTimeUp() {
    return FALSE;
}

BOOL CCaptureContext::AddBrowserPokemon(s32 pokemonId) {
    s32 browserNumber;
    s32 browserState;
    s32 i;
    s32 count;

    browserNumber = (gPokeParamTable.GetEntry(pokemonId))->mBrowserNumber;
    browserState = gSaveData.GetBrowserEntry(browserNumber)->mState;
    if (browserState >= BROWSER_ENTRY_CAUGHT_RANK_C) {
        return FALSE;
    }
    i = 0;
    count = mBrowserAddList.mCount;
    if (count > 0) {
        do {
            if (browserNumber == mBrowserAddList.mBrowserNumbers[i]) {
                return FALSE;
            }
            i++;
        } while (i < count);
    }
    mBrowserAddList.mPokemonIds[count] = pokemonId;
    mBrowserAddList.mBrowserNumbers[mBrowserAddList.mCount] = browserNumber;
    mBrowserAddList.mCount = mBrowserAddList.mCount + 1;
    return TRUE;
}

BOOL CCaptureContext::NeedsPartyRelease() {
    CaptureData *captureData;
    s32 i;
    struct CapturePlayerManage *manager;
    s32 player;
    s32 partyCount;
    s32 playerIndex;
    BOOL isKept;

    if (IsSkyCapture() != 0 || IsSinglePlay() == 0) {
        return FALSE;
    }
    captureData = &gCaptureData;
    if ((gCaptureData.mSetup.mFlags & (CAPTURE_SETUP_BOSS | CAPTURE_SETUP_NO_LEFT_BUTTON)) != 0) {
        return FALSE;
    }
    playerIndex = 0;
    manager = gCapturePlayerManage;
    for (;;) {
        player = (s32) manager->mPlayers[playerIndex];
        if (!(player == 0 || ((CCapturePlayer *) player)->mKind != CAPTURE_PLAYER_KIND_OWN)) {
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
        if (isKept == FALSE) {
            return FALSE;
        }
        player += 0xe;
    }
    return TRUE;
}

s32 CCaptureContext::RequestState(s32 state) {
    s32 prevState;
    CaptureOutcome *outcome;
    CaptureCommuNotice *notice;
    CaptureCommuNotice *endNotice;

    prevState = mState;
    mNextState = state;
    outcome = &gCaptureData.mOutcome;
    gSoundManager.SetSeqTempoRatio(0x100);
    switch (state) {
        case CAPTURE_STATE_RUNAWAY:
            if (IsSinglePlay()) {
                outcome->mResult = CAPTURE_OUTCOME_RUNAWAY;
                outcome->mAddsToParty = FALSE;
            }
            return 1;
        case CAPTURE_STATE_WIN:
            outcome->mResult = CAPTURE_OUTCOME_WIN;
            mResultBonus.ComputeBonus();
            return 1;
        case CAPTURE_STATE_LOSE:
            outcome->mResult = CAPTURE_OUTCOME_LOSE;
            if (IsSinglePlay()) {
                outcome->mAddsToParty = FALSE;
            }
            return 1;
        case CAPTURE_STATE_REWARD:
            return 1;
        case CAPTURE_STATE_INTRUSION:
            mIsInputEnabled = FALSE;
            notice = mCommuNotice;
            if (notice != NULL) {
                notice->Reset();
                if (IsCaptureHost()) {
                    mCommuNotice->AddPlayers(0, mChangedMembers);
                    mUnusedRestartFlag = 0;
                } else {
                    mChangedMembers = 0;
                    mFreeSlotMask = CAPTURE_FREE_SLOT_MASK_NONE;
                    mCommuNotice->AddPlayers(0, mHostStateArg);
                    mUnusedRestartFlag = 0;
                }
            }
            return 1;
        case CAPTURE_STATE_NORMAL:
            if (prevState == CAPTURE_STATE_INTRUSION) {
                endNotice = mCommuNotice;
                if (endNotice != NULL) {
                    endNotice->ClearNames();
                }
                mIsPaused = FALSE;
                mIsIntrusion = FALSE;
                mNewMemberCount = 0;
                mNewMemberMask = 0;
                mUnusedRestartFlag = 0;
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
    CaptureCommuNotice *notice;
    CaptureOutcome *outcome;

    outcome = &gCaptureData.mOutcome;

    commandId = command->mCommand;
    soundManager = &gSoundManager;
    switch (commandId) {
        case CAPTURE_COMMAND_RUNAWAY:
            outcome->mResult = CAPTURE_OUTCOME_RUNAWAY;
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
                notice->ClearNames();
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

void CCaptureContext::RequestRunaway(s32 unused) {
    RequestState(CAPTURE_STATE_RUNAWAY);
}

void CCaptureContext::RequestRunawayTwin() {
    RequestState(CAPTURE_STATE_RUNAWAY);
}

void CCaptureContext::LoadActorDataList(struct ActorDataRow *list, s32 count) {
    CActorDataManage *actorDataManage = &gCaptureActorDataManage;
    struct ActorDataRow *entry;
    s32 i;

    entry = list;
    i = 0;
    if (count <= 0) {
        return;
    }
    do {
        gHeaps.GetFreeSize(2);
        RequestActorData(actorDataManage, entry->mFileId, entry->mKindMask, entry->mLoadFlags, 0, 0, 0, 0, 0, 0);
        gHeaps.GetFreeSize(2);
        entry++;
        i++;
    } while (i < count);
}

BOOL CCaptureContext::IsSkyCapture() {
    if (mScene->GetSceneId() != SCENE_ID_SKY) {
        if (mScene->GetSceneId() != SCENE_ID_SKY_GAME) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL CCaptureContext::IsSinglePlay() {
    return mIsCommu == FALSE;
}

BOOL CCaptureContext::IsCaptureUndersea() {
    return gCaptureData.mSetup.mMapKind == MAP_KIND_UNDERSEA;
}

BOOL CCaptureContext::IsBossCapture() {
    return gCaptureData.mSetup.mFlags & CAPTURE_SETUP_BOSS;
}

BOOL CCaptureContext::IsAdvanceInputPressed() {
    CTouchPanel *touch;
    CPadKey *padKey;

    touch = gTouchInput.GetTouchPanel();
    padKey = gKeyInput.GetPadKey();
    if (touch->mPressed != 0 || (u16) (padKey->mPressed & PAD_KEY_A) != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL CCaptureContext::IsCaptureOngoing() {
    CCapturePokemonManage *pokemonManage;
    CapturePlayerManage *playerManage;
    s32 state;

    pokemonManage = gCapturePokemonManage;
    if (!pokemonManage || !((playerManage = gCapturePlayerManage))) {
        return 0;
    }
    state = mState;
    if ((state == CAPTURE_STATE_NORMAL || state == CAPTURE_STATE_INTRUSION || state == CAPTURE_STATE_NONE) &&
        pokemonManage->AllPokemonHavePoints() != FALSE && IsAnyGaugeEmpty(gCapturePlayerManage->mPlayers) == FALSE) {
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
    gCaptureData.mPlayers[0].mPichuSkillCount = 4;
    gCaptureData.mOutcome.mResult = CAPTURE_OUTCOME_NONE;
    if (gCapturePokemonPool != NULL) {
        delete[] gCapturePokemonPool;
        gCapturePokemonPool = NULL;
    }
    gCapturePokemonPoolCount = 0;
    gCapturePokemonPool = new CCapturePokemon[3];
    gCapturePokemonPoolCount = 3;
    gCapturePokemonManage->InitActors(3);
}

void CCaptureContext::EndScriptedMode() {
    mScriptedMode = mScriptedMode & ~1;
}
