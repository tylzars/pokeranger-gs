#include "unk_plain_types.h"
#include "main/code_02007794.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "code_0206af0c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0205c000.h"
#include "code_0206ac44.h"

const u8 gMessageIconSpaces[4] = {0xe3, 0x80, 0x80, 0};

void TextPrinter::InsertNpcNameText() {
    s32 messageIndex;

    mText++;
    messageIndex = GetInsertId(*mText & 0xf);
    mText++;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageFiles.GetMessage(0x100010b, messageIndex);
    mIsInserting = TRUE;
}

void PrintVerticalText(struct TextPrinter *printer, struct Unk0200747cB *textCanvas, s32 height, s32 left, s32 top,
                       s32 color, u8 *text, s32 centered) {
    s32 charSpacing;
    NNSG2dFont *font;
    SplitCharFunc *splitChar;
    s32 code;

    charSpacing = textCanvas->mUnk_08;
    printer->mColor = color;
    printer->mText = text;
    printer->mLineHeight = textCanvas->mUnk_0c + textCanvas->mUnk_04->mPRes->mLinefeed;
    printer->mStartX = left;
    printer->mStartY = top;
    font = textCanvas->mUnk_04;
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
                s32 nextY = printer->mPenY + NNS_G2dCharCanvasDrawChar(textCanvas->mUnk_00, font, printer->mPenX,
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

void TextPrinter::PrintChar(struct Unk0200747cB *textCanvas, s32 left, s32 top, s32 color, const s8 *text,
                            s32 charIndex, s32 centered) {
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
    font = textCanvas->mUnk_04;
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
        textWidth = NNSi_G2dFontGetStringWidth(textCanvas->mUnk_04, textCanvas->mUnk_08, charBytes, NULL);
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
        NNS_G2dCharCanvasDrawChar(textCanvas->mUnk_00, font, mStartX, mStartY, mColor, code);
    }
}

u8 *TextPrinter::GetChar(struct Unk0200747cB *textCanvas, const s8 *text, s32 charIndex) {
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
    splitChar = textCanvas->mUnk_04->mCbCharSpliter;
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
    SetColor(4);
    mStartX = 0;
    mStartY = 0;
    mPenX = 0;
    mPenY = 0;
    mScrollFrames = 0;
    mIsInserting = FALSE;
}

void MessagePrinter::SetIcons(struct CG2DCell *cells, struct Unk020031ac *positions) {
    mIconCells = cells;
    mIconPositions = positions;
}

void MessagePrinter::StartMessageText(s32 left, s32 top, s32 color, void *text) {
    struct Unk0200747cB *textCanvas;

    if (mState != MESSAGE_STATE_STOPPED) {
        StopMessageText();
    }
    mText = (u8 *) text;
    textCanvas = mTextCanvas;
    mLineHeight = textCanvas->mUnk_0c + textCanvas->mUnk_04->mPRes->mLinefeed - 2;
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
    SetColor(4);
}

s32 MessagePrinter::UpdateMessage() {
    s32 oldState;
    s32 state;
    s32 v3;
    s32 i;
    struct Unk020031ac *position;
    u32 y;
    s32(*sizes)[4];
    u8 *chars;
    s32 oamIndex;
    s32 size;
    s32 prevIndex;
    struct TextBox *canvasBox;
    s32 frames;
    struct Unk0200747cB *textCanvas;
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
            v3 = mScrollFrames + 1;
            mScrollFrames = v3;
            if (v3 < 3) {
                for (i = 0; i < 4; i++) {
                    if (mIconCells[i].mSourceKind != CELL_SOURCE_NONE) {
                        y = mIconPositions[i].mUnk_04;
                        if (y == mStartY + mBox->mY << 0xc) {
                            mIconCells[i].ClearCell();
                        } else {
                            y = (s32) y - 0x8000;
                            v3 = mIconPositions[i].mUnk_00;
                            position = &mIconPositions[i];
                            position->mUnk_00 = v3;
                            position->mUnk_04 = y;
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
    font = textCanvas->mUnk_04;
    splitChar = font->mCbCharSpliter;
    mLineHeight = textCanvas->mUnk_0c + font->mPRes->mLinefeed - 2;
    while (TRUE) {
        code = splitChar(&mText);
        switch (code) {
            case '[':
                again = ProcessMessageTag(splitChar(&mText));
                goto check;
            default:
                nextX = mPenX + NNS_G2dCharCanvasDrawChar(mTextCanvas->mUnk_00, font, mPenX, mPenY, mColor, code);
                mPenX = nextX;
                mPenX = nextX + mTextCanvas->mUnk_08;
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
    s32 colors[6] = {1, 1, 4, 7, 10, 13};
    mColor = colors[*mText & 0xf];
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
    interval = (*tensText & 0xf) * 0xa + (*onesText++ & 0xf);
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

extern const u8 gMessageIconSpaces[];

static inline void InsertIcon_inline(struct Unk020031ac *pos, s32 i, s32 x, s32 y) {
    pos[i].mUnk_00 = x;
    pos[i].mUnk_04 = y;
}

BOOL MessagePrinter::InsertIcon() {
    s32 iconNumber;
    s32 i;

    mText++;
    iconNumber = (*mText & 0xf) * 0xa;
    mText++;
    iconNumber += *mText & 0xf;
    mText++;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageIconSpaces;
    mIsInserting = TRUE;
    for (i = 0; i < 4; i++) {
        if (mIconCells[i].mSourceKind == CELL_SOURCE_NONE) {
            InsertIcon_inline(mIconPositions, i, (mPenX + 5) << 0xc, (mPenY + mBox->mY) << 0xc);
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
    mText = (u8 *) func_0205c3a4_inline7()->mUnk_04;
    mIsInserting = TRUE;
    return FALSE;
}

BOOL MessagePrinter::InsertPokemonName() {
    s32 messageIndex;

    mText++;
    messageIndex = GetMessageParam(*mText & 0xf);
    mText++;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageFiles.GetMessage(0x100010c, messageIndex);
    mIsInserting = TRUE;
    return FALSE;
}

BOOL MessagePrinter::InsertNpcName() {
    s32 messageIndex;

    mText++;
    messageIndex = GetMessageParam(*mText & 0xf);
    mText++;
    mText++;
    mReturnText = mText;
    mText = (u8 *) gMessageFiles.GetMessage(0x100010b, messageIndex);
    mIsInserting = TRUE;
    return FALSE;
}
