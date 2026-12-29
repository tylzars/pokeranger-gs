#include "Message/TextFont.h"
#include "Message/MessagePrinter.h"
#include "Graphics/DisplaySystem.h"
#include "sprintf_to_buffer.h"
#include "font_init_by_encoding.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"
#include "message_files.h"

PaletteFiles gPaletteFiles;

char gNumberFormat[3] = "%d";
BOOL MessagePrinter::InsertTagF() {
    s32 messageIndex;

    mText++;
    messageIndex = GetMessageParam(*mText & MESSAGE_TAG_DIGIT_MASK);
    mText++;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageFiles.GetMessage(MESSAGE_FILE_PLACE_NAMES, messageIndex);
    mIsInserting = TRUE;
    return FALSE;
}

BOOL MessagePrinter::InsertTagT() {
    s32 messageIndex;

    mText++;
    messageIndex = GetMessageParam(*mText & MESSAGE_TAG_DIGIT_MASK);
    mText++;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageFiles.GetMessage(MESSAGE_FILE_TARGET_OBJECT_NAMES, messageIndex);
    mIsInserting = TRUE;
    return FALSE;
}

BOOL MessagePrinter::InsertTagZ() {
    s32 messageIndex;

    mText++;
    messageIndex = GetMessageParam(*mText & MESSAGE_TAG_DIGIT_MASK);
    mText++;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageFiles.GetMessage(MESSAGE_FILE_FIELD_MOVES, messageIndex);
    mIsInserting = TRUE;
    return FALSE;
}

BOOL MessagePrinter::InsertTagX() {
    s32 messageIndex;

    mText++;
    messageIndex = GetMessageParam(*mText & MESSAGE_TAG_DIGIT_MASK);
    mText++;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageFiles.GetMessage(MESSAGE_FILE_ETC_NAMES, messageIndex);
    mIsInserting = TRUE;
    return FALSE;
}

BOOL MessagePrinter::InsertNumber() {
    s32 number;

    mText++;
    number = GetMessageParam(*mText & MESSAGE_TAG_DIGIT_MASK);
    mText++;
    mText++;
    OS_SPrintf(mNumberText, gNumberFormat, number);
    mReturnText = mText;
    mText = (u8 *) mNumberText;
    mIsInserting = TRUE;
    return FALSE;
}

BOOL MessagePrinter::InsertPokemonNameByIndex() {
    s32 messageIndex;
    s32 hundreds;
    s32 tens;
    s32 ones;

    mText++;
    hundreds = (*mText & MESSAGE_TAG_DIGIT_MASK) * 100;
    mText++;
    tens = (*mText & MESSAGE_TAG_DIGIT_MASK) * 10;
    mText++;
    ones = *mText & MESSAGE_TAG_DIGIT_MASK;
    mText++;
    messageIndex = hundreds + tens + ones;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageFiles.GetMessage(MESSAGE_FILE_POKEMON_NAMES, messageIndex);
    mIsInserting = TRUE;
    return FALSE;
}

BOOL MessagePrinter::InsertNpcNameByIndex() {
    s32 messageIndex;
    s32 hundreds;
    s32 tens;
    s32 ones;

    mText++;
    hundreds = (*mText & MESSAGE_TAG_DIGIT_MASK) * 100;
    mText++;
    tens = (*mText & MESSAGE_TAG_DIGIT_MASK) * 10;
    mText++;
    ones = *mText & MESSAGE_TAG_DIGIT_MASK;
    mText++;
    messageIndex = hundreds + tens + ones;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageFiles.GetMessage(MESSAGE_FILE_NPC_NAMES, messageIndex);
    mIsInserting = TRUE;
    return FALSE;
}

BOOL MessagePrinter::InsertTagFByIndex() {
    s32 messageIndex;
    s32 hundreds;
    s32 tens;
    s32 ones;

    mText++;
    hundreds = (*mText & MESSAGE_TAG_DIGIT_MASK) * 100;
    mText++;
    tens = (*mText & MESSAGE_TAG_DIGIT_MASK) * 10;
    mText++;
    ones = *mText & MESSAGE_TAG_DIGIT_MASK;
    mText++;
    messageIndex = hundreds + tens + ones;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageFiles.GetMessage(MESSAGE_FILE_PLACE_NAMES, messageIndex);
    mIsInserting = TRUE;
    return FALSE;
}

