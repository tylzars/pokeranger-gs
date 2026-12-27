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
        gBrowserTable.Load(0x9b5);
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
                    if (player->mIsResultDone == FALSE) {
                        player->mIsSkipRequested = TRUE;
                    } else {
                        improvedCount = context->mResultBonus.mImprovedPokemonCount;
                        if (improvedCount > 0) {
                            gSoundManager.StartSeqArc(SE_CAP_YES_01);
                            context->mResultBonus.mIsMenuReleaseRequested = TRUE;
                            gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
                            LoadBinaryFile(&mObjFiles.mCellFile, 0xa55);
                            LoadBinaryFile(&mObjFiles.mAnimFile, 0xa56);
                            LoadBinaryFile(&mObjFiles.mCharFile, 0xa57);
                            LoadBinaryFile(&mObjFiles.mPaletteFile, 0xa58);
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
                gMessageWindow.StartMessage(0x10000e9, 0x27, 0, 1, 0, FALSE, 0, FALSE);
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
    mCell.SetAnimation(0, 0x1000, 0);
    if (((gCurrentCaptureContext))->IsSkyCapture() == FALSE) {
        SetBgOffset(1, 0, 0);
    }
    InitObjTextBox(mText, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, 0x1000115, 0, 0);
    message = gMessageFiles.GetMessage(0x10000e9, 0x23);
    text = mText;
    text->PrintText(0, 0x40, 0, 9, message, 1);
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
    gScreenFaders.StartFadeOut(0, 0x1e, 1);
    gScreenFaders.StartFadeOut(1, 0x1e, 1);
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
