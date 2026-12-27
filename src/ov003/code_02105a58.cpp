#include "unk_plain_types.h"
#include "ov003/code_02105720.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_0211a6a8.h"
#include "ov003/code_021062ac.h"
#include "main/code_0200910c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "main/code_0205787c.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_02059f14.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "ov003/code_021018e4.h"
#include "main/code_02058300.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020e3874.h"
#include "ov003/code_020d9970.h"
#include "main/code_02012214.h"
#include "ov003/code_02105c30.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0201c000.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "main/code_0200148c.h"
#include "ov003/code_020e2908.h"
#include "main/code_0201c47c.h"
#include "ov003/code_020dd640.h"
#include "ov002/code_020d4a24.h"
#include "main/code_0202b3ec.h"
#include "main/code_02028e3c.h"
#include "ov003/code_02117324.h"
#include "ov003/code_02107494.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d68d4.h"
#include "ov003/code_021198c8.h"
#include "main/code_020596a0.h"
#include "registers.h"

CSkyCaptureState gSkyCaptureState;

CSkyCaptureState::CSkyCaptureState() {}

void CSkyCaptureState::Enter(CSkyContext *context) {
    CSkyCaptureState *self = this;
    CSkyContext *skyContext = context;
    CPlayerGauge *playerGauge __attribute__((aligned(4)));
    CPlayerGauge *gauge;

    if (skyContext->mMode == SKY_MODE_SKY) {
        gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, TRUE);
    }
    if ((gSkyStartParams.mPlayerKind & 1) == 0) {
        gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT, TRUE);
    }
    playerGauge = gPlayerGauge;
    playerGauge->mStateFrames = 0;
    playerGauge->SetState(PLAYER_GAUGE_STATE_SHOWN);
    playerGauge->SetSmall(FALSE);
    gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
    gauge = gPlayerGauge;
    if (gauge->mState == PLAYER_GAUGE_STATE_HIDDEN) {
        gauge->mStateFrames = 0;
        gauge->SetState(PLAYER_GAUGE_STATE_SHOWING);
    }
    gPlayerGauge->SetButtonMask(PLAYER_GAUGE_SHOW_LEFT);
    gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT, FALSE);
    skyContext->mCaptureContext->mKeepsRunning = TRUE;
    if ((skyContext->mFlags & SKY_CONTEXT_TUTORIAL) != 0) {
        *(u32 *) &skyContext->mFlags &= ~SKY_CONTEXT_RATI_BUTTON_ENABLED;
        skyContext->mFlags &= ~SKY_CONTEXT_TUTORIAL;
        gTutorialManage.StartScriptFunction("main");
    }
    GetPokemonManage();
    self->mGroupIndex = 1;
    self->mGroupPokemonIndex = self->mSpawnTimer = 0;
    self->mRatiStartRange = 0x14;
    if ((skyContext->mFlags & SKY_CONTEXT_BOSS) != 0) {
        self->mRatiStartRange = self->mRatiStartRange - 3;
    }
    self->mRatiRange = self->mRatiStartRange;
    self->mRatiChance = self->mRatiStartChance = 1;
    self->mRatiTimer = 0;
    self->mUnusedGaugeValue = skyContext->mPlayer.mGaugeValue;
    self->mGroupPokemonCount = gSkyCaptureGroupTable.mGroups[self->mGroupIndex].mPokemonCount;
    self->mGroupSpawnLimit = gSkyCaptureGroupTable.mGroups[self->mGroupIndex].mSpawnLimit;
    skyContext->mFlags = skyContext->mFlags | SKY_CONTEXT_CAPTURE_RUNNING;
// SKY_CAPTURE_STATE_START, and no state asked for
    self->mState = self->mNextState = 0;
}

static inline CCapturePlayer *FindOwnPlayer() {
    s32 i;

    for (i = 0; i < 4; i++) {
        CCapturePlayer *player = gCapturePlayerManage->mPlayers[i];
        if (player != NULL && player->mKind == CAPTURE_PLAYER_KIND_OWN) {
            return player;
        }
    }
    return NULL;
}

