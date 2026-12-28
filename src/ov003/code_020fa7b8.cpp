#include "ov003/code_020f3408.h"
#include "ov003/code_020f8eac.h"
#include "main/code_02006ae4.h"
#include "main/code_020096fc.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_020fa7c8.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_021198c8.h"
#include "main/code_020023ac.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022580.h"
#include "main/code_02053858.h"
#include "main/oam_entry.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020e91e8_ov003.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

CCaptureNormalState::CCaptureNormalState() {}

CCaptureNormalState gCaptureNormalState;

void CCaptureNormalState::Init(CCaptureContext *context) {
    if (context->IsSinglePlay() != FALSE) {
        gPartyAssistMenu.LoadFiles();
    }
    mState = CAPTURE_NORMAL_STATE_WAIT_START;
}

void CCaptureNormalState::Proc(CCaptureContext *context, s32 frames) {
    s32 command[3];

    ProcMain(context, frames, gCaptureCommandManage, command);
}

BOOL CCaptureNormalState::ProcMain(CCaptureContext *context, s32 frames, CCaptureCommandManage *commandManage,
                                   s32 *command) {
    CCapturePokemonManage *pokemonManage = gCapturePokemonManage;
    struct CapturePlayerManage *playerManage = gCapturePlayerManage;
    ActorIterator iterator;

    switch (mState) {
        case CAPTURE_NORMAL_STATE_WAIT_START:
            if (context->mProgress >= (u32) CAPTURE_PROGRESS_LOADED) {
                if (context->IsSinglePlay() != FALSE) {
                    if (gScreenFaders.GetBrightness(1) != 0) {
                        if (gScreenFaders.IsFading(1) != FALSE) {
                            gScreenFaders.StartFadeIn(0, 8, 0);
                            mState = CAPTURE_NORMAL_STATE_FADE_IN;
                            mStateFrames = 0;
                        }
                    } else {
                        gScreenFaders.StartFadeIn(0, 8, 0);
                        mState = CAPTURE_NORMAL_STATE_FADE_IN;
                        mStateFrames = 0;
                    }
                } else if (context->mIsPlayStarted != FALSE) {
                    gScreenFaders.StartFadeIn(1, 2, 0);
                    gScreenFaders.StartFadeIn(0, 2, 0);
                    mState = CAPTURE_NORMAL_STATE_FADE_IN;
                    mStateFrames = 0;
                    mUnused08 = 0;
                }
            }
            break;
        case CAPTURE_NORMAL_STATE_FADE_IN:
            if (context->IsSinglePlay() != FALSE) {
                if (gScreenFaders.IsFading(0) == FALSE) {
                    if (context->IsSinglePlay() == FALSE && context->IsBossCapture() != FALSE) {
                        context->StartCaptureSeq(gCaptureData.mSetup.mSeqKind);
                    }
                    pokemonManage->SetAiEnabled(1);
                    context->mProgress = CAPTURE_PROGRESS_PLAY;
                    mState = CAPTURE_NORMAL_STATE_PLAY;
                    mStateFrames = 0;
                    context->mIsInputEnabled = TRUE;
                }
            } else {
                if (gScreenFaders.IsFading(0) == FALSE) {
                    if (context->IsSinglePlay() == FALSE && context->IsBossCapture() != FALSE) {
                        context->StartCaptureSeq(gCaptureData.mSetup.mSeqKind);
                    }
                    pokemonManage->SetAiEnabled(1);
                    context->mProgress = CAPTURE_PROGRESS_PLAY;
                    mState = CAPTURE_NORMAL_STATE_PLAY;
                    mStateFrames = 0;
                    context->mIsInputEnabled = TRUE;
                }
            }
            break;
        case CAPTURE_NORMAL_STATE_PLAY:
            if (pokemonManage != NULL && pokemonManage->HasPokemonLeft() == FALSE) {
                playerManage->StopPichuSupport();
            }
            break;
    }
    if (IsCaptureHost() != FALSE) {
        iterator.Init(pokemonManage);
        if (iterator.Next() == NULL) {
            if ((context->mScriptedMode & 1) == 0) {
                context->RequestState(CAPTURE_STATE_WIN);
                return TRUE;
            }
        } else if (IsAnyGaugeEmpty(playerManage->mPlayers) != FALSE) {
            context->RequestState(CAPTURE_STATE_LOSE);
            return TRUE;
        } else if (context->IsSinglePlay() == FALSE && context->mChangedMembers != 0 &&
                   (gCaptureData.mSetup.mFlags & CAPTURE_SETUP_BOSS) == 0) {
            context->RequestState(CAPTURE_STATE_INTRUSION);
            return TRUE;
        } else if (context->IsSinglePlay() != FALSE && pokemonManage->IsDataChangePending() != FALSE) {
            context->RequestState(CAPTURE_STATE_DATA_CHANGE);
        } else if (context->IsSinglePlay() != FALSE && pokemonManage->IsBgChangePending() != FALSE) {
            context->RequestState(CAPTURE_STATE_DATA_CHANGE);
        }
    }
    return FALSE;
}

void CCaptureNormalState::Leave(CCaptureContext *context) {}

void CCaptureNormalState::Draw() {}
