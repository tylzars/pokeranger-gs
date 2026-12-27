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
#include "main/code_02001000.h"
#include "main/code_020096fc.h"
#include "main/code_0201ab68.h"
#include "main/code_020023ac.h"
#include "main/code_02056bc8.h"
#include "main/code_0205c43c.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_02041f14.h"
#include "main/code_0200e724.h"
#include "ov003/code_020fc174.h"
#include "ov003/code_020da4c8.h"
#include "registers.h"

CCaptureResultState data_ov003_02122560;

CCaptureResultState::CCaptureResultState() {}

void CCaptureResultState::Init(CCaptureContext *a1) {
    s32 v1;
    Unkov003_020e45d8 *v2;
    CCapturePlayer *v3;
    COBJText *v4;

    a1->ResetCapture();
    gCapturePokemonSkillManage->func_ov003_020f84e0();
    gBinaryFileLoadManage->SetAsync(1, "CaptureResultState.cpp", 0x72, __FUNCTION__);
    a1->InitResultBG();
    a1->mUpper->ChangeScreen(CAPTURE_UPPER_SCREEN_RESULT);
    v1 = 0;
    v2 = (gCapturePlayerManage);
    while (TRUE) {
        v3 = (v2->mUnk_00[v1]);
        if (!v3 || v3->mKind != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v3 = 0;
            break;
        }
        break;
    }
    mUnk_08 = v3;
    v3->InitResultValues();
    if (a1->mBrowserAddList.mUnk_20 != 0) {
        gBrowserTable.NopBrowserTable();
        gBrowserTable.Load(0x9b5);
    }
    v4 = new COBJText;
    mUnk_110 = v4;
    v4->InitBoxes(1);
    mState = 0;
    mStateFrames = 0;
}

void CCaptureResultState::Leave(CCaptureContext *a1) {
    mUnk_110->Release();
    if (mUnk_110) {
        delete mUnk_110;
        mUnk_110 = 0;
    }
    mUnk_10.UnloadCellFile();
    mUnk_10.UnloadAnimFile();
}

void CCaptureResultState::Proc(CCaptureContext *a1, s32 a2) {
    u8 b4[12];

    ProcMain(a1, a2, gCaptureCommandManage, (Unkov003_020fb218B *) b4);
}

s32 CCaptureResultState::ProcMain(CCaptureContext *a1, s32 a2, CCaptureCommandManage *a3, Unkov003_020fb218B *a4) {
    s32 v1;
    u32 v2;
    CCapturePlayer *v3;
    s32 v4;
    COBJText *v5;

    v1 = mState;
    switch (v1) {
        case 0:
            if (a1->mUpper->mSwitchState == CAPTURE_UPPER_SWITCH_NONE) {
                v2 = mStateFrames;
                if (v2 < 0xa) {
                    mStateFrames = v2 + 1;
                } else if (a1->IsAdvanceInputPressed() != 0) {
                    v3 = mUnk_08;
                    if (v3->mIsResultDone == FALSE) {
                        v3->mIsSkipRequested = TRUE;
                    } else {
                        v4 = a1->mResultBonus.mImprovedPokemonCount;
                        if (v4 > 0) {
                            gSoundManager.StartSeqArc(0x16f);
                            a1->mResultBonus.mIsMenuReleaseRequested = TRUE;
                            gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
                            LoadBinaryFile((u8 *) &mUnk_10 + 0x38, 0xa55);
                            LoadBinaryFile((u8 *) &mUnk_10 + 0x54, 0xa56);
                            LoadBinaryFile(&mUnk_10, 0xa57);
                            LoadBinaryFile((u8 *) &mUnk_10 + 0x1c, 0xa58);
                            mUnk_88.ResetDrawParams();
                            mState = 1;
                            mStateFrames = 0;
                        } else {
                            func_ov003_020fb5f8(a1);
                        }
                    }
                }
            }
            break;
        case 1:
            mStateFrames = mStateFrames + 1;
            if (mStateFrames == 0xa) {
                gMessageWindow.Init(1, 0, 1);
                ((gBinaryFileLoadManage))->SetAsync(1, "CaptureResultState.cpp", 0xdd, __FUNCTION__);
                gMessageWindow.SetMessageParam(0, a1->mResultBonus.mImprovedPokemonCount);
                gMessageWindow.StartMessage(0x10000e9, 0x27, 0, 1, 0, 0, 0, 0);
                func_ov003_020fb4a8();
                a1->SetBlinkMode(CAPTURE_BLINK_BLINKING);
                mState = 2;
            }
            break;
        case 2:
            if (gMessageWindow.IsMessageActive() == 0) {
                gMessageWindow.CloseMessageWindow();
                func_ov003_020fb5f8(a1);
            }
            break;
        case 3:
            if (gScreenFaders.IsFading(0) == 0) {
                a4->mUnk_01 = CAPTURE_COMMAND_LEAVE;
                a3->StoreCommand(a4, 1);
                return 1;
            }
            break;
    }
    if (mState >= 2) {
        mUnk_0c = a1->IsBlinkLit();
        mUnk_88.AdvanceAnimation();
        v5 = mUnk_110;
        v5->func_v9(0);
    }
    return 0;
}

void CCaptureResultState::func_ov003_020fb4a8() {
    const char *v1;
    COBJText *v2;

    DC_StoreAll();
    mUnk_10.UploadChars(0, 0, 0x20, 0);
    mUnk_10.UploadPalette(0, 0, 0, 0x20);
    mUnk_10.UnloadCharFile();
    mUnk_10.UnloadPaletteFile();
    mUnk_88.mFiles = &mUnk_10;
    mUnk_88.SetAnimation(0, 0x1000, 0);
    if (((gCurrentCaptureContext))->IsSkyCapture() == 0) {
        SetBgOffset(1, 0, 0);
    }
    InitObjTextBox(mUnk_110, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, 0x1000115, 0, 0);
    v1 = gMessageFiles.GetMessage(0x10000e9, 0x23);
    v2 = mUnk_110;
    v2->PrintText(0, 0x40, 0, 9, v1, 1);
}

void CCaptureResultState::func_ov003_020fb5f8(CCaptureContext *a1) {
    a1->SetBlinkMode(CAPTURE_BLINK_OFF);
    gSoundManager.StartSeqArc(0x16f);
    if (a1->mBrowserAddList.mUnk_20 != 0) {
        a1->RequestState(CAPTURE_STATE_ADD_BROWSER);
        return;
    }
    if (a1->NeedsPartyRelease() != 0) {
        a1->RequestState(CAPTURE_STATE_CHECK_RELEASE);
        return;
    }
    gScreenFaders.StartFadeOut(0, 0x1e, 1);
    gScreenFaders.StartFadeOut(1, 0x1e, 1);
    mStateFrames = 0;
    mState = 3;
}

s32 CCaptureResultState::UpdateAfterVBlank() {
    COBJText *v1;

    if (mState < 2) {
        return;
    }
    if (mUnk_0c == 0) {
        return;
    }
    v1 = mUnk_110;
    v1->ArrangeBox(0);
}

static inline s32 GetObjCharVramMode(void) {
    return (s32) (reg_GX_DISPCNT & 0x300010);
}

void CCaptureResultState::Draw() {
    Vec2 sp0;
    struct OamBuffer *pD = gScreenOamBuffers;

    if (mState < 2) {
        return;
    }
    if (mUnk_0c == 0) {
        return;
    }
    sp0.mX = 0x78000;
    sp0.mY = 0x10000;
    mUnk_88.DrawToOamBuffer(GetObjCharVramMode(), pD, &sp0);
}

CCaptureResultState::~CCaptureResultState() {}
