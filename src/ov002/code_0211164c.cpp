#include "unk_plain_types.h"
#include "ov002/code_0210ff64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02013b3c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_0204ac88.h"
#include "ov002/code_0210e584.h"
#include "ov002/code_02110c48.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d9970.h"
#include "main/code_0204123c.h"
#include "main/code_020528fc.h"
#include "main/code_0204e55c.h"
#include "main/scene_ids.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02053858.h"
#include "main/code_02055f40.h"
#include "ov002/code_020f88ac.h"
#include "sound_ids.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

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
    gScreenFaders.StartFadeOut(0, 0xf, 1);
    gScreenFaders.StartFadeOut(1, 0xf, 1);
    gSoundManager.StartSeqArc(SE_FLD_ENCOUNT_01);
    mCaptureStep = COMMU_TO_CAPTURE_STEP_WAIT_FADE_OUT;
}

void CCommuFieldToCaptureState::DrawState() {}

CCommuFieldToCaptureState gCommuFieldToCaptureState;
