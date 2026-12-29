#include "Message/MessageWindow.h"
#include "Message/OBJText.h"
#include "main/code_020179ac.h"
#include "Menu/MenuManager.h"
#include "background_screen_and_character_addresses.h"
#include "main/code_02022000.h"
#include "vram_transfer_task_register_and_run.h"
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
#include "main/code_0201c000.h"
#include "sound_ids.h"
#include "cache_flush_and_invalidate.h"
#include "message_files.h"
#include "game_files.h"
#include "gx_blend_planes.h"
#include "text_colors.h"
#include "vram_transfer_queue.h"

void ScrollList::SetScrollAndRow(s32 scroll, s32 row) {
    s32 i;
    s32 j;

    i = 0;
    mSoundEnabled = i;
    if (scroll > 0) {
        do {
            Move(SCROLL_LIST_DOWN, 1, 0);
            mManager->AdvanceMoves();
            i++;
        } while (i < scroll);
    }
    for (j = 0; j < row; j++) {
        Move(SCROLL_LIST_DOWN, 1, 1);
    }
    mSoundEnabled = TRUE;
}

s32 ScrollList::GetScroll() {
    return mScroll;
}

s32 ScrollList::GetRow() {
    return mRow;
}

MessageWindow::MessageWindow() {}

MessageWindow::~MessageWindow() {}

static inline s32 GetTextBoxArea(struct TextBox *box) {
    return box->mWidth * box->mHeight;
}

void MessageWindow::Init(s32 bgNumber, s32 soundSet, s32 setsPriority) {
    MessageWindow *window = this;
    COBJText *text;
    s32 isAsync;
    s32 maxOamCount;
    s32 maxArea;
    s32 i;
    s32 j;

    isAsync = GetLoadManage()->mIsAsync;
    gPaletteFiles.UploadRowByFileId(TRUE, 0, 0xe, TEXT_PALETTE_FILE_WHITE);
    gPaletteFiles.UploadRowByFileId(TRUE, 0, 0xf, TEXT_PALETTE_FILE_GRAY);
    gBinaryFileLoadManage->SetAsync(isAsync, "MessageWindow.cpp", 0x5a, __FUNCTION__);
    text = &window->mMessageText;
    text->InitBoxes(3);
    InitObjTextBox(&window->mMessageText, 0, 0, -0xf8fffd00, 0x1e, 4, 8, 0xc0, 0x300, 0, 4, 0xf, FONT_FILE_14, 0, 0);
    InitObjTextBox(&window->mMessageText, 1, 0, -0xf8fffd00, 0x1e, 2, 8, 0xc0, 0x300, 0, 4, 0xf, FONT_FILE_14, 0, 0);
    InitObjTextBox(&window->mMessageText, 2, 0, -0xf8fffd00, 0xf, 2, 8, 0xc0, 0x300, 0, 4, 0xf, FONT_FILE_14, 0, 0);
    maxOamCount = 0;
    window->mSoundSet = soundSet;
    maxArea = 0;
    for (i = 0; i < 3; i++) {
        if (maxOamCount < window->mMessageText.mObjBoxes[i].mOamCount) {
            maxOamCount = window->mMessageText.mObjBoxes[i].mOamCount;
        }
        if (maxArea < GetTextBoxArea(&window->mMessageText.mBoxes[i])) {
            maxArea = GetTextBoxArea(&window->mMessageText.mBoxes[i]);
        }
        for (j = 0; j < window->mMessageText.mObjBoxes[i].mOamCount; j++) {
            window->mPrinters[i].mOamShapes[j] = window->mMessageText.mObjBoxes[i].mOamEntries[j].mShape;
            window->mPrinters[i].mOamSizes[j] = window->mMessageText.mObjBoxes[i].mOamEntries[j].mSize;
        }
        window->mPrinters[i].Init(&window->mMessageText.mBoxes[i], window->mMessageText.mObjBoxes[i].mOamCount,
                                  window->mMessageText.mObjBoxes[i].mClearColor);
    }
    text = &window->mNameText;
    text->InitBoxes(1);
    InitObjTextBox(&window->mNameText, 0, 0, (maxOamCount << 3) + 0x7000300, 9, 2, 8, 0xc0, maxArea + 0x300, -1, 0, 0xe,
                   FONT_FILE_15, 0, 0);
    window->mIsOpen = FALSE;
    window->WindowInit();
    NopMessageBanner(&window->mBanner);
    if (bgNumber < 0) {
        return;
    }
    window->InitGraphics(bgNumber, setsPriority);
}

