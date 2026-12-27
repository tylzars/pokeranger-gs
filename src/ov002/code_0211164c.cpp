#include "unk_plain_types.h"
#include "ov002/code_0210ff64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_0210132c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_02022000.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02043bdc.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020422a4.h"
#include "ov002/code_0210e584.h"
#include "main/code_02003060.h"
#include "main/code_0201071c.h"
#include "main/code_02012fe8.h"
#include "ov002/code_02110c48.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020df450.h"
#include "main/code_020218b4.h"
#include "ov002/code_0210dc4c.h"
#include "main/code_0204b960.h"
#include "main/code_02044308.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d9970.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0211192c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02016094.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_0204f230.h"
#include "main/code_020528fc.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020e8a64.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_0210f3c8.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020f7514.h"
#include "fixed_arctangent.h"
#include "main/code_02024b24.h"
#include "main/code_02029ac4.h"
#include "ov002/code_020db61c.h"
#include "main/code_02012fcc.h"
#include "main/code_02062d28.h"
#include "main/scene_ids.h"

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
                    setup->mFlags |= 1;
                }
                s32 seqKind = 0;
                if (pokemonId == 3) {
                    seqKind = 1;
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
    context->mJumpMapId = 0xffff;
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
