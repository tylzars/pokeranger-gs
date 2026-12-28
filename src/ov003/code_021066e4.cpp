#include "main/code_02053fac.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02106744.h"
#include "code_02078944.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_0210f6c4.h"
#include "code_02076ecc.h"
#include "ov003/code_0211a6a8.h"
#include "sound_ids.h"
#include "message_files.h"
#include "env_effect_ids.h"
#include "actor_load_flags.h"
#include "game_files.h"
#include "message_ids.h"
#include "text_colors.h"

struct CapturePokemonParam;

CSkyCaptureBeforeState::CSkyCaptureBeforeState() : mStateFrames(0) {}

static inline struct SaveBlock *GetSaveBlockOf(SaveData *saveData) {
    return (struct SaveBlock *) &saveData->mBlock[saveData->mWordOffset];
}

static inline s32 GetSavedLevelPoints(SaveData *saveData) {
    return GetSaveBlockOf(saveData)->mLevelPoints ^ GetSaveBlockOf(saveData)->mLevelPointsKey;
}

static inline u8 GetSavedLevel(SaveData *saveData) {
    return GetSaveBlockOf(saveData)->mLevel ^ GetSaveBlockOf(saveData)->mLevelKey;
}

static inline u8 GetSavedSecondGauge(SaveData *saveData) {
    return GetSaveBlockOf(saveData)->mSecondGauge;
}

static inline u8 GetSavedMaxChargeLevel(SaveData *saveData) {
    return GetSaveBlockOf(saveData)->mMaxChargeLevel;
}

static inline u8 GetSavedCustomUpgradeLevel(SaveData *saveData, s32 upgradeIndex) {
    return GetSaveBlockOf(saveData)->mCustomUpgradeLevels[upgradeIndex];
}

static inline void ResetCaptureSetup(struct CaptureSetup *setup) {
    setup->mSeqKind = CAPTURE_SEQ_KIND_NORMAL;
    setup->mCaptureBgIndex = CAPTURE_BG_INDEX_NONE;
    setup->mWeather = WEATHER_NONE;
    setup->mFlags = 0;
    setup->mUsesPartner = TRUE;
    setup->mTutorialIndex = 0;
    setup->mMessageIndex = MSG_CAPTURE_OPENING_WILD;
}
#pragma opt_loop_invariants off
static inline ActorAnim *GetTableGroupEntry(SkyCaptureGroupTable *table, s32 groupIndex, s32 entryIndex) {
    ActorAnim *entries = table->mGroups[groupIndex].mPokemon;
    return &entries[entryIndex];
}