void MessageWindow::InitGraphics(s32 bgNumber, s32 setsPriority) {
    s32 isAsync;

    mBg = bgNumber;
    isAsync = GetLoadManage()->mIsAsync;
    gBinaryFileLoadManage->SetAsync(0, "MessageWindow.cpp", 0xa2, __FUNCTION__);
    mBgFiles.mBg = mBg;
    mBgFiles.LoadFile(&mBgFiles.mCharFile, FILE_MESSAGE_WINDOW_CHARS, NULL);
    mBgFiles.LoadFile(&mBgFiles.mScreenFile, FILE_MESSAGE_WINDOW_SCREEN, NULL);
    mBgFiles.LoadFile(&mBgFiles.mPaletteFile, FILE_MESSAGE_WINDOW_PALETTE, NULL);
    DC_StoreAll();
    mBgFiles.UploadChars(0, 0, 0);
    mBgFiles.UploadScreenMap(0, 0, 0);
    mBgFiles.UploadPalette(0, 0x1a0, 0x20);
    mBgFiles.UnloadCharFile();
    mBgFiles.UnloadScreenFile();
    mBgFiles.UnloadPaletteFile();
    gBinaryFileLoadManage->SetAsync(isAsync, "MessageWindow.cpp", 0xb3, __FUNCTION__);
    if (setsPriority != 0) {
        switch (mBg) {
            case BG_MAIN_0:
                reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
                reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0, GX_BLEND_PLANEMASK_BG1, 0x1d, 2);
                break;
            case BG_MAIN_1:
                reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
                reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG1, GX_BLEND_PLANEMASK_BG0, 0x1d, 2);
                break;
            case BG_MAIN_2:
                reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
                reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG2, GX_BLEND_PLANEMASK_BG0, 0x1d, 2);
                break;
            case BG_MAIN_3:
                reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
                reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG3, GX_BLEND_PLANEMASK_BG0, 0x1d, 2);
                break;
        }
    } else {
        switch (mBg) {
            case BG_MAIN_0:
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0, GX_BLEND_PLANEMASK_BG1, 0x1d, 2);
                break;
            case BG_MAIN_1:
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG1, GX_BLEND_PLANEMASK_BG0, 0x1d, 2);
                break;
            case BG_MAIN_2:
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG2, GX_BLEND_PLANEMASK_BG0, 0x1d, 2);
                break;
            case BG_MAIN_3:
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG3, GX_BLEND_PLANEMASK_BG0, 0x1d, 2);
                break;
        }
    }
}

void MessageWindow::SetName(s32 fileId, s32 messageIndex) {
    mHasName = TRUE;
    mNameFileId = fileId;
    mNameIndex = messageIndex;
}

struct BoxPositionTable {
    /* 00 */ s32 mY[2][3];
};

void MessageWindow::StartMessage(u32 fileId, s32 messageIndex, s32 boxIndex, s32 position, s32 unused,
                                 BOOL showsWaitIcon, s32 soundEnabled, BOOL showsIconAtEnd) {
    MessageWindow *window = this;
    COBJText *nameText;
    const char *message;
    const char *name;
    s32 box;

    window->mPrevMessageState = MESSAGE_STATE_STOPPED;
    window->mMessageState = MESSAGE_STATE_STOPPED;
    window->mIsOpen = TRUE;
    window->mBoxIndex = boxIndex;
    window->mPosition = position;
    window->mUnusedStartArg = unused;
    window->mShowsWaitIcon = showsWaitIcon;
    window->mSoundEnabled = soundEnabled;
    window->mShowsIconAtEnd = showsIconAtEnd;
    window->mChoiceState = 0;
    window->mDelayTimer = 0;
    window->mChoice = 0;
    window->mTouchedChoice = 0;
    window->mChoiceTimer = 0;
    if (window->mSoundEnabled == TRUE) {
        SoundManager &sound = gSoundManager;
        switch (window->mSoundSet) {
            case MESSAGE_SOUND_SET_COMMON:
                sound.StartSeqArc(SE_COM_OPEN_01);
                break;
            case MESSAGE_SOUND_SET_MENU:
                sound.StartSeqArc(SE_MEN_OPEN_01);
                break;
            case MESSAGE_SOUND_SET_CAPTURE:
                sound.StartSeqArc(SE_COM_OPEN_01);
                break;
        }
    }
    message = gMessageFiles.GetMessage(fileId, messageIndex);
    struct BoxPositionTable boxPositions = {4, 4, 4, 156, 172, 156};
    window->mMessageText.SetBoxPosition(window->mBoxIndex, 8, boxPositions.mY[window->mPosition][window->mBoxIndex]);
    if (window->mHasName == TRUE) {
        nameText = &window->mNameText;
        nameText->ClearBox(0, 0);
        window->mNameText.SetBoxPosition(0, 8, 0x8a);
        name = gMessageFiles.GetMessage(window->mNameFileId, window->mNameIndex);
        nameText->PrintText(0, 0x24, 0, TEXT_COLOR_WHITE, name, 1);
    } else {
        window->mNameText.SetBoxPosition(0, 8, 0xc0);
    }
    window->mPrinters[window->mBoxIndex].StartMessageText(2, 0, TEXT_GRAY_COLOR_DARK, (void *) message);
    box = window->mBoxIndex;
    if (box == 2) {
        window->mMessageText.SetBoxDoubleSize(box, TRUE);
    }
    window->SetupLayout();
    window->mHasName = FALSE;
}

