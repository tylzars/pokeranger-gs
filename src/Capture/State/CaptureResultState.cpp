#include "Capture/State/CaptureStates.h"
#include "Message/OBJText.h"
#include "Message/MessageWindow.h"
#include "Script/MessageSyscalls.h"
#include "Sky/State/SkyStates.h"
#include "Sky/SkyColorFilter.h"
#include "Capture/Player/CapturePlayer.h"
#include "Graphics/DisplaySystem.h"
#include "sound_ids.h"
#include "cache_flush_and_invalidate.h"
#include "message_files.h"
#include "game_files.h"
#include "message_ids.h"
#include "text_colors.h"

CCaptureResultState gCaptureResultState;

CCaptureResultState::CCaptureResultState() {}

void CCaptureResultState::Init(CCaptureContext *context) {
    s32 i;
    CapturePlayerManage *playerManage;
    CCapturePlayer *player;
    COBJText *text;

    context->ResetCapture();
    gCapturePokemonSkillManage->StopSkills();
    gBinaryFileLoadManage->SetAsync(1, "CaptureResultState.cpp", 0x72, __FUNCTION__);
    context->InitResultBG();
    context->mUpper->ChangeScreen(CAPTURE_UPPER_SCREEN_RESULT);
    i = 0;
    playerManage = (gCapturePlayerManage);
    while (TRUE) {
        player = (playerManage->mPlayers[i]);
        if (!player || player->mKind != CAPTURE_PLAYER_KIND_OWN) {
            i++;
            if (i < 4) {
                continue;
            }
            player = NULL;
            break;
        }
        break;
    }
    mPlayer = player;
    player->InitResultValues();
    if (context->mBrowserAddList.mCount != 0) {
        gBrowserTable.NopBrowserTable();
        gBrowserTable.Load(FILE_BROWSER_TABLE);
    }
    text = new COBJText;
    mText = text;
    text->InitBoxes(1);
    mState = CAPTURE_SHOW_RESULT_WAIT_INPUT;
    mStateFrames = 0;
}

void CCaptureResultState::Leave(CCaptureContext *context) {
    mText->Release();
    if (mText) {
        delete mText;
        mText = NULL;
    }
    mObjFiles.UnloadCellFile();
    mObjFiles.UnloadAnimFile();
}

void CCaptureResultState::Proc(CCaptureContext *context, s32 frames) {
    struct CaptureCommand command;

    ProcMain(context, frames, gCaptureCommandManage, &command);
}

BOOL CCaptureResultState::ProcMain(CCaptureContext *context, s32 frames, CCaptureCommandManage *commandManage,
                                   CaptureCommand *command) {
    s32 state;
    u32 waitFrames;
    CCapturePlayer *player;
    s32 improvedCount;
    COBJText *text;

    state = mState;
    switch (state) {
        case CAPTURE_SHOW_RESULT_WAIT_INPUT:
            if (context->mUpper->mSwitchState == CAPTURE_UPPER_SWITCH_NONE) {
                waitFrames = mStateFrames;
                if (waitFrames < 0xa) {
                    mStateFrames = waitFrames + 1;
                } else if (context->IsAdvanceInputPressed() != FALSE) {
                    player = mPlayer;
                    if (player->mLevelUpValues.mIsResultDone == FALSE) {
                        player->mLevelUpValues.mIsSkipRequested = TRUE;
                    } else {
                        improvedCount = context->mResultBonus.mImprovedPokemonCount;
                        if (improvedCount > 0) {
                            gSoundManager.StartSeqArc(SE_CAP_YES_01);
                            context->mResultBonus.mIsMenuReleaseRequested = TRUE;
                            gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
                            LoadBinaryFile(&mObjFiles.mCellFile, FILE_CAPTURE_ADD_BROWSER_CELLS);
                            LoadBinaryFile(&mObjFiles.mAnimFile, FILE_CAPTURE_ADD_BROWSER_ANIMS);
                            LoadBinaryFile(&mObjFiles.mCharFile, FILE_CAPTURE_ADD_BROWSER_CHARS);
                            LoadBinaryFile(&mObjFiles.mPaletteFile, FILE_CAPTURE_ADD_BROWSER_PALETTE);
                            mCell.ResetDrawParams();
                            mState = CAPTURE_SHOW_RESULT_IMPROVED_DELAY;
                            mStateFrames = 0;
                        } else {
                            ChooseNextState(context);
                        }
                    }
                }
            }
            break;
        case CAPTURE_SHOW_RESULT_IMPROVED_DELAY:
            mStateFrames = mStateFrames + 1;
            if (mStateFrames == 0xa) {
                gMessageWindow.Init(1, MESSAGE_SOUND_SET_COMMON, 1);
                ((gBinaryFileLoadManage))->SetAsync(1, "CaptureResultState.cpp", 0xdd, __FUNCTION__);
                gMessageWindow.SetMessageParam(0, context->mResultBonus.mImprovedPokemonCount);
                gMessageWindow.StartMessage(MESSAGE_FILE_CAPTURE_RESULT, MSG_CAPTURE_RESULT_RANGER_POINTS_OBTAINED, 0,
                                            1, 0, FALSE, 0, FALSE);
                SetupBlinkingText();
                context->SetBlinkMode(CAPTURE_BLINK_BLINKING);
                mState = CAPTURE_SHOW_RESULT_IMPROVED_MESSAGE;
            }
            break;
        case CAPTURE_SHOW_RESULT_IMPROVED_MESSAGE:
            if (gMessageWindow.IsMessageActive() == FALSE) {
                gMessageWindow.CloseMessageWindow();
                ChooseNextState(context);
            }
            break;
        case CAPTURE_SHOW_RESULT_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                command->mCommand = CAPTURE_COMMAND_LEAVE;
                commandManage->StoreCommand(command, 1);
                return TRUE;
            }
            break;
    }
    if (mState >= CAPTURE_SHOW_RESULT_IMPROVED_MESSAGE) {
        mIsBlinkLit = context->IsBlinkLit();
        mCell.AdvanceAnimation();
        text = mText;
        text->NopTextBox(0);
    }
    return FALSE;
}