void CSkyCaptureBeforeState::Enter(CSkyContext *context) {
    CSkyContext *skyContext = context;
    skyContext->mEnableFlags &= ~SKY_ENABLE_AREA_TRIGGERS;
    mStateFrames = 0;
    skyContext->mEnvEffectManage->mSpeed = FIXED12_UNIT;
    CActorManage::InitActors(4);
    CActorDataManage *actorDataManage = &skyContext->mActorDataManage;
    ActorData *actorData =
        actorDataManage->FindData(FILE_CAPTURE_ON_ACTOR, -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS);
    for (s32 i = 0; i < 4; i++) {
        CSkyDirectionActor *actor = new CSkyDirectionActor;
        (&(CActorManage &) *this)->AddActor(actor, TRUE);
        actor->SetData(actorData, NULL);
        actor->SetAnim(1, 0);
        actor->mUsesFixedSortKey = TRUE;
        actor->mFixedSortKey = i + 0x10000;
        actor->mDrawImp.mPolygonId = 5;
        actor->SetPositionXY(0x80000, 0x60000);
        actor->mDrawImp.mScaleX = FIXED12_UNIT;
        actor->mDrawImp.mScaleY = FIXED12_UNIT;
        actor->mAlpha = 31;
        actor->Disable();
    }
    CActor *secondActor = GetActor(1);
    secondActor->mDrawImp.mScaleX = 0x3000;
    secondActor->mDrawImp.mScaleY = 0x3000;
    GetActor(0)->SetSolidColor(COLOR15_WHITE);

    SaveData *saveData = &gSaveData;
    struct CapturePlayerEntry *playerEntry = gCaptureData.mPlayers;
    playerEntry->mLevelPoints = GetSavedLevelPoints(saveData);
    playerEntry->mPower = saveData->GetPower();
    playerEntry->mLineLength = saveData->GetLineLength();
    playerEntry->mLevel = GetSavedLevel(saveData);
    playerEntry->mGaugeValue = skyContext->mPlayer.mGaugeValue;
    playerEntry->mGaugeMax = skyContext->mPlayer.mGaugeMax;
    playerEntry->mSecondGaugeValue = GetSavedSecondGauge(saveData);
    playerEntry->mSecondGaugeMax = saveData->GetSecondGaugeMax();
    playerEntry->mMaxChargeLevel = GetSavedMaxChargeLevel(saveData);
    struct SaveBlock *saveBlock = GetSaveBlockOf(saveData);
    for (s32 j = 0; j < 7; j++) {
        playerEntry->mCustomUpgradeLevels[j] = saveBlock->mCustomUpgradeLevels[j];
    }
    playerEntry->mIsUndamaged = saveData->mUndamaged;

    SkyCaptureGroupTable *table = &gSkyCaptureGroupTable;
    for (s32 k = 0; k < 10; k++) {
        for (s32 entryIndex = 0; entryIndex < table->mGroups[k].mPokemonCount; entryIndex++) {
            skyContext->mCaptureContext->AddToActorDataList(
                (gCapturePokemonTable.GetEntry(GetTableGroupEntry(table, k, entryIndex)->mDirectionKind))
                        ->mActorNumber +
                    FILE_POKEMON_ACTOR_FIRST,
                ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL | ACTOR_LOAD_NO_PLAIN_CELLS);
        }
    }
    struct CapturePokemonParam *captureParam =
        gCapturePokemonTable.GetEntry(table->mGroups[0].mPokemon[0].mDirectionKind);
    mHasLongIntro = FALSE;
    skyContext->mFlags &= ~SKY_CONTEXT_BOSS;
    struct CaptureSetup *setup = &gCaptureData.mSetup;
    ResetCaptureSetup(setup);
    if (captureParam->mBarKind == 3) {
        setup->mFlags |= CAPTURE_SETUP_BOSS;
        skyContext->mFlags |= SKY_CONTEXT_BOSS;
        mHasLongIntro = TRUE;
        skyContext->mCaptureContext->AddToActorDataList(table->mActorDataId,
                                                        ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS);
        if (skyContext->mMode == SKY_MODE_SKY) {
            table->mMessageIndex = MSG_CAPTURE_OPENING_LEGENDARY_POKEMON;
            table->mSeqKind = CAPTURE_SEQ_KIND_LEGENDPOKE;
        }
    }
    LoadCapturePokemon(skyContext->mCaptureContext);
    for (u32 fileIndex = 0; fileIndex < 2; fileIndex++) {
        mLoadingMessageFiles[fileIndex] = NULL;
    }
    struct LoadedMessageFile *messageFile = gMessageFiles.FindOrLoad(MESSAGE_FILE_POKEMON_NAMES);
    if (messageFile->TryFinishLoad() == FALSE) {
        mLoadingMessageFiles[0] = messageFile;
    }
    messageFile = gMessageFiles.FindOrLoad(MESSAGE_FILE_CAPTURE_OPENING);
    if (messageFile->TryFinishLoad() == FALSE) {
        mLoadingMessageFiles[1] = messageFile;
    }
    mMessage.SetupActor(actorDataManage);
    mMessage.InitText(FONT_FILE_15, 0);
    SetupSkyCapture(skyContext->mCaptureContext);
    gSoundManager.LoadSeqGroup(GRP_FAN_ENCOUNT_01);
    gSoundManager.StartSeq(SEQ_FAN_ENCOUNT_01, 0);
    mUnusedVblankCount = SYSTEM_WORK_PTR->mVblankCount;
    *(OSTick *) &mUnusedTick = OS_GetTick();
    mState = SKY_BEFORE_STATE_START;
}
#pragma opt_loop_invariants reset

static inline BOOL IsPitchChanging(struct SkyCamera *camera) {
    return camera->mPitchFrameCount != 0;
}

