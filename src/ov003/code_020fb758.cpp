#include "unk_plain_types.h"
#include "ov003/code_020fb4a8.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_020096fc.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020023ac.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0205c43c.h"
#include "main/code_020218b4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020fa7c8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02041f14.h"
#include "main/code_0200e724.h"
#include "ov003/code_020fc174.h"
#include "main/code_0201c000.h"
#include "main/code_0205f000.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0206149c.h"
#include "ov003/code_02107b10.h"
#include "registers.h"

CCaptureAddBrowserState data_ov003_02122680;

static inline s32 GetObjCharVramMode(void) {
    return (s32) (reg_GX_DISPCNT & 0x300010);
}

CCaptureAddBrowserState::CCaptureAddBrowserState() : mUnk_11c(0) {}

void CCaptureAddBrowserState::Init(CCaptureContext *p1) {
    COBJText *v2;

    mUnk_0c = &p1->mBrowserAddList;
    gSaveData.SetSceneArg(0, (s16) mUnk_0c->mUnk_00[0]);
    gSaveData.SetSceneArg(1, -0x100);
    gSaveData.SetSceneArg(2, (s16) (u16) p1->mResultBonus.GetBrowserState());
    p1->mUpper->ChangeScreen(CAPTURE_UPPER_SCREEN_POKEMON);
    LoadBinaryFile(&mUnk_1c.mCellFile, 0xa55);
    LoadBinaryFile(&mUnk_1c.mAnimFile, 0xa56);
    LoadBinaryFile(&mUnk_1c.mCharFile, 0xa57);
    LoadBinaryFile(&mUnk_1c.mPaletteFile, 0xa58);
    mUnk_94.ResetDrawParams();
    v2 = new COBJText;
    mUnk_11c = v2;
    v2->InitBoxes(1);
    mUnk_14 = 0;
    mUnk_10 = 1;
    mState = 0;
    mStateFrames = 0;
}

void CCaptureAddBrowserState::Proc(CCaptureContext *a1, s32 a2) {
    u8 b4[12];

    ProcMain(a1, a2, gCaptureCommandManage, (Unkov003_020fb8a8B *) b4);
}

static inline BOOL func_ov003_020fb8a8_inline(ObjFiles *a0) {
    return a0->mCharFile.mFileLoadState == 5;
}

static inline BOOL func_ov003_020fb8a8_inline2(ObjFiles *a0) {
    return a0->mPaletteFile.mFileLoadState == 5;
}