void CCaptureResultState::SetupBlinkingText() {
    const char *message;
    COBJText *text;

    DC_StoreAll();
    mObjFiles.UploadChars(0, 0, 0x20, 0);
    mObjFiles.UploadPalette(0, 0, 0, 0x20);
    mObjFiles.UnloadCharFile();
    mObjFiles.UnloadPaletteFile();
    mCell.mFiles = &mObjFiles;
    mCell.SetAnimation(0, FIXED12_UNIT, 0);
    if (((gCurrentCaptureContext))->IsSkyCapture() == FALSE) {
        SetBgOffset(BG_MAIN_1, 0, 0);
    }
    InitObjTextBox(mText, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, FONT_FILE_15, 0, 0);
    message = gMessageFiles.GetMessage(MESSAGE_FILE_CAPTURE_RESULT, MSG_CAPTURE_RESULT_TOUCH_TO_SKIP);
    text = mText;
    text->PrintText(0, 0x40, 0, TEXT_COLOR_GREEN, message, 1);
}

void CCaptureResultState::ChooseNextState(CCaptureContext *context) {
    context->SetBlinkMode(CAPTURE_BLINK_OFF);
    gSoundManager.StartSeqArc(SE_CAP_YES_01);
    if (context->mBrowserAddList.mCount != 0) {
        context->RequestState(CAPTURE_STATE_ADD_BROWSER);
        return;
    }
    if (context->NeedsPartyRelease() != FALSE) {
        context->RequestState(CAPTURE_STATE_CHECK_RELEASE);
        return;
    }
    gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
    mStateFrames = 0;
    mState = CAPTURE_SHOW_RESULT_FADE_OUT;
}

s32 CCaptureResultState::UpdateAfterVBlank() {
    COBJText *text;

    if (mState < CAPTURE_SHOW_RESULT_IMPROVED_MESSAGE) {
        return;
    }
    if (mIsBlinkLit == FALSE) {
        return;
    }
    text = mText;
    text->ArrangeBox(0);
}

static inline s32 GetObjCharVramMode(void) {
    return (s32) (reg_GX_DISPCNT & 0x300010);
}

void CCaptureResultState::Draw() {
    Vec2 position;
    struct OamBuffer *oamBuffers = gScreenOamBuffers;

    if (mState < CAPTURE_SHOW_RESULT_IMPROVED_MESSAGE) {
        return;
    }
    if (mIsBlinkLit == FALSE) {
        return;
    }
    position.mX = 0x78000;
    position.mY = 0x10000;
    mCell.DrawToOamBuffer(GetObjCharVramMode(), oamBuffers, &position);
}

CCaptureResultState::~CCaptureResultState() {}