void CSkyCaptureBeforeState::Proc(CSkyContext *context, s32 frames) {
    CSkyObjMessage *message;

    for (u32 i = 0; i < 2; i++) {
        if (mLoadingMessageFiles[i] != NULL && mLoadingMessageFiles[i]->TryFinishLoad() == TRUE) {
            mLoadingMessageFiles[i] = NULL;
        }
    }
    mStateFrames++;
    OS_GetTick();
    switch (mState) {
        case SKY_BEFORE_STATE_START:
            mState = SKY_BEFORE_STATE_FLICKER;
        case SKY_BEFORE_STATE_FLICKER:
            if (mStateFrames > 12) {
                gScreenFaders.StartFadeOut(0, 8, FADE_COLOR_WHITE);
                mStateFrames = 0;
                mState = SKY_BEFORE_STATE_WAIT_FADE_OUT;
            } else if ((mStateFrames >> 1) & 1) {
                gScreenFaders.StartFadeOut(0, 0, FADE_COLOR_WHITE);
            } else {
                gScreenFaders.StartFadeIn(0, 0, FADE_COLOR_LAST);
            }
            break;
        case SKY_BEFORE_STATE_WAIT_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                gSoundManager.ResetToBattleGroup();
                gSoundManager.LoadGroup(GRP_ASS_HIKOU);
                gScreenFaders.StartFadeIn(0, 4, FADE_COLOR_LAST);
                mStateFrames = 0;
                mState = SKY_BEFORE_STATE_WAIT_FADE_IN;
            }
            break;
        case 3:
            break;
        case SKY_BEFORE_STATE_WAIT_FADE_IN:
            if (gScreenFaders.IsFading(0) == FALSE) {
                gScreenFaders.StartFadeOut(0, 4, FADE_COLOR_WHITE);
                mState = SKY_BEFORE_STATE_ADD_POKEMON;
            }
            break;
        case SKY_BEFORE_STATE_ADD_POKEMON:
            if (gScreenFaders.IsFading(0) == FALSE) {
                AddFirstGroupPokemon(context);
                context->mEnableFlags = SKY_ENABLE_PLAYER_UPDATE | SKY_ENABLE_PLAYER_DRAW | SKY_ENABLE_EFFECTS_UPDATE |
                                        SKY_ENABLE_EFFECTS_DRAW | SKY_ENABLE_CAPTURE_POKEMON_UPDATE |
                                        SKY_ENABLE_CAPTURE_POKEMON_DRAW;
                RestoreCapturedSkyEnemies(context->mEnemyObjectManage);
                gEnvEffectManage.StopEffect(ENV_EFFECT_SKY_GROUP, -1);
                mStateFrames = 0;
                mState = SKY_BEFORE_STATE_START_FADE_IN;
            }
            break;
        case SKY_BEFORE_STATE_START_FADE_IN:
            gScreenFaders.StartFadeIn(0, 8, FADE_COLOR_LAST);
            mState = SKY_BEFORE_STATE_START_PLAYER;
            break;
        case SKY_BEFORE_STATE_START_PLAYER:
            if (gScreenFaders.IsFading(0) == FALSE) {
                CSkyPlayer *player = &context->mPlayer;

                Vec2WithConstructors startPos(*player->GetPosition());
                Vec2WithConstructors goalPos(player->mFadeInStartPos);

                player->StartFadeMove(startPos, goalPos, 30);
                gSkyCameras->StartPitchChange(0x2aaa, 60);
                mState = SKY_BEFORE_STATE_WAIT_PLAYER;
            }
            break;
        case SKY_BEFORE_STATE_WAIT_PLAYER:
            if (!context->mPlayer.IsFadeInUnfinished()) {
                if (mHasLongIntro == FALSE) {
                    mState = SKY_BEFORE_STATE_SHOW_MESSAGE;
                } else {
                    gScreenFaders.StartFadeOut(0, 16, FADE_COLOR_BLACK);
                    mState = SKY_BEFORE_STATE_BOSS_WAIT_FADE;
                }
            }
            break;
        case SKY_BEFORE_STATE_SHOW_MESSAGE: {
            struct Vec2 textPos;

            ShowCaptureMessage();
            message = &mMessage;
            s32 textY = message->GetPosition()->mY;
            textPos.mX = 0x80000;
            textPos.mY = textY;
            mMessage.StartMessageMove(&textPos, 10, TRUE);
            gSoundManager.StartSeqArc(SE_CAP_ANIME_01);
            context->mUpper.ChangeScreen(SKY_UPPER_SCREEN_CAPTURE_NORMAL);
            mState = SKY_BEFORE_STATE_MESSAGE_IN;
            break;
        }
        case SKY_BEFORE_STATE_MESSAGE_IN:
            message = &mMessage;
            if (message->IsMoving() == 0) {
                mStateFrames = 0;
                mState = SKY_BEFORE_STATE_MESSAGE_SHOWN;
            }
            break;
        case SKY_BEFORE_STATE_MESSAGE_SHOWN:
            if (mStateFrames >= 60) {
                struct Vec2 leavePos;

                CActorManage::GetActor(1)->Enable();
                GetDirectionActor(1)->StartScaleChange(FIXED12_UNIT, 10);
                message = &mMessage;
                leavePos.mY = message->GetPosition()->mY;
                leavePos.mX = -0x80000;
                mMessage.StartMessageMove(&leavePos, 10, TRUE);
                gSoundManager.StartStream(STRM_CAP_ANIME_01, 64);
                mState = SKY_BEFORE_STATE_WAIT_SCALE;
            }
            break;
        case SKY_BEFORE_STATE_WAIT_SCALE:
            if (!GetDirectionActor(1)->IsScaleChanging()) {
                CActorManage::GetActor(0)->Enable();
                GetDirectionActor(0)->StartScaleChange(0x2000, 10);
                GetDirectionActor(0)->StartAlphaChange(0, 10);
                mStateFrames = 0;
                mState = SKY_BEFORE_STATE_FADE_DELAY;
            }
            break;
        case SKY_BEFORE_STATE_FADE_DELAY:
            if (mStateFrames >= 60) {
                GetDirectionActor(1)->StartAlphaChange(0, 10);
                mState = SKY_BEFORE_STATE_START_CAPTURE;
            }
            break;
        case SKY_BEFORE_STATE_START_CAPTURE:
            if (!GetDirectionActor(1)->IsAlphaChanging() && !IsPitchChanging(gSkyCameras)) {
                context->mCaptureContext->StartCaptureSeq(gSkyCaptureGroupTable.mSeqKind);
                context->mNextState = SKY_STATE_CAPTURE;
            }
            break;
        case SKY_BEFORE_STATE_BOSS_WAIT_FADE:
            if (gScreenFaders.IsFading(0) == FALSE) {
                struct ActorData *actorData;

                gSoundManager.LoadGroup(GRP_EVE_BOSS_IN_01);
                gSoundManager.LoadGroup(GRP_EVE_BOSS_IN_02);
                gSoundManager.StartSeqArc(SE_EVE_BOSS_IN_01);
                gScreenFaders.StartFadeIn(0, 1, FADE_COLOR_LAST);
                context->mColorFilter.StartFade(31, 31, 0, 0x10000);
                actorData = gCaptureActorDataManage.FindData(gSkyCaptureGroupTable.mActorDataId, 0xffff,
                                                             ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS);
                for (s32 i = 2; i < 4; i++) {
                    CActor *actor = CActorManage::GetActor(i);

                    actor->SetData(actorData, NULL);
                    actor->SetAnim(1, 0);
                    actor->SetPositionXY(0x80000, 0x40000);
                }
                CActorManage::GetActor(2)->mDrawImp.mPolygonId = 2;
                CActorManage::GetActor(2)->SetSolidColor(COLOR15_WHITE);
                CActorManage::GetActor(2)->Enable();
                CActorManage::GetActor(2)->SetPositionXY(0x80000, 0x120000);
                mStateFrames = 0;
                mRiseSpeed = 0x9000;
                mState = SKY_BEFORE_STATE_BOSS_RISE;
            }
            break;
        case SKY_BEFORE_STATE_BOSS_RISE:
            if (mStateFrames == 40) {
                gSoundManager.StartSeqArc(SE_EVE_BOSS_IN_02);
            }
            if (!UpdateRise()) {
                gScreenFaders.StartFadeOut(0, 0, FADE_COLOR_WHITE);
                mStateFrames = 0;
                GetDirectionActor(2)->StartScaleChange(0x4000, 30);
                GetDirectionActor(2)->StartAlphaChange(0, 30);
                CActorManage::GetActor(3)->mAlpha = 0;
                GetDirectionActor(3)->StartAlphaChange(31, 30);
                CActorManage::GetActor(3)->Enable();
                mState = SKY_BEFORE_STATE_BOSS_CROSSFADE;
            }
            break;
        case SKY_BEFORE_STATE_BOSS_CROSSFADE:
            if (mStateFrames == 1) {
                gScreenFaders.StartFadeIn(0, 4, FADE_COLOR_LAST);
            }
            if (!GetDirectionActor(3)->IsAlphaChanging()) {
                mStateFrames = 0;
                mState = SKY_BEFORE_STATE_BOSS_CRY;
            }
            break;
        case SKY_BEFORE_STATE_BOSS_CRY:
            if (mStateFrames == 60) {
                gSoundManager.StartStreamTwin(
                    gPokeParamTable.GetEntry(gSkyCaptureGroupTable.mGroups[0].mPokemon[0].mDirectionKind)
                        ->mBrowserNumber,
                    64);
            }
            if (mStateFrames >= 120) {
                context->mColorFilter.StartFade(31, 0, 16, 0x10000);
                GetDirectionActor(3)->StartScaleChange(0x3000, 16);
                GetDirectionActor(3)->StartAlphaChange(0, 16);
                mState = SKY_BEFORE_STATE_BOSS_LEAVE;
            }
            break;
        case SKY_BEFORE_STATE_BOSS_LEAVE:
            if (!GetDirectionActor(3)->IsScaleChanging()) {
                mState = SKY_BEFORE_STATE_SHOW_MESSAGE;
            }
            break;
    }
    CActorManage::UpdateActors(frames);
    message = &mMessage;
    message->Update(frames);
}