s32 CCaptureAddBrowserState::ProcMain(CCaptureContext *a1, s32 a2, CCaptureCommandManage *a3, Unkov003_020fb8a8B *a4) {
    gTouchInput.GetTouchPanel();
    switch (mState) {
        case 0:
            if (::func_ov003_020fb8a8_inline(&mUnk_1c) && func_ov003_020fb8a8_inline2(&mUnk_1c)) {
                func_ov003_020fb8a8_inline(1);
            }
        case 1:
            if (a1->mUpper->mSwitchState == CAPTURE_UPPER_SWITCH_NONE) {
                gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
                gMessageWindow.ReleaseMessageWindow();
                gMessageWindow.Init(1, 0, 1);
                gBinaryFileLoadManage->SetAsync(1, "CaptureAddBrowserState.cpp", 0xb5, __FUNCTION__);
                DC_StoreAll();
                mUnk_1c.UploadChars(0, 0, 0x20, 0);
                mUnk_1c.UploadPalette(0, 0, 0, 0x20);
                mUnk_1c.UnloadCharFile();
                mUnk_1c.UnloadPaletteFile();
                mUnk_94.mFiles = &mUnk_1c;
                mUnk_94.SetAnimation(0, 0x1000, 0);
                mUnk_08 = gMessageFiles.FindOrLoad(0x10000e9);
                gSoundManager.StartSeqArc(0x15a);
                func_ov003_020fb8a8_inline(2);
            }
            break;
        case 2:
            if (mUnk_08->TryFinishLoad() != 0) {
                if (gCurrentCaptureContext->IsSkyCapture() == 0) {
                    SetBgOffset(1, 0, 0);
                }
                gMessageWindow.StartMessage(0x10000e9, 0x26, 0, 1, 0, 0, 0, 0);
                InitObjTextBox(mUnk_11c, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, 0x1000115, 0, 0);
                mUnk_11c->PrintText(0, 0x40, 0, 9, gMessageFiles.GetMessage(0x10000e9, 0x23), 1);
                func_ov003_020fb8a8_inline(3);
                a1->SetBlinkMode(CAPTURE_BLINK_BLINKING);
            }
            break;
        case 3:
            if (gMessageWindow.IsMessageActive() == 0) {
                if (mUnk_10 < mUnk_0c->mUnk_20) {
                    gSaveData.SetSceneArg(0, (s16) mUnk_0c->mUnk_00[mUnk_10]);
                    gSaveData.SetSceneArg(1, -0x100);
                    gSaveData.SetSceneArg(2, (s16) (u16) a1->mResultBonus.GetBrowserState());
                    a1->mUpper->ForceChangeScreen(CAPTURE_UPPER_SCREEN_POKEMON);
                    mUnk_10++;
                    func_ov003_020fb8a8_inline(4);
                    gSoundManager.StartSeqArc(0x16f);
                    mUnk_14 = 0;
                } else {
                    gSoundManager.StartSeqArc(0x16f);
                    func_ov003_020fb8a8_inline(5);
                }
            }
            break;
        case 4:
            if (a1->mUpper->mSwitchState == CAPTURE_UPPER_SWITCH_NONE) {
                if (mUnk_14 == 0) {
                    gSoundManager.StartSeqArc(0x15a);
                    mUnk_14 = 1;
                }
                if (a1->IsAdvanceInputPressed() != 0) {
                    if (mUnk_10 < mUnk_0c->mUnk_20) {
                        gSaveData.SetSceneArg(0, (s16) mUnk_0c->mUnk_00[mUnk_10]);
                        gSaveData.SetSceneArg(1, -0x100);
                        gSaveData.SetSceneArg(2, (s16) (u16) a1->mResultBonus.GetBrowserState());
                        a1->mUpper->ForceChangeScreen(CAPTURE_UPPER_SCREEN_POKEMON);
                        mUnk_14 = 0;
                        mUnk_10++;
                        gSoundManager.StartSeqArc(0x16f);
                    } else {
                        gSoundManager.StartSeqArc(0x16f);
                        func_ov003_020fb8a8_inline(5);
                    }
                }
            }
            break;
        case 5:
            gMessageWindow.CloseMessageWindow();
            if (a1->NeedsPartyRelease() != 0) {
                a1->RequestState(CAPTURE_STATE_CHECK_RELEASE);
            } else {
                gScreenFaders.StartFadeOut(0, 30, 1);
                gScreenFaders.StartFadeOut(1, 30, 1);
                func_ov003_020fb8a8_inline(6);
            }
            break;
        case 6:
            if (gScreenFaders.IsFading(0) == 0) {
                a4->mUnk_01 = CAPTURE_COMMAND_LEAVE;
                a3->StoreCommand(a4, 1);
                return 1;
            }
            break;
    }
    mUnk_18 = a1->IsBlinkLit();
    if (mState >= 3) {
        mUnk_94.AdvanceAnimation();
        mUnk_11c->func_v9(0);
    }
    if (gSoundManager.IsSeqPlaying(0x57) == 0 && gSoundManager.IsSeqPlaying(0x58) == 0) {
        gSoundManager.LoadSeqGroup(0x58);
        gSoundManager.StartSeq(0x57, 0);
    }
    return 0;
}

void CCaptureAddBrowserState::Leave(CCaptureContext *a1) {
    mUnk_11c->Release();
    if (mUnk_11c != NULL) {
        delete mUnk_11c;
        mUnk_11c = NULL;
    }
    mUnk_1c.UnloadCellFile();
    mUnk_1c.UnloadAnimFile();
    gMessageFiles.Unload(0x10000e9);
}

s32 CCaptureAddBrowserState::UpdateAfterVBlank() {
    if (mState < 3) {
        return;
    }
    if (mUnk_18 == 0) {
        return;
    }
    mUnk_11c->ArrangeBox(0);
}

void CCaptureAddBrowserState::Draw() {
    Vec2 sp0;
    struct OamBuffer *pD = gScreenOamBuffers;

    if (mState < 3) {
        return;
    }
    if (mUnk_18 == 0) {
        return;
    }
    sp0.mX = 0x78000;
    sp0.mY = 0x10000;
    mUnk_94.DrawToOamBuffer(GetObjCharVramMode(), pD, &sp0);
}

CCaptureAddBrowserState::~CCaptureAddBrowserState() {}