BOOL MessageWindow::IsMessageActive() {
    return mPrinters[mBoxIndex].IsMessageActive();
}

void MessageWindow::CloseMessageWindow() {
    s32 soundSet;
    SoundManager *sound;

    mIsOpen = FALSE;
    mPrinters[mBoxIndex].StopMessageText();
    QueueScreenCopy(0, 5, 0x20, 5, 0, 0);
    QueueScreenCopy(0, 5, 0x20, 7, 0, 0x11);
    if (mSoundEnabled != TRUE) {
        return;
    }
    soundSet = mSoundSet;
    sound = &gSoundManager;
    switch (soundSet) {
        case MESSAGE_SOUND_SET_COMMON:
            sound->StartSeqArc(SE_COM_CLOSE_01);
            break;
        case MESSAGE_SOUND_SET_MENU:
            sound->StartSeqArc(SE_MEN_CLOSE_01);
            break;
        case MESSAGE_SOUND_SET_CAPTURE:
            sound->StartSeqArc(SE_COM_CLOSE_01);
            break;
    }
}

inline void SoundManager::StartSeqArcByKind(s32 kind, s32 first, s32 second, s32 third) {
    SoundManager *soundManager = this;

    switch (kind) {
        case MESSAGE_SOUND_SET_COMMON:
            soundManager->StartSeqArc(first);
            break;
        case MESSAGE_SOUND_SET_MENU:
            soundManager->StartSeqArc(second);
            break;
        case MESSAGE_SOUND_SET_CAPTURE:
            soundManager->StartSeqArc(third);
            break;
    }
}

