#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

// The on-screen message box: its box, text and button OAM ranges, text canvas, task, mKind, the timed and close wait
// counters and mResult (-2 unset, -1 none yet, else the button index).
typedef struct MessageBox {
    /* 00 */ OamRange *mBox;
    /* 04 */ OamRange *mText;
    /* 08 */ OamRange *mButtons[2];
    /* 10 */ void *mTextCanvas;
    /* 14 */ TaskEntry *mTask;
    /* 18 */ u16 mTimedFrames;
    /* 1a */ s8 mBrightness;
    /* 1b */ s8 mResult;
    /* 1c */ u8 mKind;
    /* 1d */ u8 mCloseWaitFrames;
    /* 1e */ u8 mAdjustBrightness;
} MessageBox;

#ifdef __cplusplus
extern "C" {
#endif

extern MessageBox *gMessageBox;

void CloseMessageBox(void);
int GetMessageBoxResult(void);

#ifdef __cplusplus
}
#endif
