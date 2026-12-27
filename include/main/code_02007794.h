#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02005e20.h"
#include "code_0206abb0.h"

struct NNSG2dCharCanvas;
struct CG2DCell;
struct Unk01ff8050B;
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
    s32 IsAdvanceInputPressed();
    s32 IsAdvanceInputDown();
    MessagePrinter();
    ~MessagePrinter();
    s32 InsertTagF();
    s32 InsertTagT();
    s32 InsertTagZ();
    s32 InsertTagX();
    s32 InsertNumber();
    s32 InsertPokemonNameByIndex();
    s32 InsertNpcNameByIndex();
    s32 InsertTagFByIndex();
    s32 InsertTagTByIndex();
    s32 InsertTagZByIndex();
    s32 InsertTagXByIndex();
    void ClearBoxAndIcons(s32 a1);
    void ForceCharInterval();
    void UnforceCharInterval();
    void SetAutoAdvance(s32 a1);
    void ClearAutoAdvance();
    void SetAutoClose(s32 a1);
    void ClearAutoClose();
    void SetCharInterval(s32 a1);
    void ResetCharInterval();
    void SetColor(s32 a1);
    void UpdateInputAndWait();
    s32 IsMessageActive();
    void SetMessageParam(s32 a1, s32 a2);
    s32 GetMessageParam(s32 a1);
    void Init(struct TextBox *a1, s32 a2, s32 a3);
    void SetIcons(struct CG2DCell *a1, struct Unk020031ac *a2);
    void StartMessageText(s32 a1, s32 a2, s32 a3, void *a4);
    void StopMessageText();
    s32 UpdateMessage();
    s32 ProcessMessageTag(s32 a1);
    s32 BreakPage();
    s32 RequestChoice();
    s32 BreakLine();
    s32 ReadColorTag();
    s32 ReadIntervalTag();
    s32 ReadResetIntervalTag();
    s32 InsertIcon();
    s32 InsertPlayerName();
    s32 InsertPokemonName();
    s32 InsertNpcName();
    /* 00 */ struct TextBox *mBox;
    /* 04 */ struct TextBox *mCanvasBox;
    /* 08 */ struct Unk0200747cB *mTextCanvas;
    /* 0c */ s32 mWidth;
    /* 10 */ s32 mOamCount;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mClearColor;
    /* 1c */ struct CG2DCell *mIconCells;
    /* 20 */ struct Unk020031ac *mIconPositions;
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

struct NNSG2dCharCanvas;

struct NNSG2dCharCanvas;

void PrintVerticalText(struct TextPrinter *printer, struct Unk0200747cB *textCanvas, s32 height, s32 left, s32 top,
                       s32 color, u8 *text, s32 centered);
