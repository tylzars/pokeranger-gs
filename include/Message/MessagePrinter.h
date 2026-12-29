#pragma once

#include "System/unk_plain_types.h"
#include "System/SoundSystem.h"
#include "System/geometry.h"

struct NNSG2dCharCanvas;
struct CG2DCell;
// The bits of a digit character of a tag in a message that hold its value.
#define MESSAGE_TAG_DIGIT_MASK 0xf
// MessagePrinter.mState, returned by UpdateMessage
#define MESSAGE_STATE_STOPPED 0
#define MESSAGE_STATE_TYPING 1
#define MESSAGE_STATE_TYPING_AFTER_SCROLL 2
#define MESSAGE_STATE_WAIT_LINE 3
#define MESSAGE_STATE_SCROLL_LINE 4
#define MESSAGE_STATE_END 5
#define MESSAGE_STATE_CHOICE 6
#define MESSAGE_STATE_WAIT_PAGE 7
#define MESSAGE_STATE_SCROLL_PAGE 8

// Types a message into a text box over frames: tags after '[', waits at line and page breaks, scrolls the lines.
struct MessagePrinter {
    BOOL IsAdvanceInputPressed();
    BOOL IsAdvanceInputDown();
    MessagePrinter();
    ~MessagePrinter();
    BOOL InsertTagF();
    BOOL InsertTagT();
    BOOL InsertTagZ();
    BOOL InsertTagX();
    BOOL InsertNumber();
    BOOL InsertPokemonNameByIndex();
    BOOL InsertNpcNameByIndex();
    BOOL InsertTagFByIndex();
    BOOL InsertTagTByIndex();
    BOOL InsertTagZByIndex();
    BOOL InsertTagXByIndex();
    void ClearBoxAndIcons(s32 color);
    void ForceCharInterval();
    void UnforceCharInterval();
    void SetAutoAdvance(s32 waitFrames);
    void ClearAutoAdvance();
    void SetAutoClose(s32 waitFrames);
    void ClearAutoClose();
    void SetCharInterval(s32 interval);
    void ResetCharInterval();
    void SetColor(s32 color);
    void UpdateInputAndWait();
    BOOL IsMessageActive();
    void SetMessageParam(s32 index, s32 value);
    s32 GetMessageParam(s32 index);
    void Init(struct TextBox *box, s32 oamCount, s32 clearColor);
    void SetIcons(struct CG2DCell *cells, struct Vec2 *positions);
    void StartMessageText(s32 left, s32 top, s32 color, void *text);
    void StopMessageText();
    s32 UpdateMessage();
    BOOL ProcessMessageTag(s32 tag);
    BOOL BreakPage();
    BOOL RequestChoice();
    BOOL BreakLine();
    BOOL ReadColorTag();
    BOOL ReadIntervalTag();
    BOOL ReadResetIntervalTag();
    BOOL InsertIcon();
    BOOL InsertPlayerName();
    BOOL InsertPokemonName();
    BOOL InsertNpcName();
    /* 00 */ struct TextBox *mBox;
    /* 04 */ struct TextBox *mCanvasBox;
    /* 08 */ struct TextCanvas *mTextCanvas;
    /* 0c */ s32 mWidth;
    /* 10 */ s32 mOamCount;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mClearColor;
    /* 1c */ struct CG2DCell *mIconCells;
    /* 20 */ struct Vec2 *mIconPositions;
    /* 24 */ s32 mOamShapes[10];
    /* 4c */ s32 mOamSizes[10];
    /* 74 */ u8 *mText;
    /* 78 */ u8 *mReturnText;
    /* 7c */ BOOL mIsInserting;
    /* 80 */ char mNumberText[0x18];
    /* 98 */ s32 mLineHeight;
    /* 9c */ s32 mState;
    /* a0 */ BOOL mIsIntervalForced;
    /* a4 */ BOOL mIsAutoAdvance;
    /* a8 */ s32 mAutoAdvanceDelay;
    /* ac */ s32 mAutoAdvanceTimer;
    /* b0 */ BOOL mIsAutoClose;
    /* b4 */ s32 mAutoCloseDelay;
    /* b8 */ s32 mAutoCloseTimer;
    /* bc */ s32 mDefaultCharInterval;
    /* c0 */ s32 mCharInterval;
    /* c4 */ s32 mIntervalFrames;
    /* c8 */ s32 mStartX;
    /* cc */ s32 mStartY;
    /* d0 */ s32 mPenX;
    /* d4 */ s32 mPenY;
    /* d8 */ s32 mColor;
    /* dc */ s32 mScrollFrames;
    /* e0 */ s32 mParams[10];
};

void PrintVerticalText(struct TextPrinter *printer, struct TextCanvas *textCanvas, s32 height, s32 left, s32 top,
                       s32 color, u8 *text, s32 centered);

extern const u8 gMessageIconSpaces[];

class CBGText;
