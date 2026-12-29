#include "Message/MessagePrinter.h"
#include "glyph_and_area_drawing.h"
#include "main/code_0205c000.h"
#include "font_string_width_call.h"
#include "processor_copy_and_fill_loops.h"
#include "message_files.h"
#include "text_colors.h"

const u8 gMessageIconSpaces[4] = {0xe3, 0x80, 0x80, 0};

void TextPrinter::InsertNpcNameText() {
    s32 messageIndex;

    mText++;
    messageIndex = GetInsertId(*mText & MESSAGE_TAG_DIGIT_MASK);
    mText++;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageFiles.GetMessage(MESSAGE_FILE_NPC_NAMES, messageIndex);
    mIsInserting = TRUE;
}

void PrintVerticalText(struct TextPrinter *printer, struct TextCanvas *textCanvas, s32 height, s32 left, s32 top,
                       s32 color, u8 *text, s32 centered) {
    s32 charSpacing;
    NNSG2dFont *font;
    SplitCharFunc *splitChar;
    s32 code;

    charSpacing = textCanvas->mCharSpacing;
    printer->mColor = color;
    printer->mText = text;
    printer->mLineHeight = textCanvas->mLineSpacing + textCanvas->mFont->mPRes->mLinefeed;
    printer->mStartX = left;
    printer->mStartY = top;
    font = textCanvas->mFont;
    splitChar = font->mCbCharSpliter;
    printer->mPenX = printer->mStartX;
    printer->mPenY = printer->mStartY;
    while (TRUE) {
        code = splitChar(printer);
        if (code == 0) {
            break;
        }
        if (code == '[') {
            if (splitChar(printer) == 'E') {
                printer->BreakColumn();
            }
        } else {
            {
                s32 nextY = printer->mPenY + NNS_G2dCharCanvasDrawChar(textCanvas->mCharCanvas, font, printer->mPenX,
                                                                       printer->mPenY, printer->mColor, code);
                nextY += charSpacing;
                printer->mPenY = nextY;
            }
        }
    }
}

void TextPrinter::BreakColumn() {
    mPenY = mStartY;
    mPenX = mPenX - mLineHeight;
    mText = mText + 1;
}

void TextPrinter::PrintChar(struct TextCanvas *textCanvas, s32 left, s32 top, s32 color, const s8 *text, s32 charIndex,
                            s32 centered) {
    u8 charBytes[8];
    s32 i;
    const s8 *start;
    s32 textWidth;
    s32 length;
    s32 j;
    s32 code;
    NNSG2dFont *font;
    s32 charCount;
    s32 (*splitChar)(const void **);

    for (i = 0; i < 8; i++) {
        charBytes[i] = 0;
    }
    charCount = 0;
    font = textCanvas->mFont;
    splitChar = (s32(*)(const void **)) font->mCbCharSpliter;
    for (;;) {
        start = text;
        if (splitChar((const void **) &text) == 0) {
            break;
        }
        if (charIndex == charCount) {
            length = text - start;
            for (j = 0; j < length; j++) {
                charBytes[j] = start[j];
            }
            charBytes[length] = 0;
            break;
        }
        charCount++;
    }
    mColor = color;
    if (centered != 0) {
        textWidth = NNSi_G2dFontGetStringWidth(textCanvas->mFont, textCanvas->mCharSpacing, charBytes, NULL);
        left -= textWidth / 2 + textWidth % 2;
    }
    mText = charBytes;
    mStartX = left;
    mStartY = top;
    while (TRUE) {
        code = splitChar((const void **) this);
        if (code == 0) {
            return;
        }
        NNS_G2dCharCanvasDrawChar(textCanvas->mCharCanvas, font, mStartX, mStartY, mColor, code);
    }
}

u8 *TextPrinter::GetChar(struct TextCanvas *textCanvas, const s8 *text, s32 charIndex) {
    u8 buf[8];
    s32 i;
    s32 len;
    s32 j;
    const s8 *start;
    s32 charCount;
    SplitCharFunc *splitChar;

    for (i = 0; i < 8; i++) {
        buf[i] = 0;
    }
    charCount = 0;
    splitChar = textCanvas->mFont->mCbCharSpliter;
    for (;;) {
        start = text;
        if (!splitChar(&text)) {
            break;
        }
        if (charIndex == charCount) {
            len = text - start;
            for (j = 0; j < len; j++) {
                buf[j] = start[j];
            }
            buf[len] = 0;
            return buf;
        }
        charCount++;
    }
    return NULL;
}