void CSkyCaptureState::Proc(CSkyContext *context, s32 frames) {
    CCaptureContext *captureContext;

    switch (mState) {
        case SKY_CAPTURE_STATE_START:
            context->mEnableFlags = 0x1fc03c0;
            context->mCaptureContext->mState = CAPTURE_STATE_NORMAL;
            context->mCaptureContext->mNextState = CAPTURE_STATE_NONE;
            captureContext = gCurrentCaptureContext;
            if (captureContext != NULL) {
                captureContext->mIsPlayStarted = TRUE;
                captureContext->mIsInputEnabled = TRUE;
            }
            mState = SKY_CAPTURE_STATE_PLAY;
        case SKY_CAPTURE_STATE_PLAY:
            captureContext = context->mCaptureContext;
            if (captureContext->IsTimeCounted() != FALSE && captureContext->mCaptureFrames < CAPTURE_FRAMES_MAX) {
                captureContext->mCaptureFrames++;
            }
            UpdateRatiButton(context);
            if (UpdatePokemonGroups(context) == FALSE) {
                context->mFlags &= ~SKY_CONTEXT_CAPTURE_RUNNING;
                gCapturePokemonSkillManage->StopSkills();
                mNextState = SKY_CAPTURE_STATE_WIN;
            } else if (IsAnyGaugeEmpty(GetPlayerManage()->mPlayers) != FALSE) {
                mStateFrames = 0;
                context->mCaptureContext->mState = CAPTURE_STATE_LOSE;
                mNextState = SKY_CAPTURE_STATE_LOSE;
            } else {
                if (((CCaptureContext *) *(s32 *) &context->mCaptureContext)->mNextState == CAPTURE_STATE_RUNAWAY) {
                    context->mCaptureContext->mState = CAPTURE_STATE_RUNAWAY;
                    mNextState = SKY_CAPTURE_STATE_RUNAWAY;
                }
            }
            break;
        case SKY_CAPTURE_STATE_WIN:
            if (gScreenFaders.GetBrightness(0) != 0) {
                gScreenFaders.StartFadeIn(0, 1, 0);
            }
            FindOwnPlayer()->InitResultValues();
            gSoundManager.LoadSeqGroup(GRP_FAN_CAP_END);
            gSoundManager.StartSeq(SEQ_FAN_CAP_END, 0);
            context->mCaptureContext->mState = CAPTURE_STATE_WIN;
            mState = SKY_CAPTURE_STATE_WAIT_WIN_SEQ;
            break;
        case SKY_CAPTURE_STATE_WAIT_WIN_SEQ:
            if (gSoundManager.IsSeqPlaying(SEQ_FAN_CAP_END) == FALSE) {
                gCurrentCaptureContext->ResetCapture();
                gCapturePokemonSkillManage->StopSkills();
                context->mCaptureContext->mResultBonus.ComputeBonus();
                context->mUpper.ChangeScreen(SKY_UPPER_SCREEN_CAPTURE_RESULT);
                context->mCaptureContext->mState = CAPTURE_STATE_RESULT;
                mStateFrames = 0;
                context->mColorFilter.StartFade(0, 8, 0x10, 0x2000);
                mState = SKY_CAPTURE_STATE_RESULT;
            }
            break;
        case SKY_CAPTURE_STATE_RESULT:
            if (context->mUpper.mSwitchState == SKY_UPPER_SWITCH_NONE) {
                if (mStateFrames < 10) {
                    mStateFrames++;
                } else {
                    CTouchPanel *touchPanel = gTouchInput.GetTouchPanel();
                    CPadKey *pad = &gKeyInput.mPad;
                    if (touchPanel->mPressed == 0 && (u16) (pad->mPressed & PAD_KEY_A) == 0) {
                        break;
                    }
                    CCapturePlayer *player = FindOwnPlayer();
                    if (player->mIsResultDone == FALSE) {
                        player->mIsSkipRequested = TRUE;
                    } else {
                        s32 improvedCount = context->mCaptureContext->mResultBonus.mImprovedPokemonCount;
                        if (improvedCount > 0) {
                            gSoundManager.StartSeqArc(SE_CAP_YES_01);
                            context->mCaptureContext->mResultBonus.mIsMenuReleaseRequested = TRUE;
                            gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
                            mStateFrames = 0;
                            mState = SKY_CAPTURE_STATE_DELAY_MESSAGE;
                        } else {
                            mState = SKY_CAPTURE_STATE_FINISH;
                        }
                    }
                }
            }
            break;
        case SKY_CAPTURE_STATE_DELAY_MESSAGE:
            if (mStateFrames < 2) {
                mStateFrames++;
            } else {
                gMessageWindow.SetMessageParam(0, context->mCaptureContext->mResultBonus.mImprovedPokemonCount);
                gMessageWindow.StartMessage(0x10000e9, 0x27, 0, 1, 0, FALSE, 0, FALSE);
                mState = SKY_CAPTURE_STATE_WAIT_MESSAGE;
            }
            break;
        case SKY_CAPTURE_STATE_WAIT_MESSAGE:
            if (gMessageWindow.IsMessageActive() == FALSE) {
                gMessageWindow.CloseMessageWindow();
                mState = SKY_CAPTURE_STATE_FINISH;
            }
            break;
        case SKY_CAPTURE_STATE_FINISH:
            context->mCaptureContext->SetBlinkMode(CAPTURE_BLINK_OFF);
            gSoundManager.StartSeqArc(SE_CAP_YES_01);
            gCaptureData.mOutcome.mResult = CAPTURE_OUTCOME_WIN;
            if (context->mCaptureContext->mBrowserAddList.mCount == 0) {
                mState = SKY_CAPTURE_STATE_WIN_EXIT;
            } else {
                context->mCaptureContext->mState = CAPTURE_STATE_ADD_BROWSER;
                context->mNextState = SKY_STATE_CAPTURE_ADD_BROWSER;
            }
            break;
        case SKY_CAPTURE_STATE_WIN_EXIT:
            context->mColorFilter.StartFade(8, 0, 0x10, 0x2000);
            context->mNextState = SKY_STATE_CAPTURE_AFTER;
            break;
        case SKY_CAPTURE_STATE_LOSE:
            if (++mStateFrames > 0xa0) {
                gCaptureData.mOutcome.mResult = CAPTURE_OUTCOME_LOSE;
                gScreenFaders.StartFadeOut(0, 0x3c, 2);
                gScreenFaders.StartFadeOut(1, 0x3c, 2);
                mState = SKY_CAPTURE_STATE_GAME_OVER;
            }
            break;
        case SKY_CAPTURE_STATE_GAME_OVER:
            if (gScreenFaders.IsFading(0) == FALSE) {
                s32 wasAsync = (*(CBinaryFileLoadManage **) &gBinaryFileLoadManage)->mIsAsync;
                (*(CBinaryFileLoadManage **) &gBinaryFileLoadManage)
                    ->SetAsync(FALSE, "SkyCaptureState.cpp", 0x13e, __FUNCTION__);
                CSkyUpper *upper = &context->mUpper;
                if (context->mMode == SKY_MODE_SKY) {
                    upper->StartScreenWithoutFade(SKY_UPPER_SCREEN_FREE_FLIGHT);
                } else if (context->mMapFileId != 0) {
                    upper->StartScreenWithoutFade(SKY_UPPER_SCREEN_FREE_MAP);
                } else {
                    upper->StartScreenWithoutFade(SKY_UPPER_SCREEN_EVENT_FLIGHT);
                }
                (gBinaryFileLoadManage)->SetAsync(wasAsync, "SkyCaptureState.cpp", 0x14f, __FUNCTION__);
                context->mScriptPlayer.StartFunction("gameover");
                context->mNextState = SKY_STATE_CAPTURE_AFTER;
            }
            break;
        case SKY_CAPTURE_STATE_RUNAWAY:
            if (gScreenFaders.GetBrightness(0) != 0) {
                gScreenFaders.StartFadeIn(0, 1, 0);
            }
            gCaptureData.mOutcome.mResult = CAPTURE_OUTCOME_RUNAWAY;
            context->mNextState = SKY_STATE_CAPTURE_AFTER;
            break;
    }
    if (mNextState != 0) {
        mState = mNextState;
        mNextState = 0;
        CSkyCaptureContext *skyCapture = context->mCaptureContext;
        skyCapture->mRatiButton.mFlags &= ~SKY_RATI_BUTTON_CALLED;
        skyCapture->mRatiButton.SlideOut();
        CCapturePlayer *firstPlayer = GetPlayerManage()->mPlayers[0];
        ((CSkyCapturePlayer *) firstPlayer)->EndPokeAssist();
        ClearCaptureLine(firstPlayer);
    }
}

