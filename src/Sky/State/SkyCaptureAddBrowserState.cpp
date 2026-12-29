#include "Sky/State/SkyCaptureAddBrowserState.h"
#include "Sky/SkyCaptureContext.h"
#include "Graphics/DisplaySystem.h"
#include "Script/SkillAndSaveSyscalls.h"
#include "Script/MessageSyscalls.h"
#include "Commu/Capture/CommuCaptureScene.h"
#include "Sky/SkyColorFilter.h"
#include "System/TouchPanel.h"
#include "System/KeyInput.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "message_ids.h"
#include "text_colors.h"

CSkyCaptureAddBrowserState::CSkyCaptureAddBrowserState() : mText(NULL) {}

void CSkyCaptureAddBrowserState::Enter(CSkyContext *context) {
    CG2DCell *cell;
    COBJText *text;

    gBrowserTable.NopBrowserTable();
    gBrowserTable.Load(FILE_BROWSER_TABLE);
    mAddList = &context->mCaptureContext->mBrowserAddList;
    gSaveData.SetSceneArg(0, (s16) mAddList->mPokemonIds[0]);
    gSaveData.SetSceneArg(1, -0x100);
    gSaveData.SetSceneArg(2, (s16) (u16) context->mCaptureContext->mResultBonus.GetBrowserState());
    context->LoadMessageFile(MESSAGE_FILE_BROWSER_LABELS);
    context->mUpper.ChangeScreen(SKY_UPPER_SCREEN_CAPTURE_POKEMON);
    LoadBinaryFile(&mObjFiles.mCellFile, FILE_CAPTURE_ADD_BROWSER_CELLS);
    LoadBinaryFile(&mObjFiles.mAnimFile, FILE_CAPTURE_ADD_BROWSER_ANIMS);
    LoadBinaryFile(&mObjFiles.mCharFile, FILE_CAPTURE_ADD_BROWSER_CHARS);
    LoadBinaryFile(&mObjFiles.mPaletteFile, FILE_CAPTURE_ADD_BROWSER_PALETTE);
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
                mCell->SetAnimation(0, FIXED12_UNIT, 0);
                mMessageFile = gMessageFiles.FindOrLoad(MESSAGE_FILE_CAPTURE_RESULT);
                gSoundManager.StartSeqArc(SE_CAP_NEWPOKEGET_01);
                SetState(SKY_ADD_BROWSER_STATE_OPEN_MESSAGE);
            }
            break;
        case SKY_ADD_BROWSER_STATE_OPEN_MESSAGE:
            if (mMessageFile->TryFinishLoad() != 0) {
                if (gCurrentCaptureContext->IsSkyCapture() == 0) {
                    SetBgOffset(BG_MAIN_1, 0, 0);
                }
                gMessageWindow.StartMessage(MESSAGE_FILE_CAPTURE_RESULT, MSG_CAPTURE_RESULT_NEW_POKEMON_REGISTERED, 0,
                                            1, 0, FALSE, 1, FALSE);
                InitObjTextBox(mText, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, FONT_FILE_15, 0, 0);
                mText->PrintText(
                    0, 0x40, 0, TEXT_COLOR_GREEN,
                    gMessageFiles.GetMessage(MESSAGE_FILE_CAPTURE_RESULT, MSG_CAPTURE_RESULT_TOUCH_TO_SKIP), 1);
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
