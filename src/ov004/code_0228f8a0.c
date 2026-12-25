#include "ov004/edit_keyboard_create.h"
#include "ov004/sound_data.h"
#include "ov004/scroll_bar.h"
#include "ov004/code_0228fc30.h"
#include "ov004/code_0228f8a0.h"
#include "types.h"

int GetPressedScrollBarPart(void);
void MoveScrollBarToTouch(void);
extern struct ScrollBar *gScrollBar;
void AdvanceScrollBarDrag(void);
void StartScrollBarArrowHold(int arrow);
BOOL func_ov004_02297d38(u16 *output);
int GetTouchedScrollBarArrow(int unusedArg);

void EnableScrollBarInput(void) {
    gScrollBar->mInputDisabled = 0;
}

void DisableScrollBarInput(void) {
    gScrollBar->mInputDisabled = 1;
}

void AdvanceScrollBar(TaskEntry *task, void *arg) {
    gScrollBar->mEvent = SCROLL_BAR_EVENT_NONE;
    switch (gScrollBar->mState) {
        case SCROLL_BAR_STATE_IDLE:
            if (gScrollBar->mInputDisabled == 0) {
                switch (GetPressedScrollBarPart()) {
                    case SCROLL_BAR_PART_THUMB:
                        if (gScrollBar->mSizeIndex != 0) {
                            StartSoundSeq(0x16);
                            SetSoundSeqVolume(0);
                            gScrollBar->mEvent = SCROLL_BAR_EVENT_THUMB_PRESSED;
                            func_ov004_02297d38(gScrollBar->mDragStartTouch);
                            gScrollBar->mDragStartOffset = gScrollBar->mOffset;
                            gScrollBar->mState = SCROLL_BAR_STATE_DRAG;
                        }
                        break;
                    case SCROLL_BAR_PART_ARROW_UP:
                        StartScrollBarArrowHold(SCROLL_BAR_PART_ARROW_UP);
                        break;
                    case SCROLL_BAR_PART_ARROW_DOWN:
                        StartScrollBarArrowHold(SCROLL_BAR_PART_ARROW_DOWN);
                        break;
                    case SCROLL_BAR_PART_TRACK:
                        MoveScrollBarToTouch();
                        break;
                }
            }
            break;
        case SCROLL_BAR_STATE_DRAG:
            AdvanceScrollBarDrag();
            break;
        case SCROLL_BAR_STATE_HOLD_ARROW_UP:
            if (GetTouchedScrollBarArrow(SCROLL_BAR_PART_ARROW_UP) != SCROLL_BAR_PART_ARROW_UP) {
                gScrollBar->mEvent = SCROLL_BAR_EVENT_ARROW_UP_RELEASED;
                gScrollBar->mState = SCROLL_BAR_STATE_IDLE;
            } else if (GetPressedScrollBarPart() == SCROLL_BAR_PART_ARROW_UP) {
                StartScrollBarArrowHold(SCROLL_BAR_PART_ARROW_UP);
            }
            break;
        case SCROLL_BAR_STATE_HOLD_ARROW_DOWN:
            if (GetTouchedScrollBarArrow(SCROLL_BAR_PART_ARROW_DOWN) != SCROLL_BAR_PART_ARROW_DOWN) {
                gScrollBar->mEvent = SCROLL_BAR_EVENT_ARROW_DOWN_RELEASED;
                gScrollBar->mState = SCROLL_BAR_STATE_IDLE;
            } else if (GetPressedScrollBarPart() == SCROLL_BAR_PART_ARROW_DOWN) {
                StartScrollBarArrowHold(SCROLL_BAR_PART_ARROW_DOWN);
            }
            break;
    }
}