s32 MessageWindow::UpdateChoice() {
    CPadKey *padKey;
    CTouchPanel *touch;
    s32 state;
    s32 slideTimer;
    s32 touchedChoice;
    s32 released;
    u32 rightReleaseX;
    u32 rightReleaseY;
    u32 leftReleaseY;
    u32 pressX;
    u32 rightPressY;
    u32 leftPressY;
    s32 waitTimer;

    padKey = gKeyInput.GetPadKey();
    touch = gTouchInput.GetTouchPanel();
    state = mChoiceState;
    if (state == CHOICE_STATE_SLIDE_IN) {
        slideTimer = mChoiceTimer - 1;
        mChoiceTimer = slideTimer;
        if (slideTimer == 0) {
            mChoiceTimer = 0xf;
            mLeftSlideX = 0;
            mRightSlideX = 0x98000;
            mChoiceState = CHOICE_STATE_INPUT_DELAY;
        } else {
            mLeftSlideX += 0x14000;
            mRightSlideX -= 0x14000;
        }
        mLeftButtonX = mLeftSlideX;
        mLeftButtonY = 0x40000;
        mRightButtonX = mRightSlideX;
        mRightButtonY = 0x40000;
        return mChoiceState;
    }
    if (state == CHOICE_STATE_INPUT_DELAY) {
        waitTimer = mChoiceTimer - 1;
        mChoiceTimer = waitTimer;
        if (waitTimer == 0) {
            gSoundManager.StartSeqArcByKind(mSoundSet, SE_COM_BUTTON_UP, SE_MEN_BUTTON_UP, SE_CAP_BUTTON_UP);
            mButtonCells[0].SetCell(0);
            mButtonCells[1].SetCell(2);
            mChoiceState = CHOICE_STATE_WAIT_INPUT;
        }
    } else if (state == CHOICE_STATE_WAIT_INPUT) {
        touchedChoice = mTouchedChoice;
        if (touchedChoice == 0 && (u16) (padKey->mPressed & PAD_KEY_A) != 0) {
            if (mSoundEnabled == TRUE) {
                gSoundManager.StartSeqArcByKind(mSoundSet, SE_COM_YES_01, SE_MEN_YES_01, SE_CAP_YES_01);
            }
            mChoiceState = CHOICE_STATE_SLIDE_OUT_OTHER;
            mChoice = MESSAGE_CHOICE_LEFT;
            mChoiceTimer = 5;
            mDelayTimer = 0x14;
            mButtonCells[0].SetCell(1);
        } else if (touchedChoice == 0 && (u16) (padKey->mPressed & PAD_KEY_B) != 0) {
            if (mSoundEnabled == TRUE) {
                gSoundManager.StartSeqArcByKind(mSoundSet, SE_COM_NO_01, SE_MEN_NO_01, SE_CAP_NO_01);
            }
            mChoiceState = CHOICE_STATE_SLIDE_OUT_OTHER;
            mChoice = MESSAGE_CHOICE_RIGHT;
            mChoiceTimer = 5;
            mDelayTimer = 0x14;
            mButtonCells[1].SetCell(3);
        } else if (touch->mPressed != 0) {
            pressX = touch->mX;
            if (pressX < 0x68 && (leftPressY = touch->mY) >= 0x40 && leftPressY < 0x80) {
                mTouchedChoice = MESSAGE_CHOICE_LEFT;
                mButtonCells[0].SetCell(1);
            } else if (pressX >= 0x98 && pressX < 0x100 && (rightPressY = touch->mY) >= 0x40 && rightPressY < 0x80) {
                mTouchedChoice = MESSAGE_CHOICE_RIGHT;
                mButtonCells[1].SetCell(3);
            }
        } else if (touchedChoice != 0) {
            released = touch->mReleased;
            if (released != 0) {
                if (touchedChoice == MESSAGE_CHOICE_LEFT && touch->mX < 0x68 && (leftReleaseY = touch->mY) >= 0x40 &&
                    leftReleaseY < 0x80) {
                    if (mSoundEnabled == TRUE) {
                        gSoundManager.StartSeqArcByKind(mSoundSet, SE_COM_YES_01, SE_MEN_YES_01, SE_CAP_YES_01);
                    }
                    mChoiceState = CHOICE_STATE_SLIDE_OUT_OTHER;
                    mChoice = MESSAGE_CHOICE_LEFT;
                    mChoiceTimer = 5;
                    mDelayTimer = 0x14;
                    mTouchedChoice = 0;
                } else if (touchedChoice == MESSAGE_CHOICE_RIGHT && (rightReleaseX = touch->mX) >= 0x98 &&
                           rightReleaseX < 0x100 && (rightReleaseY = touch->mY) >= 0x40 && rightReleaseY < 0x80) {
                    if (mSoundEnabled == TRUE) {
                        gSoundManager.StartSeqArcByKind(mSoundSet, SE_COM_NO_01, SE_MEN_NO_01, SE_CAP_NO_01);
                    }
                    mChoiceState = CHOICE_STATE_SLIDE_OUT_OTHER;
                    mChoice = MESSAGE_CHOICE_RIGHT;
                    mChoiceTimer = 5;
                    mDelayTimer = 0x14;
                    mTouchedChoice = 0;
                } else {
                    mTouchedChoice = 0;
                    mButtonCells[0].SetCell(0);
                    mButtonCells[1].SetCell(2);
                }
            }
        }
    } else if (state == CHOICE_STATE_SLIDE_OUT_OTHER) {
        mChoiceTimer--;
        if (mChoice == MESSAGE_CHOICE_LEFT) {
            if (mChoiceTimer == 0) {
                mRightSlideX = 0x100000;
                mChoiceState = CHOICE_STATE_SLIDE_OUT_CHOSEN;
                mChoiceTimer = 5;
            } else {
                mRightSlideX += 0x14000;
            }
            mRightButtonX = mRightSlideX;
            mRightButtonY = 0x40000;
        } else {
            if (mChoiceTimer == 0) {
                mLeftSlideX = -0x68000;
                mChoiceState = CHOICE_STATE_SLIDE_OUT_CHOSEN;
                mChoiceTimer = 5;
            } else {
                mLeftSlideX -= 0x14000;
            }
            mLeftButtonX = mLeftSlideX;
            mLeftButtonY = 0x40000;
        }
    } else if (state == CHOICE_STATE_SLIDE_OUT_CHOSEN) {
        if (mDelayTimer != 0) {
            mDelayTimer--;
        } else {
            mChoiceTimer--;
            if (mChoice == MESSAGE_CHOICE_LEFT) {
                if (mChoiceTimer == 0) {
                    mLeftSlideX = -0x68000;
                    mChoiceState = 0;
                    mButtonCells[0].SetCell(1);
                    mButtonCells[1].SetCell(3);
                } else {
                    mLeftSlideX -= 0x14000;
                }
                mLeftButtonX = mLeftSlideX;
                mLeftButtonY = 0x40000;
            } else {
                if (mChoiceTimer == 0) {
                    mRightSlideX = 0x100000;
                    mChoiceState = 0;
                    mButtonCells[0].SetCell(1);
                    mButtonCells[1].SetCell(3);
                } else {
                    mRightSlideX += 0x14000;
                }
                mRightButtonX = mRightSlideX;
                mRightButtonY = 0x40000;
            }
        }
    }
    return mChoiceState;
}

