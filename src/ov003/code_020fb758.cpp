#include "unk_plain_types.h"
#include "ov003/code_020fb4a8.h"
#include "main/code_02001000.h"
#include "main/code_020096fc.h"
#include "main/code_02022580.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "main/code_020023ac.h"
#include "main/code_02007794.h"
#include "main/code_0200910c.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "main/oam_entry.h"
#include "ov002/code_020d2f50.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f79e8.h"
#include "ov003/code_020f88bc.h"
#include "sound_ids.h"
#include "upper_screen_base.h"
#include "cache_flush_and_invalidate.h"
#include "code_02074a94.h"
#include "message_files.h"

CCaptureAddBrowserState gCaptureAddBrowserState;

static inline s32 GetObjCharVramMode(void) {
    return (s32) (reg_GX_DISPCNT & 0x300010);
}

CCaptureAddBrowserState::CCaptureAddBrowserState() : mText(NULL) {}

void CCaptureAddBrowserState::Init(CCaptureContext *context) {
    COBJText *text;

    mAddList = &context->mBrowserAddList;
    gSaveData.SetSceneArg(0, (s16) mAddList->mPokemonIds[0]);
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
    mState = CAPTURE_ADD_BROWSER_STATE_LOAD;
    mStateFrames = 0;
}

void CCaptureAddBrowserState::Proc(CCaptureContext *context, s32 frames) {
    struct CaptureCommand command;

    ProcMain(context, frames, gCaptureCommandManage, &command);
}

static inline BOOL IsCharFileLoaded(ObjFiles *files) {
    return files->mCharFile.mFileLoadState == FILE_LOAD_LOADED;
}

static inline BOOL IsPaletteFileLoaded(ObjFiles *files) {
    return files->mPaletteFile.mFileLoadState == FILE_LOAD_LOADED;
}