void CSkyCaptureState::Leave(CSkyContext *context) {}

BOOL CSkyCaptureState::UpdatePokemonGroups(CSkyContext *context) {
    BOOL isRunning = TRUE;
    s32 pokemonCount = GetPokemonManage()->mActorCount;
    struct SkyCaptureGroupTable *const groupTable = &gSkyCaptureGroupTable;

    if (mSpawnTimer != 0) {
        mSpawnTimer--;
    }
    if (mGroupIndex < groupTable->mGroupCount) {
        if (mSpawnTimer <= 0) {
            if (mGroupSpawnLimit < 0) {
                if (pokemonCount == 0) {
                    mGroupSpawnLimit = 7;
                    SpawnNextPokemon(context);
                }
            } else if (pokemonCount <= mGroupSpawnLimit) {
                SpawnNextPokemon(context);
            }
        }
    } else {
        context->mCaptureContext->mKeepsRunning = FALSE;
        if (pokemonCount == 0) {
            isRunning = FALSE;
        }
    }
    return isRunning;
}

struct SkyPokemonPosition {
    s32 x, y;
};

static inline struct ActorAnim *GetGroupEntry(s32 groupIndex, s32 entryIndex) {
    return &gSkyCaptureGroupTable.mGroups[groupIndex].mPokemon[entryIndex];
}

