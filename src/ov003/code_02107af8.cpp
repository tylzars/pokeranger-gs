#include "ov003/code_021018e4.h"
#include "main/code_02053fac.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_02102428.h"
#include "ov003/code_021159bc.h"
#include "main/code_02027504.h"
#include "main/code_0205787c.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_02116654.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02025fc4.h"
#include "main/code_0202f9c8.h"
#include "main/code_02053858.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "main/oam_entry.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_0211a6a8.h"
#include "ov027/code_020db65c_types.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

CSkyCaptureAfterState::CSkyCaptureAfterState() {
    mUnused08 = 0;
}

CSkyCaptureAfterState gSkyCaptureAfterState;

static inline ActorAnim *GetGroupPokemon(SkyCaptureGroupTable *table, s32 groupIndex, s32 pokemonIndex) {
    ActorAnim *entries = table->mGroups[groupIndex].mPokemon;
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
                PokeParam *pokemon = gPokeParamTable.GetEntry(GetGroupPokemon(table, i, j)->mDirectionKind);
                saveData->AddCaptureCount(pokemon->mBrowserNumber, 1);
                if (outcome->mRecordUpdate.mBrowserState == BROWSER_ENTRY_CAUGHT_RANK_0 &&
                    saveData->GetBrowserState(pokemon->mBrowserNumber) != BROWSER_ENTRY_CAUGHT_RANK_0) {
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
                    gPokeParamTable.GetEntry(GetGroupPokemon(table, i, j)->mDirectionKind)->mBrowserNumber,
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
            gEnvEffectManage.StartEffect(5, -1);
            gauge = gPlayerGauge;
            gauge->mStateFrames = 0;
            gauge->SetState(PLAYER_GAUGE_STATE_SHOWN);
            gauge->SetSmall(TRUE);
            gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
            ctx->mEnableFlags = 0xf3;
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