CSkyCaptureBeforeState gSkyCaptureBeforeState;

static inline CCapturePokemonManage *GetPokemonManageWrapper() {
    return GetPokemonManage();
}

void CSkyCaptureBeforeState::AddFirstGroupPokemon(CSkyContext *skyContext) {
    struct SkyCaptureGroupTable *groupTable = &gSkyCaptureGroupTable;
    CCapturePokemonManage *pokemonManage = GetPokemonManageWrapper();
    s32 count = groupTable->mGroups[0].mPokemonCount;

    for (s32 i = 0; i < count; i++) {
        struct ActorAnim *groupEntry = &groupTable->mGroups[0].mPokemon[i];
        struct CapturePokemonEntry pokemonEntry;
        pokemonEntry.mPokemonId = groupEntry->mDirectionKind;
        pokemonEntry.mGuardState = groupEntry->mLoops;
        pokemonEntry.mUnused08 = 0;
        CSkyCapturePokemon *pokemon = new CSkyCapturePokemon;
        CCapturePokemonNormalState *state = new CCapturePokemonNormalState;
        pokemonManage->AddPokemonActor(i, count, &pokemonEntry, state, pokemon);
        pokemon->SetPosition((Vec2 *) &groupEntry->mCellBankIndex);
        CActor *enemy = skyContext->mEnemyObjectManage->FindActor(groupEntry->mId | 0x10000000);
        if (enemy) {
            pokemon->SetFacingAngle(enemy->mFacingAngle);
            pokemon->mSkyFlags |= SKY_CAPTURE_FLAG_FACING_PENDING;
        }
    }
}