s32 MessageWindow::GetChoice() {
    return mChoice;
}

void MessageWindow::Update() {
    MessageWindow *window = this;
    s32 state;
    s32 soundSet;
    SoundManager *sound;

    if (window->mBanner.mStatus != BANNER_STATUS_NONE) {
        window->mBanner.Update();
        return;
    }
    if (window->mIsOpen == FALSE) {
        return;
    }
    window->mPrevMessageState = window->mMessageState;
    state = window->mPrinters[window->mBoxIndex].UpdateMessage();
    window->mMessageState = state;
    if (state == MESSAGE_STATE_CHOICE && window->mPrevMessageState != MESSAGE_STATE_CHOICE) {
        window->mChoiceState = CHOICE_STATE_SLIDE_IN;
        window->mDelayTimer = 0;
        window->mChoice = 0;
        window->mTouchedChoice = 0;
        window->mChoiceTimer = 5;
    }
    if (window->mMessageState == MESSAGE_STATE_SCROLL_LINE && window->mPrevMessageState != MESSAGE_STATE_SCROLL_LINE &&
        window->mSoundEnabled == TRUE) {
        soundSet = window->mSoundSet;
        sound = &gSoundManager;
        switch (soundSet) {
            case MESSAGE_SOUND_SET_COMMON:
                sound->StartSeqArc(SE_COM_TOUCH_01);
                break;
            case MESSAGE_SOUND_SET_MENU:
                sound->StartSeqArc(SE_MEN_TOUCH_01);
                break;
            case MESSAGE_SOUND_SET_CAPTURE:
                sound->StartSeqArc(SE_CAP_TOUCH_01);
                break;
        }
    }
    window->AdvanceAnimations();
}

void MessageWindow::ArrangeText() {
    MessageWindow *window = this;
    COBJText *text;

    if (window->mIsOpen == FALSE) {
        return;
    }
    text = &window->mMessageText;
    text->ArrangeBox(window->mBoxIndex);
    text = &window->mNameText;
    text->ArrangeBox(0);
}

void MessageWindow::ForceCharInterval() {
    mPrinters[0].ForceCharInterval();
    mPrinters[1].ForceCharInterval();
    mPrinters[2].ForceCharInterval();
}

void MessageWindow::UnforceCharInterval() {
    mPrinters[0].UnforceCharInterval();
    mPrinters[1].UnforceCharInterval();
    mPrinters[2].UnforceCharInterval();
}

void MessageWindow::SetAutoAdvance(s32 waitFrames) {
    mPrinters[0].SetAutoAdvance(waitFrames);
    mPrinters[1].SetAutoAdvance(waitFrames);
    mPrinters[2].SetAutoAdvance(waitFrames);
}

void MessageWindow::ClearAutoAdvance() {
    mPrinters[0].ClearAutoAdvance();
    mPrinters[1].ClearAutoAdvance();
    mPrinters[2].ClearAutoAdvance();
}

void MessageWindow::SetAutoClose(s32 waitFrames) {
    mPrinters[0].SetAutoClose(waitFrames);
    mPrinters[1].SetAutoClose(waitFrames);
    mPrinters[2].SetAutoClose(waitFrames);
}

void MessageWindow::ClearAutoClose() {
    mPrinters[0].ClearAutoClose();
    mPrinters[1].ClearAutoClose();
    mPrinters[2].ClearAutoClose();
}

void MessageWindow::WindowInit() {
    s32 isAsync;
    struct ObjFiles *files;
    s32 i;
    struct ObjFiles *buttonFiles;

    WindowCharInit();
    isAsync = GetLoadManage()->mIsAsync;
    gBinaryFileLoadManage->SetAsync(0, "MessageWindow.cpp", 0x34c, __FUNCTION__);
    LoadBinaryFile(&mObjFiles.mCellFile, FILE_MESSAGE_WINDOW_YES_NO_BUTTON_CELLS);
    LoadBinaryFile(&mObjFiles.mAnimFile, FILE_MESSAGE_WINDOW_YES_NO_BUTTON_ANIMS);
    DC_StoreAll();
    files = &mObjFiles;
    mWaitIconCell.mFiles = files;
    for (i = 0; i < 4; i++) {
        mIconCells[i].mFiles = files;
    }
    mPrinters[0].SetIcons(mIconCells, mIconPositions);
    mPrinters[1].SetIcons(mIconCells, mIconPositions);
    mPrinters[2].SetIcons(mIconCells, mIconPositions);
    buttonFiles = &mObjFiles;
    mButtonCells[0].mFiles = buttonFiles;
    mButtonCells[1].mFiles = buttonFiles;
    gMessageFiles.FindOrLoad(MESSAGE_FILE_NPC_NAMES);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_POKEMON_NAMES);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_PLACE_NAMES);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_TARGET_OBJECT_NAMES);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_FIELD_MOVES);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_ETC_NAMES);
    gBinaryFileLoadManage->SetAsync(isAsync, "MessageWindow.cpp", 0x36b, __FUNCTION__);
    mSkipsWaitAnim = FALSE;
}

