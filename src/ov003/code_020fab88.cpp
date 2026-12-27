#include "ov003/code_020f3408.h"
#include "ov003/code_020fa7c8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_02119a50.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020f8eac.h"
#include "main/code_0201c000.h"
#include "main/code_0205787c.h"
#include "main/code_0205f000.h"
#include "ov003/code_02107b10.h"
#include "main/code_02006cf8.h"
#include "main/code_020218b4.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0205ea50.h"
#include "main/code_02059f14.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "main/code_02060010.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020fb4a8.h"
#include "main/code_0206149c.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_021198c8.h"

CCaptureWinState data_ov003_02122518;

CCaptureWinState::CCaptureWinState() {}

void CCaptureWinState::Init(CCaptureContext *param_1) {
    CCaptureWinState *a0 = this;
    if (!param_1->IsSinglePlay()) {
        gSoundManager.func_02021e1c();
        gSoundManager.LoadGroup(0x137);
    }
    gSoundManager.LoadSeqGroup(0x57);
    gSoundManager.StartSeq(0x56, 0);
    param_1->ResetCapture();
    gCapturePokemonManage->RemoveAllPokemon();
    param_1->mProgress = 4;
    (gCapturePlayerManage)->StopPichuSupport();
    a0->mUnk_08 = 0;
}

void CCaptureWinState::Proc(CCaptureContext *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020fac58(a1, a2, gCaptureCommandManage, b4);
}

s32 CCaptureWinState::func_ov003_020fac58(CCaptureContext *a1, s32 a2, CCaptureCommandManage *a3, u8 *a4) {
    s32 v1;
    BonusPointsDisplay *v2;

    if (a1->mIsCommu == FALSE) {
        mUnk_08++;
        if (mUnk_08 == 0x96 && IsCaptureHost()) {
            a1->RequestState(CAPTURE_STATE_RESULT);
        }
    } else {
        mUnk_08++;
        if (mUnk_08 == 0x96 && IsCaptureHost()) {
            a1->RequestState(CAPTURE_STATE_REWARD);
        }
        if (mUnk_08 == 0xa && (v2 = a1->mBonusPointsDisplay) != 0 && (gCaptureData.mSetup.mFlags & 1) == 0) {
            v2->Start(gCapturePokemonManage->mLastEarnedPoints);
        }
        if (mUnk_08 == 0x78) {
            gSoundManager.LoadSeqGroup(0x57);
        }
    }
    return 0;
}

void CCaptureWinState::Draw() {}

void CCaptureWinState::Leave(CCaptureContext *a1) {}