BOOL CCaptureAddBrowserState::ProcMain(CCaptureContext *context, s32 frames, CCaptureCommandManage *commandManage,
                                       CaptureCommand *command) {
    gTouchInput.GetTouchPanel();
    switch (mState) {
        case CAPTURE_ADD_BROWSER_STATE_LOAD:
            if (IsCharFileLoaded(&mObjFiles) && IsPaletteFileLoaded(&mObjFiles)) {
                SetState(CAPTURE_ADD_BROWSER_STATE_WAIT_UPPER);
            }
        case CAPTURE_ADD_BROWSER_STATE_WAIT_UPPER:
            if (context->mUpper->mSwitchState == CAPTURE_UPPER_SWITCH_NONE) {
                gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
                gMessageWindow.ReleaseMessageWindow();
                gMessageWindow.Init(1, MESSAGE_SOUND_SET_COMMON, 1);
                gBinaryFileLoadManage->SetAsync(1, "CaptureAddBrowserState.cpp", 0xb5, __FUNCTION__);
                DC_StoreAll();
                mObjFiles.UploadChars(0, 0, 0x20, 0);
                mObjFiles.UploadPalette(0, 0, 0, 0x20);
                mObjFiles.UnloadCharFile();
                mObjFiles.UnloadPaletteFile();
                mCell.mFiles = &mObjFiles;
                mCell.SetAnimation(0, 0x1000, 0);
                mMessageFile = gMessageFiles.FindOrLoad(MESSAGE_FILE_CAPTURE_RESULT);
                gSoundManager.StartSeqArc(SE_CAP_NEWPOKEGET_01);
                SetState(CAPTURE_ADD_BROWSER_STATE_OPEN_MESSAGE);
            }
            break;
        case CAPTURE_ADD_BROWSER_STATE_OPEN_MESSAGE:
            if (mMessageFile->TryFinishLoad() != FALSE) {
                if (gCurrentCaptureContext->IsSkyCapture() == FALSE) {
                    SetBgOffset(1, 0, 0);
                }
                gMessageWindow.StartMessage(MESSAGE_FILE_CAPTURE_RESULT, 0x26, 0, 1, 0, FALSE, 0, FALSE);
                InitObjTextBox(mText, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, FONT_FILE_15, 0, 0);
                mText->PrintText(0, 0x40, 0, 9, gMessageFiles.GetMessage(MESSAGE_FILE_CAPTURE_RESULT, 0x23), 1);
                SetState(CAPTURE_ADD_BROWSER_STATE_MESSAGE);
                context->SetBlinkMode(CAPTURE_BLINK_BLINKING);
            }
            break;
        case CAPTURE_ADD_BROWSER_STATE_MESSAGE:
            if (gMessageWindow.IsMessageActive() == FALSE) {
                if (mNextEntryIndex < mAddList->mCount) {
                    gSaveData.SetSceneArg(0, (s16) mAddList->mPokemonIds[mNextEntryIndex]);
                    gSaveData.SetSceneArg(1, -0x100);
                    gSaveData.SetSceneArg(2, (s16) (u16) context->mResultBonus.GetBrowserState());
                    context->mUpper->ForceChangeScreen(CAPTURE_UPPER_SCREEN_POKEMON);
                    mNextEntryIndex++;
                    SetState(CAPTURE_ADD_BROWSER_STATE_SHOW_ENTRY);
                    gSoundManager.StartSeqArc(SE_CAP_YES_01);
                    mHasPlayedSeq = FALSE;
                } else {
                    gSoundManager.StartSeqArc(SE_CAP_YES_01);
                    SetState(CAPTURE_ADD_BROWSER_STATE_CLOSE);
                }
            }
            break;
        case CAPTURE_ADD_BROWSER_STATE_SHOW_ENTRY:
            if (context->mUpper->mSwitchState == CAPTURE_UPPER_SWITCH_NONE) {
                if (mHasPlayedSeq == FALSE) {
                    gSoundManager.StartSeqArc(SE_CAP_NEWPOKEGET_01);
                    mHasPlayedSeq = TRUE;
                }
                if (context->IsAdvanceInputPressed() != FALSE) {
                    if (mNextEntryIndex < mAddList->mCount) {
                        gSaveData.SetSceneArg(0, (s16) mAddList->mPokemonIds[mNextEntryIndex]);
                        gSaveData.SetSceneArg(1, -0x100);
                        gSaveData.SetSceneArg(2, (s16) (u16) context->mResultBonus.GetBrowserState());
                        context->mUpper->ForceChangeScreen(CAPTURE_UPPER_SCREEN_POKEMON);
                        mHasPlayedSeq = FALSE;
                        mNextEntryIndex++;
                        gSoundManager.StartSeqArc(SE_CAP_YES_01);
                    } else {
                        gSoundManager.StartSeqArc(SE_CAP_YES_01);
                        SetState(CAPTURE_ADD_BROWSER_STATE_CLOSE);
                    }
                }
            }
            break;
        case CAPTURE_ADD_BROWSER_STATE_CLOSE:
            gMessageWindow.CloseMessageWindow();
            if (context->NeedsPartyRelease() != FALSE) {
                context->RequestState(CAPTURE_STATE_CHECK_RELEASE);
            } else {
                gScreenFaders.StartFadeOut(0, 30, 1);
                gScreenFaders.StartFadeOut(1, 30, 1);
                SetState(CAPTURE_ADD_BROWSER_STATE_FADE_OUT);
            }
            break;
        case CAPTURE_ADD_BROWSER_STATE_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                command->mCommand = CAPTURE_COMMAND_LEAVE;
                commandManage->StoreCommand(command, 1);
                return TRUE;
            }
            break;
    }
    mIsBlinkLit = context->IsBlinkLit();
    if (mState >= CAPTURE_ADD_BROWSER_STATE_MESSAGE) {
        mCell.AdvanceAnimation();
        mText->NopTextBox(0);
    }
    if (gSoundManager.IsSeqPlaying(SEQ_FAN_CAP_BRIDGE) == FALSE &&
        gSoundManager.IsSeqPlaying(SEQ_FAN_CAP_LEVELUP) == FALSE) {
        gSoundManager.LoadSeqGroup(GRP_FAN_CAP_BRIDGE);
        gSoundManager.StartSeq(SEQ_FAN_CAP_BRIDGE, 0);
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
    gMessageFiles.Unload(MESSAGE_FILE_CAPTURE_RESULT);
}

s32 CCaptureAddBrowserState::UpdateAfterVBlank() {
    if (mState < CAPTURE_ADD_BROWSER_STATE_MESSAGE) {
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

    if (mState < CAPTURE_ADD_BROWSER_STATE_MESSAGE) {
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