void TextPrinter::SetInsertId(s32 slot, s32 insertId) {
    mInsertIds[slot] = insertId;
}

s32 TextPrinter::GetInsertId(s32 slot) {
    return mInsertIds[slot];
}

MessagePrinter::MessagePrinter() {}

MessagePrinter::~MessagePrinter() {}

void MessagePrinter::Init(struct TextBox *box, s32 oamCount, s32 clearColor) {
    mBox = box;
    mCanvasBox = box;
    mTextCanvas = &mBox->mTextCanvas;
    mWidth = mBox->mWidth << 3;
    mOamCount = oamCount;
    mClearColor = clearColor;
    mText = NULL;
    mLineHeight = 0;
    mState = MESSAGE_STATE_STOPPED;
    mDefaultCharInterval = 2;
    UnforceCharInterval();
    ClearAutoAdvance();
    ClearAutoClose();
    ResetCharInterval();
    SetColor(TEXT_GRAY_COLOR_LIGHT);
    mStartX = 0;
    mStartY = 0;
    mPenX = 0;
    mPenY = 0;
    mScrollFrames = 0;
    mIsInserting = FALSE;
}

void MessagePrinter::SetIcons(struct CG2DCell *cells, struct Vec2 *positions) {
    mIconCells = cells;
    mIconPositions = positions;
}

void MessagePrinter::StartMessageText(s32 left, s32 top, s32 color, void *text) {
    struct TextCanvas *textCanvas;

    if (mState != MESSAGE_STATE_STOPPED) {
        StopMessageText();
    }
    mText = (u8 *) text;
    textCanvas = mTextCanvas;
    mLineHeight = textCanvas->mLineSpacing + textCanvas->mFont->mPRes->mLinefeed - 2;
    mState = MESSAGE_STATE_TYPING;
    mStartX = left;
    mStartY = top;
    mPenX = mStartX;
    mPenY = mStartY;
    mColor = color;
    ClearBoxAndIcons(mClearColor);
}

void MessagePrinter::StopMessageText() {
    mState = MESSAGE_STATE_STOPPED;
    UnforceCharInterval();
    ClearAutoAdvance();
    ClearAutoClose();
    ResetCharInterval();
    SetColor(TEXT_GRAY_COLOR_LIGHT);
}

