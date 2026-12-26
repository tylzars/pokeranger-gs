#pragma once

#include "ov004/code_0227e120.h"
#include "types.h"

// A scroll bar: its screen object, step task, position, drag start, track length, size, thumb offset, state, event of
// the last step and input flag.
typedef struct ScrollBar {
    /* 00 */ struct OamRange *mResource;
    /* 04 */ u8 mUnk_04[8];
    /* 0c */ TaskEntry *mTask;
    /* 10 */ u16 mX;
    /* 12 */ u16 mY;
    /* 14 */ u16 mDragStartTouch[2];
    /* 18 */ u8 mDragStartOffset;
    /* 19 */ u8 mTrackLength;
    /* 1a */ u8 mOffset;
    /* 1b */ u8 mSizeIndex;
    /* 1c */ u8 mState;
    /* 1d */ u8 mEvent;
    /* 1e */ u8 mInputDisabled;
} ScrollBar;

#ifdef __cplusplus
extern "C" {
#endif

extern ScrollBar *gScrollBar;

u8 GetScrollBarOffset(void);
u8 GetScrollBarEvent(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void PlaceScrollBarWrapper(s32 a0);

#ifdef __cplusplus
}
#endif

// Values of ScrollBar.mState; the two hold states have the value of the arrow part being held.
enum {
    SCROLL_BAR_STATE_IDLE,
    SCROLL_BAR_STATE_DRAG,
    SCROLL_BAR_STATE_HOLD_ARROW_UP,
    SCROLL_BAR_STATE_HOLD_ARROW_DOWN,
};

enum {
    SCROLL_BAR_EVENT_NONE,
    SCROLL_BAR_EVENT_THUMB_PRESSED,
    SCROLL_BAR_EVENT_THUMB_DRAGGED,
    SCROLL_BAR_EVENT_OFFSET_SETTLED,
    SCROLL_BAR_EVENT_ARROW_UP_PRESSED,
    SCROLL_BAR_EVENT_ARROW_UP_RELEASED,
    SCROLL_BAR_EVENT_ARROW_DOWN_PRESSED,
    SCROLL_BAR_EVENT_ARROW_DOWN_RELEASED,
};

#ifdef __cplusplus
extern "C" {
#endif

void EnableScrollBarInput(void);
void DisableScrollBarInput(void);
void AdvanceScrollBar(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gScrollBarLengths[];

void AdvanceScrollBarDrag(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void SetScrollBarDragSound(s32 targetOffset);
void StartScrollBarArrowHold(int arrow);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void MoveScrollBarToTouch(void);

#ifdef __cplusplus
}
#endif

// Parts of the bar that can be touched, as returned by GetPressedScrollBarPart (0 = none).
enum {
    SCROLL_BAR_PART_THUMB = 1,
    SCROLL_BAR_PART_ARROW_UP,
    SCROLL_BAR_PART_ARROW_DOWN,
    SCROLL_BAR_PART_TRACK,
};

#ifdef __cplusplus
extern "C" {
#endif

int GetPressedScrollBarPart(void);
int GetTouchedScrollBarArrow(int unusedArg);

#ifdef __cplusplus
}
#endif

#include "ov004/code_022971ac.h"

#ifdef __cplusplus
extern "C" {
#endif

void GetScrollBarPartRect(s32 part, Rect *rect);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void PlaceScrollBar(s32 offset);
void CreateApScan(void);

#ifdef __cplusplus
}
#endif
