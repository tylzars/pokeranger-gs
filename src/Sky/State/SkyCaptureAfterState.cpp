#include "Sky/State/SkyStates.h"
#include "Sky/Script/SkySyscalls.h"
#include "Script/MessageSyscalls.h"
#include "Sky/Script/SkyEnemyAndPlayerSyscalls.h"
#include "Sky/SkyCaptureContext.h"
#include "Sky/SkyCaptureGroupTable.h"
#include "env_effect_ids.h"

CSkyCaptureAfterState::CSkyCaptureAfterState() {
    mUnused08 = 0;
}

CSkyCaptureAfterState gSkyCaptureAfterState;

static inline SkyCaptureGroupPokemon *GetGroupPokemon(SkyCaptureGroupTable *table, s32 groupIndex, s32 pokemonIndex) {
    SkyCaptureGroupPokemon *entries = table->mGroups[groupIndex].mPokemon;
    return &entries[pokemonIndex];
}

void CSkyCaptureAfterState::Enter(CSkyContext *context) {
    context->mControls.Reset();
    gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
    gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT, FALSE);
    gCapturePokemonManage->RemoveAllPokemon();
    context->mCaptureContext->DeleteActorDataList();
    context->mCaptureContext->ResetPokemonSkills();
    SkyAreaMessage *areaMessage = &context->mAreaMessage;
    context->mPlayer.mAngle = 0;
    CActor *messageActor = &areaMessage->mMessage;
    areaMessage->mMessage.SetPositionXY(messageActor->GetPosition()->mX, -0x12000);
    areaMessage->mMessageIndex = -1;
    context->mFlags |= SKY_CONTEXT_RATI_BUTTON_ENABLED;
    context->mFlags &= ~SKY_CONTEXT_CAPTURE_RUNNING;
    struct CaptureOutcome *outcome = &gCaptureData.mOutcome;
    SaveData *saveData = &gSaveData;
    SkyCaptureGroupTable *table = &gSkyCaptureGroupTable;
    if (outcome->mResult == CAPTURE_OUTCOME_WIN) {
        for (s32 i = 0; i < 10; i++) {
            for (s32 j = 0; j < table->mGroups[i].mPokemonCount; j++) {
                PokeParam *pokemon = gPokeParamTable.GetEntry(GetGroupPokemon(table, i, j)->mPokemonId);
                saveData->AddCaptureCount(pokemon->mBrowserNumber, 1);
                if (outcome->mRecordUpdate.mBrowserState == BROWSER_ENTRY_CAUGHT_RANK_S &&
                    saveData->GetBrowserState(pokemon->mBrowserNumber) != BROWSER_ENTRY_CAUGHT_RANK_S) {
                    saveData->AddCustomPoints(1);
                }
                saveData->SetBrowserState(pokemon->mBrowserNumber, outcome->mRecordUpdate.mBrowserState, FALSE);
            }
        }
        saveData->SetLevel(outcome->mRecordUpdate.mLevel);
        saveData->SetLevelPoints(outcome->mRecordUpdate.mLevelPoints);
        saveData->SetUndamaged(outcome->mRecordUpdate.mIsUndamaged);
        if (context->mMode == SKY_MODE_SKY) {
            CSkyEnemyObject *enemy = context->mPlayer.mTargetEnemy;
            enemy->Disable();
            saveData->AddPokePortId(enemy->mPokePortId & 0xff);
        }
    } else {
        saveData->SetUndamaged(0);
        for (s32 i = 0; i < 10; i++) {
            for (s32 j = 0; j < table->mGroups[i].mPokemonCount; j++) {
                saveData->SetBrowserState(
                    gPokeParamTable.GetEntry(GetGroupPokemon(table, i, j)->mPokemonId)->mBrowserNumber,
                    BROWSER_ENTRY_MET, FALSE);
            }
        }
    }
    context->mPlayer.mGaugeMax = outcome->mRecordUpdate.mGaugeMax;
    context->mPlayer.mGaugeValue = outcome->mRecordUpdate.mGaugeValue;
    context->mPlayer.ClearTarget(NULL);
    GetCapturePokemonSkillManage()->StopSkills();
    mState = SKY_CAPTURE_AFTER_STATE_START;
    mUnused08 = 0;
}

struct CapturePokemonSkillManage *GetCapturePokemonSkillManage(void) {
    return gCapturePokemonSkillManage;
}

void CSkyCaptureAfterState::Proc(CSkyContext *context, s32 frames) {
    CSkyContext *ctx = context;
    s32 currentState;
    CPlayerGauge *gauge;
    BOOL isPitching;

    currentState = mState;
    switch (currentState) {
        case SKY_CAPTURE_AFTER_STATE_START:
            gEnvEffectManage.StartEffect(ENV_EFFECT_SKY_GROUP, -1);
            gauge = gPlayerGauge;
            gauge->mStateFrames = 0;
            gauge->SetState(PLAYER_GAUGE_STATE_SHOWN);
            gauge->SetSmall(TRUE);
            gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
            ctx->mEnableFlags = SKY_ENABLE_PLAYER_UPDATE | SKY_ENABLE_PLAYER_DRAW | SKY_ENABLE_ENEMIES_UPDATE |
                                SKY_ENABLE_ENEMIES_DRAW | SKY_ENABLE_EFFECTS_UPDATE | SKY_ENABLE_EFFECTS_DRAW;
        case SKY_CAPTURE_AFTER_STATE_FADE_IN: {
            Vec2WithConstructors pos(ctx->mPlayer.mFadeInEndPos);
            Vec2WithConstructors vel(ctx->mPlayer.mFadeInStartPos);
            CSkyUpper *upper = &ctx->mUpper;
            if (ctx->mMode == SKY_MODE_SKY) {
                pos.mX = 0x80000;
                pos.mY = 0x78000;
                upper->ChangeScreen(SKY_UPPER_SCREEN_FREE_FLIGHT);
            } else {
                pos = ctx->mPlayer.mFadeInEndPos;
                if (ctx->mMapFileId != 0) {
                    upper->ChangeScreen(SKY_UPPER_SCREEN_FREE_MAP);
                } else {
                    upper->ChangeScreen(SKY_UPPER_SCREEN_EVENT_FLIGHT);
                }
            }
            ctx->mPlayer.StartFadeMove(pos, vel, -0x3c);
            gSkyCameras->StartPitchChange(0x38e, 0x3c);
            mState = SKY_CAPTURE_AFTER_STATE_WAIT_CAMERA;
            break;
        }
        case SKY_CAPTURE_AFTER_STATE_WAIT_CAMERA:
            isPitching = gSkyCameras[0].mPitchFrameCount != 0;
            if (isPitching != FALSE) {
                return;
            }
            ctx->UploadObjFiles();
            if (ctx->mMode == SKY_MODE_SKY) {
                ctx->mNextState = SKY_STATE_NORMAL;
            } else {
                ctx->mNextState = SKY_STATE_EVENT_FLIGHT;
            }
            break;
    }
}

void CSkyCaptureAfterState::Leave(CSkyContext *context) {}

void CSkyCaptureAfterState::Draw() {}