void MessageWindow::WindowCharInit() {
    s32 isAsync;

    isAsync = GetLoadManage()->mIsAsync;
    gBinaryFileLoadManage->SetAsync(0, "MessageWindow.cpp", 0x37a, __FUNCTION__);
    LoadBinaryFile(&mObjFiles.mCharFile, FILE_MESSAGE_WINDOW_YES_NO_BUTTON_CHARS);
    LoadBinaryFile(&mObjFiles.mPaletteFile, FILE_MESSAGE_WINDOW_YES_NO_BUTTON_PALETTE);
    DC_StoreAll();
    mObjFiles.UploadChars(0, 0, 0, 0);
    mObjFiles.UploadPalette(0, 0, 0, 0x60);
    mObjFiles.UnloadCharFile();
    mObjFiles.UnloadPaletteFile();
    gBinaryFileLoadManage->SetAsync(isAsync, "MessageWindow.cpp", 0x38a, __FUNCTION__);
}

void MessageWindow::ReleaseMessageWindow() {
    mObjFiles.UnloadCellFile();
    mObjFiles.UnloadAnimFile();
    mBanner.Release();
    mMessageText.Release();
    mNameText.Release();
    gMessageFiles.Unload(MESSAGE_FILE_NPC_NAMES);
    gMessageFiles.Unload(MESSAGE_FILE_POKEMON_NAMES);
    gMessageFiles.Unload(MESSAGE_FILE_PLACE_NAMES);
    gMessageFiles.Unload(MESSAGE_FILE_TARGET_OBJECT_NAMES);
    gMessageFiles.Unload(MESSAGE_FILE_FIELD_MOVES);
    gMessageFiles.Unload(MESSAGE_FILE_ETC_NAMES);
}

void MessageWindow::SetupLayout() {
    s32 iconY;
    s32 boxIndex;

    struct BoxPositionTable positions = {4, 4, 4, 156, 172, 156};
    iconY = positions.mY[mPosition][0] + 0x14;
    mWaitIconX = 0xf1000;
    mWaitIconY = iconY << 0xc;
    if (mSkipsWaitAnim == FALSE) {
        mWaitIconCell.SetAnimation(4, FIXED12_UNIT, 0);
    }
    mLeftSlideX = -0x68000;
    mRightSlideX = 0x100000;
    mLeftButtonX = mLeftSlideX;
    mLeftButtonY = 0x40000;
    mButtonCells[0].SetCell(1);
    mRightButtonX = mRightSlideX;
    mRightButtonY = 0x40000;
    mButtonCells[1].SetCell(3);
    boxIndex = mBoxIndex;
    if (boxIndex != 1 && mPosition == 0) {
        QueueScreenCopy(0, 0x1b, 0x20, 5, 0, 0);
        return;
    }
    if (boxIndex != 1) {
        if (mPosition == 1) {
            QueueScreenCopy(0, 0x1b, 0x20, 5, 0, 0x13);
            if (mHasName != TRUE) {
                return;
            }
            QueueScreenCopy(0, 0x18, 0xb, 3, 0, 0x11);
            return;
        }
    }
    if (boxIndex != 1) {
        return;
    }
    QueueScreenCopy(0, 0x1b, 0x20, 2, 0, 0x15);
    QueueScreenCopy(0, 0x1f, 0x20, 1, 0, 0x17);
}

MessageWindow gMessageWindow;

void MessageWindow::AdvanceAnimations() {
    s32 i;
    CG2DCell *cell;

    if (mSkipsWaitAnim == FALSE) {
        mWaitIconCell.AdvanceAnimation();
    }
    cell = &mIconCells[0];
    i = 0;
    do {
        cell->AdvanceAnimation();
        i++;
        cell++;
    } while (i < 4);
    mButtonCells[0].AdvanceAnimation();
    mButtonCells[1].AdvanceAnimation();
}