void CSkyCaptureBeforeState::ShowCaptureMessage() {
    struct SkyCaptureGroupTable *groupTable = &gSkyCaptureGroupTable;
    s32 browserNumber;
    MessageFiles *messageFiles;
    const char *messageText;
    const char *nameText;
    const char *endText;
    char text[128];

    browserNumber = gPokeParamTable.GetEntry(groupTable->mGroups[0].mPokemon[0].mDirectionKind)->mBrowserNumber;
    messageFiles = &gMessageFiles;
    messageText = messageFiles->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, groupTable->mMessageIndex);
    if (groupTable->mGroups[0].mPokemonCount > 1) {
        if (groupTable->mMessageIndex == MSG_CAPTURE_OPENING_WILD) {
            messageText = messageFiles->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_WILD_MANY);
        }
        if (groupTable->mMessageIndex == MSG_CAPTURE_OPENING_CONTROLLED) {
            messageText = messageFiles->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_CONTROLLED_MANY);
        }
    }
    nameText = messageFiles->GetMessage(MESSAGE_FILE_POKEMON_NAMES, browserNumber);
    if (groupTable->mGroups[0].mPokemonCount > 1) {
        nameText = messageFiles->GetMessage(MESSAGE_FILE_POKEMON_NAMES, MSG_POKEMON_NAMES_MANY);
    }
    switch (gSaveData.GetLanguage()) {
        case 1:
            if (groupTable->mGroups[0].mPokemonCount > 1) {
                OS_SPrintf(text, "%s%s%s%s%s", messageText, " ", nameText, " ",
                           messageFiles->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED_MANY));
            } else {
                OS_SPrintf(text, "%s%s%s%s%s", messageText, " ", nameText, " ",
                           messageFiles->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED));
            }
            break;
        case 2:
            if (groupTable->mGroups[0].mPokemonCount > 1) {
                OS_SPrintf(text, "%s%s%s%s%s", nameText, " ", messageText, " ",
                           messageFiles->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED_MANY));
            } else {
                endText = messageFiles->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED);
                if (groupTable->mMessageIndex == MSG_CAPTURE_OPENING_LEGENDARY_POKEMON ||
                    groupTable->mMessageIndex == MSG_CAPTURE_OPENING_RARE_POKEMON) {
                    OS_SPrintf(text, "%s%s%s%s%s", nameText, ", ", messageText, " ", endText);
                } else {
                    OS_SPrintf(text, "%s%s%s%s%s", nameText, " ", messageText, " ", endText);
                }
            }
            break;
        case 3:
            if (groupTable->mGroups[0].mPokemonCount > 1) {
                OS_SPrintf(text, "%s%s%s%s%s", nameText, " ", messageText, " ",
                           messageFiles->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED_MANY));
            } else {
                OS_SPrintf(text, "%s%s%s%s%s", nameText, " ", messageText, " ",
                           messageFiles->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED));
            }
            break;
        case 4:
            if (groupTable->mGroups[0].mPokemonCount > 1) {
                OS_SPrintf(text, "%s%s%s%s%s",
                           messageFiles->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED_MANY),
                           " ", nameText, " ", messageText);
            } else {
                OS_SPrintf(text, "%s%s%s%s%s",
                           messageFiles->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED), " ",
                           nameText, " ", messageText);
            }
            break;
        case 5:
            if (groupTable->mGroups[0].mPokemonCount > 1) {
                OS_SPrintf(text, "%s%s%s%s%s",
                           messageFiles->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED_MANY),
                           " ", nameText, " ", messageText);
            } else if (groupTable->mMessageIndex == MSG_CAPTURE_OPENING_LEGENDARY_POKEMON ||
                       groupTable->mMessageIndex == MSG_CAPTURE_OPENING_RARE_POKEMON) {
                OS_SPrintf(text, "%s%s%s%s%s",
                           messageFiles->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED), " ",
                           nameText, ", ", messageText);
            } else {
                OS_SPrintf(text, "%s%s%s%s%s",
                           messageFiles->GetMessage(MESSAGE_FILE_CAPTURE_OPENING, MSG_CAPTURE_OPENING_ATTACKED), " ",
                           nameText, " ", messageText);
            }
            break;
    }
    mMessage.mFlags |= (SKY_OBJ_MESSAGE_SHOWN | SKY_OBJ_MESSAGE_FIT_TEXT | SKY_OBJ_MESSAGE_HAS_WINDOW);
    mMessage.PrintMessage((const u8 *) text, TEXT_COLOR_WHITE);
    mMessage.SetMessagePosition(0x100000, 0xa8000, FALSE);
    mMessage.Enable();
}

