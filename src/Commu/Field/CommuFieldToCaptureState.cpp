#include "Commu/Field/CommuPlayer.h"
#include "Commu/Field/CommuFieldState.h"
#include "Commu/Field/CommuFieldStates.h"
#include "Scene/SkyToFieldScene.h"
#include "Scene/scene_ids.h"
#include "sound_ids.h"

void CCommuFieldToCaptureState::Enter(CFieldContext *context) {
    mCaptureStep = COMMU_TO_CAPTURE_STEP_START;
}

void CCommuFieldToCaptureState::Proc(CFieldContext *context, s32 frameStep) {
    ScreenFaders *faders = &gScreenFaders;
    CCommuDataManager *dataManager;
    s32 captureTarget;
    s32 pokemonId;
    s32 aid;

    context->GetPlayer(-1);
    dataManager = gCommuDataManager;
    aid = dataManager->GetAid();
    captureTarget = ((CCommuContext *) context)->mCaptureTarget;
    pokemonId = ((CCommuContext *) context)->mCapturePokemonId;
    switch (mCaptureStep) {
        case COMMU_TO_CAPTURE_STEP_START:
            struct CommuPlayerStatus *status = &gCommuData.mPlayerStatuses[aid];
            status->mKindAndTime = status->mKindAndTime & ~0xff000000 | (COMMU_STATUS_CAPTURE_TARGET << 24);
            status->mArg = captureTarget;
            StartCaptureFadeOut();
            break;
        case COMMU_TO_CAPTURE_STEP_WAIT_FADE_OUT:
            if (faders->IsFading(0) != FALSE) {
                break;
            }
            mCaptureStep = COMMU_TO_CAPTURE_STEP_REQUEST;
        case COMMU_TO_CAPTURE_STEP_REQUEST:
            if (dataManager->GetPlayerMode(aid) != COMMU_MODE_CAPTURE) {
                dataManager->RequestCapture(captureTarget);
                struct CaptureData *captureData = &gCaptureData;
                InitCaptureData(captureData);
                gCaptureData.AddPokemon((u16) pokemonId, 0, 0, 0);
                struct CaptureSetup *setup = &gCaptureData.mSetup;
                if (((CCommuContext *) context)->mIsFinalCapture != FALSE) {
                    setup->mFlags |= CAPTURE_SETUP_BOSS;
                }
                s32 seqKind = CAPTURE_SEQ_KIND_NORMAL;
                if (pokemonId == 3) {
                    seqKind = CAPTURE_SEQ_KIND_NAPPERS;
                }
                captureData->mSetup.mSeqKind = seqKind;
                captureData->mPlayerCount = dataManager->CountConnected();
                captureData->mOwnAid = aid;
                for (u32 i = 0; i < 4; i++) {
                    if (dataManager->IsConnected(i) != 0) {
                        s32 j = i;
                        captureData->mPlayers[j].mPartyCount = 1;
                        captureData->mPlayers[j].mPartyPokemonIds[0] = gCommuData.mPlayers[j].mPokemonId;
                    }
                }
                struct CapturePlayerEntry *entry = &captureData->mPlayers[aid];
                entry->mGaugeValue = context->GetGauge(-1);
                entry->mGaugeMax = context->GetPlayerGaugeMax(-1);
                entry->mSecondGaugeValue = context->GetSecondGauge(-1);
                entry->mSecondGaugeMax = context->GetPlayerSecondGaugeMax(-1);
                struct CaptureSetup *captureSetup = &captureData->mSetup;
                captureSetup->mCaptureBgIndex = context->GetCaptureBgIndex();
                captureSetup->mSeqKind = ((CCommuContext *) context)->GetCaptureSeqKind();
                ((CCommuPlayer *) context->GetPlayer(-1))->SetCapturing();
                break;
            }
            if (context->mNextSceneId < 0) {
                context->mNextSceneId = SCENE_ID_COMMU_CAPTURE;
            }
            mCaptureStep = COMMU_TO_CAPTURE_STEP_END;
            break;
        case COMMU_TO_CAPTURE_STEP_WAIT_MODE:
            if (dataManager->GetPlayerMode(aid) != COMMU_MODE_CAPTURE) {
                break;
            }
            if (context->mNextSceneId < 0) {
                context->mNextSceneId = SCENE_ID_COMMU_CAPTURE;
            }
            mCaptureStep = COMMU_TO_CAPTURE_STEP_END;
            break;
        case COMMU_TO_CAPTURE_STEP_WAIT_FADE:
            if (faders->IsFading(0) == FALSE) {
                mCaptureStep = COMMU_TO_CAPTURE_STEP_END;
            }
            break;
        case COMMU_TO_CAPTURE_STEP_END:
            break;
    }
}

void CCommuFieldToCaptureState::Leave(CFieldContext *context) {
    context->mJumpMapId = FIELD_JUMP_MAP_NONE;
    context->mJumpStartPoint = 0;
    context->mJumpX = 0;
    context->mJumpY = 0;
}

void CCommuFieldToCaptureState::StartCaptureFadeOut() {
    gScreenFaders.StartFadeOut(0, 0xf, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeOut(1, 0xf, FADE_COLOR_BLACK);
    gSoundManager.StartSeqArc(SE_FLD_ENCOUNT_01);
    mCaptureStep = COMMU_TO_CAPTURE_STEP_WAIT_FADE_OUT;
}

void CCommuFieldToCaptureState::DrawState() {}

CCommuFieldToCaptureState gCommuFieldToCaptureState;
