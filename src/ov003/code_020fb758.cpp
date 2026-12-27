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

CCaptureAddBrowserState gCaptureAddBrowserState;

static inline s32 GetObjCharVramMode(void) {
    return (s32) (reg_GX_DISPCNT & 0x300010);
}

CCaptureAddBrowserState::CCaptureAddBrowserState() : mText(NULL) {}

void CCaptureAddBrowserState::Init(CCaptureContext *context) {
    COBJText *text;

    mAddList = &context->mBrowserAddList;
    gSaveData.SetSceneArg(0, (s16) mAddList->mUnk_00[0]);
    gSaveData.SetSceneArg(1, -0x100);
    gSaveData.SetSceneArg(2, (s16) (u16) context->mResultBonus.GetBrowserState());
    context->mUpper->ChangeScreen(CAPTURE_UPPER_SCREEN_POKEMON);
    LoadBinaryFile(&mObjFiles.mCellFile, 0xa55);
    LoadBinaryFile(&mObjFiles.mAnimFile, 0xa56);
    LoadBinaryFile(&mObjFiles.mCharFile, 0xa57);
    LoadBinaryFile(&mObjFiles.mPaletteFile, 0xa58);
    mCell.ResetDrawParams();
    text = new COBJText;
    mText = text;
    text->InitBoxes(1);
    mHasPlayedSeq = FALSE;
    mNextEntryIndex = 1;
    mState = 0;
    mStateFrames = 0;
}

void CCaptureAddBrowserState::Proc(CCaptureContext *context, s32 frames) {
    u8 command[12];

    ProcMain(context, frames, gCaptureCommandManage, (CaptureBrowserCommand *) command);
}

static inline BOOL func_ov003_020fb8a8_inline(ObjFiles *a0) {
    return a0->mCharFile.mFileLoadState == 5;
}

static inline BOOL func_ov003_020fb8a8_inline2(ObjFiles *a0) {
    return a0->mPaletteFile.mFileLoadState == 5;
}

