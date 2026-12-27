#include "unk_plain_types.h"
#include "registers.h"
#include "ov003/code_0210919c.h"
#include "ov003/code_02116654.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020fe0e8.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021062ac.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "mi_memory.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_0200148c.h"
#include "ov003/code_02105c30.h"
#include "main/code_0201c000.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_020fb4a8.h"

CSkyCaptureAddBrowserState::CSkyCaptureAddBrowserState() : mText(NULL) {}

void CSkyCaptureAddBrowserState::Enter(CSkyContext *context) {
    CG2DCell *cell;
    COBJText *text;

    gBrowserTable.NopBrowserTable();
    gBrowserTable.Load(0x9b5);
    mAddList = &context->mCaptureContext->mBrowserAddList;
    gSaveData.SetSceneArg(0, (s16) mAddList->mPokemonIds[0]);
    gSaveData.SetSceneArg(1, -0x100);
    gSaveData.SetSceneArg(2, (s16) (u16) context->mCaptureContext->mResultBonus.GetBrowserState());
    context->LoadMessageFile(0x10000e4);
    context->mUpper.ChangeScreen(SKY_UPPER_SCREEN_CAPTURE_POKEMON);
    LoadBinaryFile(&mObjFiles.mCellFile, 0xa55);
    LoadBinaryFile(&mObjFiles.mAnimFile, 0xa56);
    LoadBinaryFile(&mObjFiles.mCharFile, 0xa57);
    LoadBinaryFile(&mObjFiles.mPaletteFile, 0xa58);
    cell = new CG2DCell;
    mCell = cell;
    text = new COBJText;
    mText = text;
    text->InitBoxes(1);
    mHasPlayedSeq = FALSE;
    mNextEntryIndex = 1;
    mState = SKY_ADD_BROWSER_STATE_LOAD;
    mUnused14 = 0;
}

void CSkyCaptureAddBrowserState::Proc(CSkyContext *context, s32 frames) {
    u8 command[12];

    ProcMain(context, frames, GetCaptureCommandManage(), command);
}

static inline BOOL IsCharFileLoaded(ObjFiles *files) {
    return files->mCharFile.mFileLoadState == FILE_LOAD_LOADED;
}

static inline BOOL IsPaletteFileLoaded(ObjFiles *files) {
    return files->mPaletteFile.mFileLoadState == FILE_LOAD_LOADED;
}