BOOL MessagePrinter::InsertTagTByIndex() {
    s32 messageIndex;
    s32 hundreds;
    s32 tens;
    s32 ones;

    mText++;
    hundreds = (*mText & MESSAGE_TAG_DIGIT_MASK) * 100;
    mText++;
    tens = (*mText & MESSAGE_TAG_DIGIT_MASK) * 10;
    mText++;
    ones = *mText & MESSAGE_TAG_DIGIT_MASK;
    mText++;
    messageIndex = hundreds + tens + ones;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageFiles.GetMessage(MESSAGE_FILE_TARGET_OBJECT_NAMES, messageIndex);
    mIsInserting = TRUE;
    return FALSE;
}

BOOL MessagePrinter::InsertTagZByIndex() {
    s32 messageIndex;
    s32 hundreds;
    s32 tens;
    s32 ones;

    mText++;
    hundreds = (*mText & MESSAGE_TAG_DIGIT_MASK) * 100;
    mText++;
    tens = (*mText & MESSAGE_TAG_DIGIT_MASK) * 10;
    mText++;
    ones = *mText & MESSAGE_TAG_DIGIT_MASK;
    mText++;
    messageIndex = hundreds + tens + ones;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageFiles.GetMessage(MESSAGE_FILE_FIELD_MOVES, messageIndex);
    mIsInserting = TRUE;
    return FALSE;
}

BOOL MessagePrinter::InsertTagXByIndex() {
    s32 messageIndex;
    s32 hundreds;
    s32 tens;
    s32 ones;

    mText++;
    hundreds = (*mText & MESSAGE_TAG_DIGIT_MASK) * 100;
    mText++;
    tens = (*mText & MESSAGE_TAG_DIGIT_MASK) * 10;
    mText++;
    ones = *mText & MESSAGE_TAG_DIGIT_MASK;
    mText++;
    messageIndex = hundreds + tens + ones;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageFiles.GetMessage(MESSAGE_FILE_ETC_NAMES, messageIndex);
    mIsInserting = TRUE;
    return FALSE;
}

void MessagePrinter::ClearBoxAndIcons(s32 color) {
    struct TextBox *box;
    s32 i;

    box = mCanvasBox;
    box->mCharCanvas.mVtable->mPClear(&box->mCharCanvas, color);
    for (i = 0; i < 4; i++) {
        mIconCells[i].ClearCell();
    }
}

void MessagePrinter::ForceCharInterval() {
    mIsIntervalForced = TRUE;
}

void MessagePrinter::UnforceCharInterval() {
    mIsIntervalForced = FALSE;
}

void MessagePrinter::SetAutoAdvance(s32 waitFrames) {
    mIsAutoAdvance = TRUE;
    mAutoAdvanceDelay = waitFrames;
    mAutoAdvanceTimer = 0;
}

void MessagePrinter::ClearAutoAdvance() {
    mIsAutoAdvance = FALSE;
    mAutoAdvanceDelay = 0;
    mAutoAdvanceTimer = 0;
}

void MessagePrinter::SetAutoClose(s32 waitFrames) {
    mIsAutoClose = TRUE;
    mAutoCloseDelay = waitFrames;
    mAutoCloseTimer = 0;
}

void MessagePrinter::ClearAutoClose() {
    mIsAutoClose = FALSE;
    mAutoCloseDelay = 0;
    mAutoCloseTimer = 0;
}

void MessagePrinter::SetCharInterval(s32 interval) {
    mCharInterval = interval;
    mIntervalFrames = 0;
}

void MessagePrinter::ResetCharInterval() {
    mCharInterval = mDefaultCharInterval;
    mIntervalFrames = 0;
}

void MessagePrinter::SetColor(s32 color) {
    mColor = color;
}

void MessagePrinter::UpdateInputAndWait() {
    s32 lineTimer;
    s32 pageTimer;

    if (mIsIntervalForced == FALSE) {
        if (IsAdvanceInputDown() != FALSE) {
            mCharInterval = 1;
        } else {
            mCharInterval = mDefaultCharInterval;
        }
    }
    if (mState == MESSAGE_STATE_WAIT_LINE) {
        if (mIsAutoAdvance == TRUE) {
            lineTimer = mAutoAdvanceTimer;
            if (lineTimer != 0) {
                mAutoAdvanceTimer = lineTimer - 1;
                return;
            }
            mState = MESSAGE_STATE_SCROLL_LINE;
            mScrollFrames = 0;
        } else if (IsAdvanceInputPressed() != FALSE) {
            mState = MESSAGE_STATE_SCROLL_LINE;
            mScrollFrames = 0;
        }
    }
    if (mState != MESSAGE_STATE_WAIT_PAGE) {
        return;
    }
    if (mIsAutoAdvance == TRUE) {
        pageTimer = mAutoAdvanceTimer;
        if (pageTimer != 0) {
            mAutoAdvanceTimer = pageTimer - 1;
            return;
        }
        mState = MESSAGE_STATE_SCROLL_PAGE;
        mScrollFrames = 0;
        return;
    }
    if (IsAdvanceInputPressed() == FALSE) {
        return;
    }
    mState = MESSAGE_STATE_SCROLL_PAGE;
    mScrollFrames = 0;
}

