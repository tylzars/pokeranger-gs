#include "ov003/code_020f3408.h"
#include "ov003/code_020f8eac.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_02062d28.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02016094.h"
#include "main/code_020422a4.h"
#include "main/code_0201ab68.h"
#include "code_02076ecc.h"
#include "main/code_02028e3c.h"
#include "main/code_020218b4.h"
#include "main/code_02012fe8.h"
#include "main/code_02006cf8.h"
#include "gx_inlines.h"
#include "ov003/code_020fa7c8.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201f814.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408_types.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0206149c.h"
#include "g3_inlines.h"
#include "main/code_0200ab40.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_02119a50.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020ec980.h"
#include "main/code_0201c000.h"
#include "main/code_0205787c.h"
#include "ov003/code_02107b10.h"
#include "main/code_02059f14.h"
#include "main/code_02060010.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020fb4a8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_021198c8.h"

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
                    if (context->IsSinglePlay() == FALSE && context->HasCaptureFlag1() != FALSE) {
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
                    if (context->IsSinglePlay() == FALSE && context->HasCaptureFlag1() != FALSE) {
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
                   (gCaptureData.mSetup.mFlags & 1) == 0) {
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