void CSkyCaptureState::SpawnNextPokemon(CSkyContext *context) {
    struct SkyCaptureGroupTable *groupTable;
    CCapturePokemonManage *pokemonManage;
    s32 usedMask;
    CActor *actor;
    struct ActorAnim *groupEntry;
    s32 objectId;
    CCapturePokemonState *state;
    u16 radius;
    const s16 *sinCosTable;
    s32 angle;
    s32 nextIndex;
    s32 nextGroup;
    class CCaptureUpperNormalScreen *upperScreen;
    ActorIterator iterator;
    struct CapturePokemonEntry pokemonEntry;

    mSpawnTimer = 0x14;
    groupEntry = GetGroupEntry(mGroupIndex, mGroupPokemonIndex);
    pokemonEntry.mPokemonId = groupEntry->mDirectionKind;
    pokemonEntry.mGuardState = groupEntry->mLoops;
    pokemonEntry.mUnused08 = 0;
    groupTable = &gSkyCaptureGroupTable;
    CSkyCapturePokemon *pokemon = new CSkyCapturePokemon;
    pokemonManage = GetPokemonManage();
    iterator.Init(pokemonManage);
    usedMask = 0;
    actor = iterator.Next();
    while (actor) {
        usedMask |= 1 << actor->mObjectId;
        actor = iterator.Next();
    }
    for (objectId = 0; objectId < 8; objectId++) {
        if ((usedMask & (1 << objectId)) == 0) {
            break;
        }
    }
    if (objectId >= 8) {
        return;
    }
    state = new CCapturePokemonNormalState;
    pokemonManage->AddPokemonActor(objectId, mGroupPokemonCount, &pokemonEntry, state, pokemon);
    SkyPokemonPosition pos = *(SkyPokemonPosition *) &groupEntry->mCellBankIndex;
    if (pos.x < 0) {
        pos.y >>= 0xc;
        radius = RandGlobal16(pos.y + 1);
        angle = (u16) (0x7fff & RandGlobal16(0));
        sinCosTable = FX_SinCosTable_;
        pos.x = radius * sinCosTable[angle >> 4 << 1] + 0x80000;
        pos.y = radius * sinCosTable[(angle >> 4 << 1) + 1] + 0x60000;
    }
    pokemon->SetPositionXY(pos.x + 0x100000, pos.y);
    pokemon->mCaptureStatus = CAPTURE_POKEMON_CAPTURE_STATUS_CAPTURING;
    pokemon->mSkyFlags = pokemon->mSkyFlags | SKY_CAPTURE_FLAG_ENTERING;
    nextIndex = mGroupPokemonIndex + 1;
    mGroupPokemonIndex = nextIndex;
    if (nextIndex >= mGroupPokemonCount) {
        mGroupPokemonIndex = 0;
        nextGroup = mGroupIndex + 1;
        mGroupIndex = nextGroup;
        if (nextGroup < groupTable->mGroupCount) {
            mGroupPokemonCount = groupTable->mGroups[nextGroup].mPokemonCount;
            mGroupSpawnLimit = groupTable->mGroups[mGroupIndex].mSpawnLimit;
        }
    }
    upperScreen = (CCaptureUpperNormalScreen *) context->mUpper.mScreen;
    upperScreen->CollectPokemonRows();
    upperScreen->PrintPokemonNames();
}

void CSkyCaptureState::UpdateRatiButton(CSkyContext *context) {
    CCapturePlayer *player;
    CSkyCaptureContext *skyCapture;
    BOOL isRatiCalled;
    BOOL isAssisting;
    s32 ratiTimer;

    player = GetPlayerManage()->mPlayers[0];
    if ((gSkyStartParams.mPlayerKind & 1) != 0) {
        return;
    }
    if ((context->mFlags & SKY_CONTEXT_RATI_BUTTON_ENABLED) == 0) {
        return;
    }
    skyCapture = context->mCaptureContext;
    isRatiCalled = (skyCapture->mRatiButton.mFlags & SKY_RATI_BUTTON_CALLED) != 0;
    if (isRatiCalled != FALSE) {
        return;
    }
    isAssisting = player->mPokeAssist.mActiveAssist != NULL;
    if (isAssisting != FALSE) {
        return;
    }
    ratiTimer = mRatiTimer;
    if (ratiTimer != 0) {
        mRatiTimer = ratiTimer - 1;
        return;
    }
    mRatiTimer = 0xb4;
    if (RandGlobal16(mRatiRange) >= mRatiChance) {
        return;
    }
    mRatiRange = mRatiStartRange;
    mRatiChance = mRatiStartChance;
    skyCapture->mRatiButton.mFlags |= SKY_RATI_BUTTON_CALLED;
}

void CSkyCaptureState::Draw() {}