static inline s32 GetObjCharVramMode() {
    return reg_GX_DISPCNT & 0x300010;
}
void MessageWindow::Draw() {
    OamBuffer *oamBuffer;
    s32 i;
    s32 state;

    if (mBanner.mStatus != BANNER_STATUS_NONE) {
        mBanner.Draw();
        return;
    }
    if (mIsOpen == FALSE) {
        return;
    }
    oamBuffer = gScreenOamBuffers;
    if (mChoiceState != 0) {
        mButtonCells[0].DrawToOamBuffer(GetObjCharVramMode(), oamBuffer, &mLeftButtonX);
        mButtonCells[1].DrawToOamBuffer(GetObjCharVramMode(), oamBuffer, &mRightButtonX);
    }
    struct Vec2 *position = &mIconPositions[0];
    CG2DCell *cell = &mIconCells[0];
    i = 0;
    for (; i < 4; i++) {
        cell->DrawToOamBuffer(GetObjCharVramMode(), oamBuffer, position);
        position++;
        cell++;
    }
    if (mShowsWaitIcon == FALSE) {
        return;
    }
    state = mMessageState;
    if (state != MESSAGE_STATE_WAIT_LINE && state != MESSAGE_STATE_WAIT_PAGE) {
        if (mShowsIconAtEnd == FALSE) {
            return;
        }
        if (state != MESSAGE_STATE_END) {
            return;
        }
    }
    mWaitIconCell.DrawToOamBuffer(GetObjCharVramMode(), oamBuffer, &mWaitIconX);
}

void MessageWindow::QueueScreenCopy(s32 srcX, s32 srcY, s32 width, u16 height, u16 destX, u16 destY) {
    s32 type;
    s32 base;
    s32 rows = height;
    s32 x = destX;
    s32 y = destY;
    s32 i;

    switch (mBg) {
        case BG_MAIN_0:
            type = VRAM_TRANSFER_MAIN_BG0_SCREEN;
            base = (s32) G2_GetBG0ScrPtr();
            break;
        case BG_MAIN_1:
            type = VRAM_TRANSFER_MAIN_BG1_SCREEN;
            base = (s32) G2_GetBG1ScrPtr();
            break;
        case BG_MAIN_2:
            type = VRAM_TRANSFER_MAIN_BG2_SCREEN;
            base = G2_GetBG2ScrPtr();
            break;
        case BG_MAIN_3:
            type = VRAM_TRANSFER_MAIN_BG3_SCREEN;
            base = G2_GetBG3ScrPtr();
            break;
    }
    for (i = 0; i < rows; i++) {
        NNS_GfdRegisterNewVramTransferTask(type, (y + i << 6) + (x << 1),
                                           (void *) (base + ((srcY + i << 6) + (srcX * 0x2))), width * 2);
    }
}

void MessageWindow::SetMessageParam(u32 index, s32 value) {
    MessageWindow *window = this;
    window->mPrinters[0].SetMessageParam(index, value);
    window->mPrinters[1].SetMessageParam(index, value);
    window->mPrinters[2].SetMessageParam(index, value);
}

void MessageWindow::StartBanner(s32 kind) {
    s32 isOpen;
    s32 isBusy;

    isOpen = mIsOpen;
    if (isOpen != 0 || (isBusy = mBanner.mStatus) != BANNER_STATUS_NONE) {
        return;
    }
    mBanner.Start(kind);
}

s32 MessageWindow::GetBannerState() {
    return mBanner.mState;
}

void MessageWindow::ReleaseBanner() {
    s32 bgNumber;

    mBanner.Release();
    bgNumber = mBg;
    switch (bgNumber) {
        case BG_MAIN_0:
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0, GX_BLEND_PLANEMASK_BG1, 0x1d, 2);
            break;
        case BG_MAIN_1:
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG1, GX_BLEND_PLANEMASK_BG0, 0x1d, 2);
            break;
        case BG_MAIN_2:
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG2, GX_BLEND_PLANEMASK_BG0, 0x1d, 2);
            break;
        case BG_MAIN_3:
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG3, GX_BLEND_PLANEMASK_BG0, 0x1d, 2);
            break;
    }
    WindowCharInit();
}

void MessageWindow::LoadYesNoButton() {
    s32 isAsync __attribute__((aligned(4)));
    struct ObjFiles *files;
    s32 i;
    MessageWindow *shiftedWindow;

    mObjFiles.UnloadCellFile();
    mObjFiles.UnloadAnimFile();
    isAsync = gBinaryFileLoadManage->mIsAsync;
    gBinaryFileLoadManage->SetAsync(0, "MessageWindow.cpp", 0x4a8, __FUNCTION__);
    LoadBinaryFile(&mObjFiles.mCharFile, FILE_MESSAGE_WINDOW_YES_NO_BUTTON_CHARS);
    LoadBinaryFile(&mObjFiles.mPaletteFile, FILE_MESSAGE_WINDOW_YES_NO_BUTTON_PALETTE);
    DC_StoreAll();
    mObjFiles.UploadChars(0, 0, 0, 0);
    mObjFiles.UploadPalette(0, 0, 0, 0x60);
    mObjFiles.UnloadCharFile();
    mObjFiles.UnloadPaletteFile();
    LoadBinaryFile(&mObjFiles.mCellFile, FILE_MESSAGE_WINDOW_YES_NO_BUTTON_CELLS);
    LoadBinaryFile(&mObjFiles.mAnimFile, FILE_MESSAGE_WINDOW_YES_NO_BUTTON_ANIMS);
    files = &mObjFiles;
    mWaitIconCell.mFiles = files;
    i = 0;
    shiftedWindow = this;
    do {
        i++;
        shiftedWindow->mIconCells[0].mFiles = files;
        shiftedWindow = (MessageWindow *) ((struct CG2DCell *) shiftedWindow + 1);
    } while (i < 4);
    mButtonCells[0].mFiles = files;
    mButtonCells[1].mFiles = files;
    gBinaryFileLoadManage->SetAsync(isAsync, "MessageWindow.cpp", 0x4c5, __FUNCTION__);
    mSkipsWaitAnim = FALSE;
}