BOOL CSkyCaptureAddBrowserState::ProcMain(CSkyContext *context, s32 frames, CCaptureCommandManage *commandManage,
                                          u8 *command) {
    CTouchPanel *touchPanel;
    CPadKey *padKey;

    touchPanel = gTouchInput.GetTouchPanel();
    padKey = &gKeyInput.mPad;
    switch (mState) {
        case SKY_ADD_BROWSER_STATE_LOAD:
            if (::IsCharFileLoaded(&mObjFiles) && IsPaletteFileLoaded(&mObjFiles)) {
                SetState(SKY_ADD_BROWSER_STATE_WAIT_UPPER);
            }
        case SKY_ADD_BROWSER_STATE_WAIT_UPPER:
            if (context->mUpper.mSwitchState == SKY_UPPER_SWITCH_NONE) {
                gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
                mObjFiles.UploadChars(0, 0, 0x20, 0);
                mObjFiles.UploadPalette(0, 0, 0, 0x20);
                mObjFiles.UnloadCharFile();
                mObjFiles.UnloadPaletteFile();
                mCell->mFiles = &mObjFiles;
                mCell->SetAnimation(0, 0x1000, 0);
                mMessageFile = gMessageFiles.FindOrLoad(0x10000e9);
                gSoundManager.StartSeqArc(SE_CAP_NEWPOKEGET_01);
                SetState(SKY_ADD_BROWSER_STATE_OPEN_MESSAGE);
            }
            break;
        case SKY_ADD_BROWSER_STATE_OPEN_MESSAGE:
            if (mMessageFile->TryFinishLoad() != 0) {
                if (gCurrentCaptureContext->IsSkyCapture() == 0) {
                    SetBgOffset(1, 0, 0);
                }
                gMessageWindow.StartMessage(0x10000e9, 0x26, 0, 1, 0, FALSE, 1, FALSE);
                InitObjTextBox(mText, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, 0x1000115, 0, 0);
                mText->PrintText(0, 0x40, 0, 9, gMessageFiles.GetMessage(0x10000e9, 0x23), 1);
                SetState(SKY_ADD_BROWSER_STATE_MESSAGE);
                context->mCaptureContext->SetBlinkMode(CAPTURE_BLINK_BLINKING);
            }
            break;
        case SKY_ADD_BROWSER_STATE_MESSAGE:
            if (gMessageWindow.IsMessageActive() == 0) {
                if (mNextEntryIndex < mAddList->mCount) {
                    gSaveData.SetSceneArg(0, (s16) mAddList->mPokemonIds[mNextEntryIndex]);
                    gSaveData.SetSceneArg(1, -0x100);
                    gSaveData.SetSceneArg(2, (s16) (u16) context->mCaptureContext->mResultBonus.GetBrowserState());
                    context->mUpper.ForceChangeScreen(SKY_UPPER_SCREEN_CAPTURE_POKEMON);
                    mNextEntryIndex++;
                    SetState(SKY_ADD_BROWSER_STATE_SHOW_ENTRY);
                    gSoundManager.StartSeqArc(SE_CAP_YES_01);
                    mHasPlayedSeq = FALSE;
                } else {
                    gSoundManager.StartSeqArc(SE_CAP_YES_01);
                    SetState(SKY_ADD_BROWSER_STATE_END);
                }
            }
            break;
        case SKY_ADD_BROWSER_STATE_SHOW_ENTRY:
            if (context->mUpper.mSwitchState == SKY_UPPER_SWITCH_NONE) {
                if (mHasPlayedSeq == FALSE) {
                    gSoundManager.StartSeqArc(SE_CAP_NEWPOKEGET_01);
                    mHasPlayedSeq = TRUE;
                }
                if (touchPanel->mPressed != 0 || (u16) (padKey->mPressed & PAD_KEY_A) != 0) {
                    context->mCaptureContext->SetBlinkMode(CAPTURE_BLINK_OFF);
                    if (mNextEntryIndex < mAddList->mCount) {
                        gSaveData.SetSceneArg(0, (s16) mAddList->mPokemonIds[mNextEntryIndex]);
                        gSaveData.SetSceneArg(1, -0x100);
                        gSaveData.SetSceneArg(2, (s16) (u16) context->mCaptureContext->mResultBonus.GetBrowserState());
                        context->mUpper.ForceChangeScreen(SKY_UPPER_SCREEN_CAPTURE_POKEMON);
                        mHasPlayedSeq = FALSE;
                        mNextEntryIndex++;
                        gSoundManager.StartSeqArc(SE_CAP_YES_01);
                    } else {
                        gSoundManager.StartSeqArc(SE_CAP_YES_01);
                        SetState(SKY_ADD_BROWSER_STATE_END);
                    }
                }
            }
            break;
        case SKY_ADD_BROWSER_STATE_END:
            gMessageWindow.CloseMessageWindow();
            context->mColorFilter.StartFade(8, 0, 0x10, 0x2000);
            context->mNextState = SKY_STATE_CAPTURE_AFTER;
            break;
    }
    if (gSoundManager.IsSeqPlaying(SEQ_FAN_CAP_BRIDGE) == 0 && gSoundManager.IsSeqPlaying(SEQ_FAN_CAP_LEVELUP) == 0) {
        gSoundManager.LoadSeqGroup(GRP_FAN_CAP_BRIDGE);
        gSoundManager.StartSeq(SEQ_FAN_CAP_BRIDGE, 0);
    }
    mIsBlinkLit = context->mCaptureContext->IsBlinkLit();
    mCell->AdvanceAnimation();
    mText->NopTextBox(0);
    return FALSE;
}

void CSkyCaptureAddBrowserState::Leave(CSkyContext *context) {
    CG2DCell *cell;

    mText->Release();
    if (mText != NULL) {
        delete mText;
        mText = NULL;
    }
    cell = mCell;
    if (cell != NULL) {
        delete cell;
        mCell = NULL;
    }
    mObjFiles.UnloadCellFile();
    mObjFiles.UnloadAnimFile();
    gMessageFiles.Unload(0x10000e9);
    gBrowserTable.Unload();
}

void CSkyCaptureAddBrowserState::UpdateAfterVBlank() {
    if (mState < SKY_ADD_BROWSER_STATE_MESSAGE) {
        return;
    }
    if (mIsBlinkLit == FALSE) {
        return;
    }
    mText->ArrangeBox(0);
}

void CSkyCaptureAddBrowserState::Draw() {
    COBJText *text;
    struct Vec2 pos;
    OamBuffer *oamBuffer = gScreenOamBuffers;

    if (mIsBlinkLit == FALSE) {
        return;
    }
    pos.mX = 0x78000;
    pos.mY = 0x10000;
    mCell->DrawToOamBuffer(reg_GX_DISPCNT & 0x300010, oamBuffer, &pos);
    text = mText;
    text->ArrangeBox(0);
}

CSkyCaptureAddBrowserState gSkyCaptureAddBrowserState;