s32 MessagePrinter::UpdateMessage() {
    s32 oldState;
    s32 state;
    s32 scrollFramesOrIconX;
    s32 i;
    struct Vec2 *position;
    u32 y;
    s32(*sizes)[4];
    u8 *chars;
    s32 oamIndex;
    s32 size;
    s32 prevIndex;
    struct TextBox *canvasBox;
    s32 frames;
    struct TextCanvas *textCanvas;
    SplitCharFunc *splitChar;
    NNSG2dFont *font;
    s32 code;
    s32 nextX;
    s32 typingState;
    BOOL again;

    oldState = mState;
    if (oldState == MESSAGE_STATE_STOPPED) {
        return oldState;
    }
    UpdateInputAndWait();
    state = mState;
    switch (state) {
        case MESSAGE_STATE_STOPPED:
        case MESSAGE_STATE_WAIT_LINE:
        case MESSAGE_STATE_END:
        case MESSAGE_STATE_CHOICE:
        case MESSAGE_STATE_WAIT_PAGE:
            return state;
        case MESSAGE_STATE_SCROLL_LINE:
        case MESSAGE_STATE_SCROLL_PAGE:
            scrollFramesOrIconX = mScrollFrames + 1;
            mScrollFrames = scrollFramesOrIconX;
            if (scrollFramesOrIconX < 3) {
                for (i = 0; i < 4; i++) {
                    if (mIconCells[i].mSourceKind != CELL_SOURCE_NONE) {
                        y = mIconPositions[i].mY;
                        if (y == mStartY + mBox->mY << 0xc) {
                            mIconCells[i].ClearCell();
                        } else {
                            y = (s32) y - 0x8000;
                            scrollFramesOrIconX = mIconPositions[i].mX;
                            position = &mIconPositions[i];
                            position->mX = scrollFramesOrIconX;
                            position->mY = y;
                        }
                    }
                }
                s32 objSizes[12] = {32, 128, 512, 2048, 64, 128, 256, 1024, 64, 128, 256, 1024};
                sizes = (s32(*)[4]) objSizes;
                chars = mCanvasBox->mCharCanvas.mCharBase;
                oamIndex = 0;
                if (mOamCount > 0) {
                    do {
                        size = sizes[mOamShapes[oamIndex]][mOamSizes[oamIndex]];
                        MIi_CpuCopyFast(chars + size, chars, size + (size << 1));
                        prevIndex = oamIndex;
                        oamIndex++;
                        chars += sizes[mOamShapes[prevIndex]][mOamSizes[prevIndex]] << 2;
                    } while (oamIndex < mOamCount);
                }
                canvasBox = mCanvasBox;
                canvasBox->mCharCanvas.mVtable->mPClearArea(&canvasBox->mCharCanvas, mClearColor, 0, 0x18, mWidth, 8);
                return mState;
            }
            if (mState == MESSAGE_STATE_SCROLL_LINE) {
                mState = MESSAGE_STATE_TYPING_AFTER_SCROLL;
                mScrollFrames = 0;
            } else {
                mState = MESSAGE_STATE_SCROLL_LINE;
                mScrollFrames = 0;
                return mState;
            }
            break;
    }
    frames = mIntervalFrames + 1;
    mIntervalFrames = frames;
    if (frames < mCharInterval) {
        return mState;
    }
    mIntervalFrames = 0;
    textCanvas = mTextCanvas;
    font = textCanvas->mFont;
    splitChar = font->mCbCharSpliter;
    mLineHeight = textCanvas->mLineSpacing + font->mPRes->mLinefeed - 2;
    while (TRUE) {
        code = splitChar(&mText);
        switch (code) {
            case '[':
                again = ProcessMessageTag(splitChar(&mText));
                goto check;
            default:
                nextX = mPenX + NNS_G2dCharCanvasDrawChar(mTextCanvas->mCharCanvas, font, mPenX, mPenY, mColor, code);
                mPenX = nextX;
                mPenX = nextX + mTextCanvas->mCharSpacing;
                goto next;
            case 0:
            case '\n':
                if (mIsInserting != FALSE) {
                    mIsInserting = FALSE;
                    mText = mReturnText;
                } else {
                    mState = MESSAGE_STATE_END;
                    if (mIsAutoClose == TRUE) {
                        mAutoCloseTimer = mAutoCloseDelay;
                    }
                }
                goto next;
        }
    check:
        if (again) {
            continue;
        }
    next:
        if (mCharInterval == 0 &&
            ((typingState = mState) == MESSAGE_STATE_TYPING || typingState == MESSAGE_STATE_TYPING_AFTER_SCROLL)) {
            continue;
        }
        break;
    }
    return mState;
}

BOOL MessagePrinter::ProcessMessageTag(s32 tag) {
    switch (tag) {
        case 'E':
            return BreakLine();
        case 'R':
            return BreakPage();
        case 'Q':
            return RequestChoice();
        case 'C':
            return ReadColorTag();
        case 'W':
            return ReadIntervalTag();
        case 'D':
            return ReadResetIntervalTag();
        case 'O':
            return InsertIcon();
        case 'M':
            return InsertPlayerName();
        case 'P':
            return InsertPokemonName();
        case 'N':
            return InsertNpcName();
        case 'F':
            return InsertTagF();
        case 'T':
            return InsertTagT();
        case 'Z':
            return InsertTagZ();
        case 'X':
            return InsertTagX();
        case 'K':
            return InsertNumber();
        case 'p':
            return InsertPokemonNameByIndex();
        case 'n':
            return InsertNpcNameByIndex();
        case 'f':
            return InsertTagFByIndex();
        case 't':
            return InsertTagTByIndex();
        case 'z':
            return InsertTagZByIndex();
        case 'x':
            return InsertTagXByIndex();
        default:
            return TRUE;
    }
}

