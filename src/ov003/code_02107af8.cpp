#include "ov003/code_021018e4.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_02107494.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02053fac.h"
#include "ov003/code_02107b10.h"
#include "code_02076ecc.h"
#include "main/code_02009000.h"
#include "main/code_02012314.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_021159bc.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02041f14.h"
#include "main/code_02010000.h"
#include "main/code_0201071c.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"
#include "unk_plain_types.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021030cc.h"
#include "main/code_0200ab40.h"
#include "code_02074f54.h"
#include "g3_util.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_021062ac.h"
#include "main/code_0206149c.h"
#include "main/code_0205787c.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02117324.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02025fc4.h"
#include "main/code_02059f14.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_02105720.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "code_02094ec4.h"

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
