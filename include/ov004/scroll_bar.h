#pragma once

#include "ov004/edit_keyboard_create.h"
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