BOOL MessagePrinter::BreakLine() {
    if (mPenY == mStartY) {
        mPenX = mStartX;
        mPenY = mPenY + mLineHeight;
    } else {
        mPenX = mStartX;
        mScrollFrames = 0;
        mState = MESSAGE_STATE_WAIT_LINE;
        if (mIsAutoAdvance == TRUE) {
            mAutoAdvanceTimer = mAutoAdvanceDelay;
        }
    }
    mText++;
    return FALSE;
}

BOOL MessagePrinter::BreakPage() {
    mPenX = mStartX;
    mPenY = mStartY;
    mScrollFrames = 0;
    mState = MESSAGE_STATE_WAIT_PAGE;
    if (mIsAutoAdvance == TRUE) {
        mAutoAdvanceTimer = mAutoAdvanceDelay;
    }
    mText++;
    return FALSE;
}

BOOL MessagePrinter::RequestChoice() {
    mState = MESSAGE_STATE_CHOICE;
    return FALSE;
}

BOOL MessagePrinter::ReadColorTag() {
    mText++;
    s32 colors[6] = {TEXT_GRAY_COLOR_DARK, TEXT_GRAY_COLOR_DARK, TEXT_GRAY_COLOR_LIGHT,
                     TEXT_GRAY_COLOR_RED,  TEXT_GRAY_COLOR_BLUE, TEXT_GRAY_COLOR_GREEN};
    mColor = colors[*mText & MESSAGE_TAG_DIGIT_MASK];
    mText++;
    mText++;
    return TRUE;
}

BOOL MessagePrinter::ReadIntervalTag() {
    u8 *tensText, *onesText;
    s32 interval;
    mText++;
    tensText = mText;
    mText++;
    onesText = mText;
    interval = (*tensText & MESSAGE_TAG_DIGIT_MASK) * 0xa + (*onesText++ & MESSAGE_TAG_DIGIT_MASK);
    mText = onesText;
    mText++;
    SetCharInterval(interval);
    ForceCharInterval();
    return TRUE;
}

BOOL MessagePrinter::ReadResetIntervalTag() {
    ResetCharInterval();
    UnforceCharInterval();
    mText++;
    mText++;
    return TRUE;
}

static inline void SetIconPosition(struct Vec2 *positions, s32 index, s32 x, s32 y) {
    positions[index].mX = x;
    positions[index].mY = y;
}

BOOL MessagePrinter::InsertIcon() {
    s32 iconNumber;
    s32 i;

    mText++;
    iconNumber = (*mText & MESSAGE_TAG_DIGIT_MASK) * 0xa;
    mText++;
    iconNumber += *mText & MESSAGE_TAG_DIGIT_MASK;
    mText++;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageIconSpaces;
    mIsInserting = TRUE;
    for (i = 0; i < 4; i++) {
        if (mIconCells[i].mSourceKind == CELL_SOURCE_NONE) {
            SetIconPosition(mIconPositions, i, (mPenX + 5) << 0xc, (mPenY + mBox->mY) << 0xc);
            mIconCells[i].SetCell(iconNumber + 7);
            break;
        }
    }
    return FALSE;
}

BOOL MessagePrinter::InsertPlayerName() {
    mText++;
    mText++;
    mReturnText = mText;
    mText = (u8 *) GetSaveBlock()->mPlayerName;
    mIsInserting = TRUE;
    return FALSE;
}

BOOL MessagePrinter::InsertPokemonName() {
    s32 messageIndex;

    mText++;
    messageIndex = GetMessageParam(*mText & MESSAGE_TAG_DIGIT_MASK);
    mText++;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageFiles.GetMessage(MESSAGE_FILE_POKEMON_NAMES, messageIndex);
    mIsInserting = TRUE;
    return FALSE;
}

BOOL MessagePrinter::InsertNpcName() {
    s32 messageIndex;

    mText++;
    messageIndex = GetMessageParam(*mText & MESSAGE_TAG_DIGIT_MASK);
    mText++;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageFiles.GetMessage(MESSAGE_FILE_NPC_NAMES, messageIndex);
    mIsInserting = TRUE;
    return FALSE;
}