BOOL MessagePrinter::IsMessageActive() {
    s32 state;
    s32 closeTimer;

    state = mState;
    if (state == MESSAGE_STATE_STOPPED || state == MESSAGE_STATE_CHOICE) {
        return FALSE;
    }
    if (state == MESSAGE_STATE_END) {
        if (mIsAutoClose == TRUE) {
            closeTimer = mAutoCloseTimer;
            if (closeTimer != 0) {
                mAutoCloseTimer = closeTimer - 1;
            } else {
                return FALSE;
            }
        } else if (IsAdvanceInputPressed() != FALSE) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL MessagePrinter::IsAdvanceInputPressed() {
    CTouchPanel *touchPanel = &gTouchInput.mDirect;
    CPadKey *keys = &gKeyInput.mPad;

    if ((u16) (keys->mPressed & PAD_KEY_A) || (u16) (keys->mPressed & PAD_KEY_L) ||
        (u16) (keys->mPressed & PAD_KEY_B) || touchPanel->mPressed) {
        return TRUE;
    }
    return FALSE;
}

BOOL MessagePrinter::IsAdvanceInputDown() {
    CTouchPanel *touchPanel = &gTouchInput.mDirect;
    CPadKey *keys = &gKeyInput.mPad;

    if ((u16) (keys->mDown & PAD_KEY_A) || (u16) (keys->mDown & PAD_KEY_L) || (u16) (keys->mDown & PAD_KEY_B) ||
        touchPanel->mDown) {
        return TRUE;
    }
    return FALSE;
}

void MessagePrinter::SetMessageParam(s32 index, s32 value) {
    mParams[index] = value;
}

s32 MessagePrinter::GetMessageParam(s32 index) {
    return mParams[index];
}

TextFont::TextFont() {}

TextFont::~TextFont() {
    CBinaryFile *file = &mFile;

    file->OnLoad();
}

void LoadFontFile(struct TextFont *entry, s32 fileId) {
    CBinaryFileLoadManage *loader;
    s32 wasAsync;

    loader = gBinaryFileLoadManage;
    entry->mFileId = fileId;
    wasAsync = loader->mIsAsync;
    gBinaryFileLoadManage->SetAsync(FALSE, "TextFont.cpp", 0x31, __FUNCTION__);
    loader->Load(&entry->mFile, entry->mFileId, NULL, 0);
    InitFontUtf8(&entry->mFont, entry->mFile.mData);
    gBinaryFileLoadManage->SetAsync(wasAsync, "TextFont.cpp", 0x3f, __FUNCTION__);
}

PaletteFiles::PaletteFiles() : mUnused38(0) {}

PaletteFiles::~PaletteFiles() {}

void PaletteFiles::LoadPaletteFile(s32 index, s32 fileId) {
    s32 heap;

    heap = GetCurrentHeap();
    SetCurrentHeap(0);
    gBinaryFileLoadManage->Load(&mFiles[index], fileId, NULL, 0);
    SetCurrentHeap(heap);
}

void PaletteFiles::UploadRowByFileId(BOOL isObj, s32 screen, s32 row, s32 fileId) {
    s32 index;
    CNCLRFile *file;
    BOOL isLoaded;

    index = 0;
    file = mFiles;
    do {
        isLoaded = file->mFileLoadState == FILE_LOAD_LOADED;
        if (isLoaded != FALSE && fileId == file->mFileId) {
            UploadFileRow(index, isObj, screen, row);
            return;
        }
        index++;
        file++;
    } while (index < 2);
}

BOOL PaletteFiles::IsReady() {
    return TRUE;
}

void PaletteFiles::UploadFileRow(s32 index, BOOL isObj, s32 screen, s32 row) {
    CNCLRFile *file;
    BOOL isLoaded;
    NNSG2dPaletteData *palette;

    file = &mFiles[index];
    isLoaded = file->mFileLoadState == FILE_LOAD_LOADED;
    if (isLoaded == FALSE) {
        return;
    }
    palette = file->mPaletteData;
    if (isObj == 0) {
        UploadBgPltt(screen, palette->mRawData, row << 5, 0x20);
        return;
    }
    UploadObjPltt(screen, palette->mRawData, row << 5, 0x20);
}
