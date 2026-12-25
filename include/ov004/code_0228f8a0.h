#pragma once

#include "ov004/edit_keyboard_create.h"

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