void MessageWindow::LoadReleaseButton() {
    s32 isAsync __attribute__((aligned(4)));
    struct ObjFiles *files;
    s32 i;
    MessageWindow *shiftedWindow;

    mObjFiles.UnloadCellFile();
    mObjFiles.UnloadAnimFile();
    isAsync = gBinaryFileLoadManage->mIsAsync;
    gBinaryFileLoadManage->SetAsync(0, "MessageWindow.cpp", 0x4d6, __FUNCTION__);
    LoadBinaryFile(&mObjFiles.mCharFile, FILE_MESSAGE_WINDOW_RELEASE_BUTTON_CHARS);
    LoadBinaryFile(&mObjFiles.mPaletteFile, FILE_MESSAGE_WINDOW_RELEASE_BUTTON_PALETTE);
    DC_StoreAll();
    mObjFiles.UploadChars(0, 0, 0, 0);
    mObjFiles.UploadPalette(0, 0, 0, 0x60);
    mObjFiles.UnloadCharFile();
    mObjFiles.UnloadPaletteFile();
    LoadBinaryFile(&mObjFiles.mCellFile, FILE_MESSAGE_WINDOW_RELEASE_BUTTON_CELLS);
    LoadBinaryFile(&mObjFiles.mAnimFile, FILE_MESSAGE_WINDOW_RELEASE_BUTTON_ANIMS);
    files = &mObjFiles;
    mWaitIconCell.mFiles = files;
    i = 0;
    shiftedWindow = this;
    do {
        i++;
        shiftedWindow->mIconCells[0].mFiles = files;
        shiftedWindow = (MessageWindow *) ((struct CG2DCell *) shiftedWindow + 1);
    } while (i < 4);
    mButtonCells[0].mFiles = files;
    mButtonCells[1].mFiles = files;
    gBinaryFileLoadManage->SetAsync(isAsync, "MessageWindow.cpp", 0x4f2, __FUNCTION__);
    mSkipsWaitAnim = TRUE;
}

void MessageWindow::LoadSaveButton() {
    s32 isAsync __attribute__((aligned(4)));
    struct ObjFiles *files;
    s32 i;
    MessageWindow *shiftedWindow;

    mObjFiles.UnloadCellFile();
    mObjFiles.UnloadAnimFile();
    isAsync = gBinaryFileLoadManage->mIsAsync;
    gBinaryFileLoadManage->SetAsync(0, "MessageWindow.cpp", 0x503, __FUNCTION__);
    LoadBinaryFile(&mObjFiles, FILE_MESSAGE_WINDOW_SAVE_BUTTON_CHARS);
    LoadBinaryFile(&mObjFiles.mPaletteFile, FILE_MESSAGE_WINDOW_SAVE_BUTTON_PALETTE);
    DC_StoreAll();
    mObjFiles.UploadChars(0, 0, 0, 0);
    mObjFiles.UploadPalette(0, 0, 0, 0x60);
    mObjFiles.UnloadCharFile();
    mObjFiles.UnloadPaletteFile();
    LoadBinaryFile(&mObjFiles.mCellFile, FILE_MESSAGE_WINDOW_SAVE_BUTTON_CELLS);
    LoadBinaryFile(&mObjFiles.mAnimFile, FILE_MESSAGE_WINDOW_SAVE_BUTTON_ANIMS);
    files = &mObjFiles;
    mWaitIconCell.mFiles = files;
    i = 0;
    shiftedWindow = this;
    do {
        i++;
        shiftedWindow->mIconCells[0].mFiles = files;
        shiftedWindow = (MessageWindow *) ((struct CG2DCell *) shiftedWindow + 1);
    } while (i < 4);
    mButtonCells[0].mFiles = files;
    mButtonCells[1].mFiles = files;
    gBinaryFileLoadManage->SetAsync(isAsync, "MessageWindow.cpp", 0x520, __FUNCTION__);
    mSkipsWaitAnim = TRUE;
}