void CSkyObjMessage::Enable() {
    mFlags |= SKY_OBJ_MESSAGE_SHOWN;
}

BOOL CSkyCaptureBeforeState::UpdateRise() {
    BOOL isMoving = TRUE;
    Vec2 *position = CActorManage::GetActor(2)->GetPosition();
    Vec2 newPos;
    newPos.mX = position->mX;
    newPos.mY = position->mY - mRiseSpeed;
    mRiseSpeed -= 0x2e1;
    if (newPos.mY <= 0x40000) {
        newPos.mY = 0x40000;
        isMoving = FALSE;
    }
    CActorManage::GetActor(2)->SetPositionXY(*(volatile s32 *) &newPos.mX, newPos.mY);
    return isMoving;
}

void CSkyCaptureBeforeState::Leave(CSkyContext *context) {
    gMessageFiles.Unload(MESSAGE_FILE_CAPTURE_OPENING);
    CActorManage::ReleaseActors();
    mMessage.ReleaseText();
}

void CSkyCaptureBeforeState::Draw() {
    CActorManage::Draw();
    mMessage.Draw();
}

void CSkyCaptureBeforeState::UpdateAfterVBlank() {
    mMessage.ArrangeText();
}

CSkyCaptureBeforeState::~CSkyCaptureBeforeState() {}
