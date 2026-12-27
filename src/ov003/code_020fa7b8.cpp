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
#include "unk_virtuals.h"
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

CCaptureNormalState data_ov003_0212250c;

extern CCapturePokemonManage *gCapturePokemonManage;

void CCaptureNormalState::Init(CCaptureContext *a1) {
    if (a1->IsSinglePlay() != 0) {
        data_ov003_0211e6a4.func_ov003_020ed230();
    }
    mState = 0;
}

void CCaptureNormalState::Proc(CCaptureContext *a1, s32 a2) {
    s32 v[3];

    func_ov003_020fa820(a1, a2, gCaptureCommandManage, v);
}

s32 CCaptureNormalState::func_ov003_020fa820(CCaptureContext *a1, s32 a2, CCaptureCommandManage *a3, s32 *a4) {
    CCapturePokemonManage *v1 = gCapturePokemonManage;
    struct Unkov003_020e45d8 *v2 = gCapturePlayerManage;
    ActorIterator v3;

    switch (mState) {
        case 0:
            if (a1->mProgress >= 1u) {
                if (a1->IsSinglePlay() != 0) {
                    if (gScreenFaders.GetBrightness(1) != 0) {
                        if (gScreenFaders.IsFading(1) != 0) {
                            gScreenFaders.StartFadeIn(0, 8, 0);
                            mState = 1;
                            mStateFrames = 0;
                        }
                    } else {
                        gScreenFaders.StartFadeIn(0, 8, 0);
                        mState = 1;
                        mStateFrames = 0;
                    }
                } else if (a1->mIsPlayStarted != FALSE) {
                    gScreenFaders.StartFadeIn(1, 2, 0);
                    gScreenFaders.StartFadeIn(0, 2, 0);
                    mState = 1;
                    mStateFrames = 0;
                    mUnk_08 = 0;
                }
            }
            break;
        case 1:
            if (a1->IsSinglePlay() != 0) {
                if (gScreenFaders.IsFading(0) == 0) {
                    if (a1->IsSinglePlay() == 0 && a1->func_ov003_020d40fc() != 0) {
                        a1->StartCaptureSeq(gCaptureData.mSetup.mSeqKind);
                    }
                    v1->func_ov003_020f3e94(1);
                    a1->mProgress = 3;
                    mState = 2;
                    mStateFrames = 0;
                    a1->mIsInputEnabled = TRUE;
                }
            } else {
                if (gScreenFaders.IsFading(0) == 0) {
                    if (a1->IsSinglePlay() == 0 && a1->func_ov003_020d40fc() != 0) {
                        a1->StartCaptureSeq(gCaptureData.mSetup.mSeqKind);
                    }
                    v1->func_ov003_020f3e94(1);
                    a1->mProgress = 3;
                    mState = 2;
                    mStateFrames = 0;
                    a1->mIsInputEnabled = TRUE;
                }
            }
            break;
        case 2:
            if (v1 != 0 && v1->func_ov003_020f3b38() == 0) {
                v2->func_ov003_020e4a34();
            }
            break;
    }
    if (IsCaptureHost() != 0) {
        v3.Init(v1);
        if (v3.Next() == 0) {
            if ((a1->mScriptedMode & 1) == 0) {
                a1->RequestState(CAPTURE_STATE_WIN);
                return 1;
            }
        } else if (func_ov003_020e4ecc(v2->mUnk_00) != 0) {
            a1->RequestState(CAPTURE_STATE_LOSE);
            return 1;
        } else if (a1->IsSinglePlay() == 0 && a1->mChangedMembers != 0 && (gCaptureData.mSetup.mFlags & 1) == 0) {
            a1->RequestState(CAPTURE_STATE_INTRUSION);
            return 1;
        } else if (a1->IsSinglePlay() != 0 && v1->func_ov003_020f3ef4() != 0) {
            a1->RequestState(CAPTURE_STATE_DATA_CHANGE);
        } else if (a1->IsSinglePlay() != 0 && v1->func_ov003_020f3fa0() != 0) {
            a1->RequestState(CAPTURE_STATE_DATA_CHANGE);
        }
    }
    return 0;
}

void CCaptureNormalState::Leave(CCaptureContext *a1) {}

void CCaptureNormalState::func_v3() {}