BOOL CCaptureAddBrowserState::ProcMain(CCaptureContext *context, s32 frames, CCaptureCommandManage *commandManage,
                                       CaptureBrowserCommand *command) {
    gTouchInput.GetTouchPanel();
    switch (mState) {
        case 0:
            if (::func_ov003_020fb8a8_inline(&mObjFiles) && func_ov003_020fb8a8_inline2(&mObjFiles)) {
                func_ov003_020fb8a8_inline(1);
            }
        case 1:
            if (context->mUpper->mSwitchState == CAPTURE_UPPER_SWITCH_NONE) {
                gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
                gMessageWindow.ReleaseMessageWindow();
                gMessageWindow.Init(1, 0, 1);
                gBinaryFileLoadManage->SetAsync(1, "CaptureAddBrowserState.cpp", 0xb5, __FUNCTION__);
                DC_StoreAll();
                mObjFiles.UploadChars(0, 0, 0x20, 0);
                mObjFiles.UploadPalette(0, 0, 0, 0x20);
                mObjFiles.UnloadCharFile();
                mObjFiles.UnloadPaletteFile();
                mCell.mFiles = &mObjFiles;
                mCell.SetAnimation(0, 0x1000, 0);
                mMessageFile = gMessageFiles.FindOrLoad(0x10000e9);
                gSoundManager.StartSeqArc(0x15a);
                func_ov003_020fb8a8_inline(2);
            }
            break;
        case 2:
            if (mMessageFile->TryFinishLoad() != FALSE) {
                if (gCurrentCaptureContext->IsSkyCapture() == FALSE) {
                    SetBgOffset(1, 0, 0);
                }
                gMessageWindow.StartMessage(0x10000e9, 0x26, 0, 1, 0, 0, 0, 0);
                InitObjTextBox(mText, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, 0x1000115, 0, 0);
                mText->PrintText(0, 0x40, 0, 9, gMessageFiles.GetMessage(0x10000e9, 0x23), 1);
                func_ov003_020fb8a8_inline(3);
                context->SetBlinkMode(CAPTURE_BLINK_BLINKING);
            }
            break;
        case 3:
            if (gMessageWindow.IsMessageActive() == FALSE) {
                if (mNextEntryIndex < mAddList->mUnk_20) {
                    gSaveData.SetSceneArg(0, (s16) mAddList->mUnk_00[mNextEntryIndex]);
                    gSaveData.SetSceneArg(1, -0x100);
                    gSaveData.SetSceneArg(2, (s16) (u16) context->mResultBonus.GetBrowserState());
                    context->mUpper->ForceChangeScreen(CAPTURE_UPPER_SCREEN_POKEMON);
                    mNextEntryIndex++;
                    func_ov003_020fb8a8_inline(4);
                    gSoundManager.StartSeqArc(0x16f);
                    mHasPlayedSeq = FALSE;
                } else {
                    gSoundManager.StartSeqArc(0x16f);
                    func_ov003_020fb8a8_inline(5);
                }
            }
            break;
        case 4:
            if (context->mUpper->mSwitchState == CAPTURE_UPPER_SWITCH_NONE) {
                if (mHasPlayedSeq == FALSE) {
                    gSoundManager.StartSeqArc(0x15a);
                    mHasPlayedSeq = TRUE;
                }
                if (context->IsAdvanceInputPressed() != FALSE) {
                    if (mNextEntryIndex < mAddList->mUnk_20) {
                        gSaveData.SetSceneArg(0, (s16) mAddList->mUnk_00[mNextEntryIndex]);
                        gSaveData.SetSceneArg(1, -0x100);
                        gSaveData.SetSceneArg(2, (s16) (u16) context->mResultBonus.GetBrowserState());
                        context->mUpper->ForceChangeScreen(CAPTURE_UPPER_SCREEN_POKEMON);
                        mHasPlayedSeq = FALSE;
                        mNextEntryIndex++;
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
            if (context->NeedsPartyRelease() != FALSE) {
                context->RequestState(CAPTURE_STATE_CHECK_RELEASE);
            } else {
                gScreenFaders.StartFadeOut(0, 30, 1);
                gScreenFaders.StartFadeOut(1, 30, 1);
                func_ov003_020fb8a8_inline(6);
            }
            break;
        case 6:
            if (gScreenFaders.IsFading(0) == FALSE) {
                command->mCommand = CAPTURE_COMMAND_LEAVE;
                commandManage->StoreCommand(command, 1);
                return TRUE;
            }
            break;
    }
    mIsBlinkLit = context->IsBlinkLit();
    if (mState >= 3) {
        mCell.AdvanceAnimation();
        mText->func_v9(0);
    }
    if (gSoundManager.IsSeqPlaying(0x57) == FALSE && gSoundManager.IsSeqPlaying(0x58) == FALSE) {
        gSoundManager.LoadSeqGroup(0x58);
        gSoundManager.StartSeq(0x57, 0);
    }
    return FALSE;
}

void CCaptureAddBrowserState::Leave(CCaptureContext *context) {
    mText->Release();
    if (mText != NULL) {
        delete mText;
        mText = NULL;
    }
    mObjFiles.UnloadCellFile();
    mObjFiles.UnloadAnimFile();
    gMessageFiles.Unload(0x10000e9);
}

s32 CCaptureAddBrowserState::UpdateAfterVBlank() {
    if (mState < 3) {
        return;
    }
    if (mIsBlinkLit == FALSE) {
        return;
    }
    mText->ArrangeBox(0);
}

void CCaptureAddBrowserState::Draw() {
    Vec2 position;
    struct OamBuffer *oamBuffers = gScreenOamBuffers;

    if (mState < 3) {
        return;
    }
    if (mIsBlinkLit == FALSE) {
        return;
    }
    position.mX = 0x78000;
    position.mY = 0x10000;
    mCell.DrawToOamBuffer(GetObjCharVramMode(), oamBuffers, &position);
}

CCaptureAddBrowserState::~CCaptureAddBrowserState() {}
