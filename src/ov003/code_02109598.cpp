#include "unk_plain_types.h"
#include "registers.h"
#include "ov003/code_0210919c.h"
#include "ov003/code_02116654.h"
#include "main/code_020096fc.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "ov003/code_020fe0e8.h"
#include "ov003/code_021018e4.h"
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
#include "main/code_020023ac.h"
#include "main/code_02007794.h"
#include "main/code_0200910c.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022000.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "main/oam_entry.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f88bc.h"
#include "ov003/code_021159bc.h"
#include "ov027/code_020db65c_types.h"
#include "sound_ids.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"
#include "message_files.h"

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
    context->LoadMessageFile(MESSAGE_FILE_BROWSER_LABELS);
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
                mMessageFile = gMessageFiles.FindOrLoad(MESSAGE_FILE_CAPTURE_RESULT);
                gSoundManager.StartSeqArc(SE_CAP_NEWPOKEGET_01);
                SetState(SKY_ADD_BROWSER_STATE_OPEN_MESSAGE);
            }
            break;
        case SKY_ADD_BROWSER_STATE_OPEN_MESSAGE:
            if (mMessageFile->TryFinishLoad() != 0) {
                if (gCurrentCaptureContext->IsSkyCapture() == 0) {
                    SetBgOffset(1, 0, 0);
                }
                gMessageWindow.StartMessage(MESSAGE_FILE_CAPTURE_RESULT, 0x26, 0, 1, 0, FALSE, 1, FALSE);
                InitObjTextBox(mText, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, FONT_FILE_15, 0, 0);
                mText->PrintText(0, 0x40, 0, 9, gMessageFiles.GetMessage(MESSAGE_FILE_CAPTURE_RESULT, 0x23), 1);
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
    gMessageFiles.Unload(MESSAGE_FILE_CAPTURE_RESULT);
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
