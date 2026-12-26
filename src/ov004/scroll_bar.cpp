#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0228f6fc.h"
#include "ov004/rect.h"
#include "ov004/exp_heap.h"
#include "ov004/scroll_bar.h"
#include "ov004/nce_oam.h"
#include "ov004/code_02298698.h"
#include "ov004/sound_data.h"
#include "ov004/task_input.h"
#include "types.h"
#include "code_020724c8.h"

ScrollBar *gScrollBar;

const u8 gScrollBarImageIds[3] = {0x10, 0xf, 0xe};

void CreateScrollBar(s32 sizeIndex, s32 trackLength, u16 positionX, u16 positionY, s32 offset) {
    ScrollBar *scrollBar;

    scrollBar = (ScrollBar *) AllocZeroedExpHeapBlock(0x20, 4);
    gScrollBar = scrollBar;
    scrollBar->mSizeIndex = sizeIndex;
    gScrollBar->mTrackLength = trackLength;
    gScrollBar->mOffset = offset;
    SetPosition(positionX, positionY, &gScrollBar->mX);
    gScrollBar->mResource = CreateOamRangeFromNceImage(0, gScrollBarImageIds[sizeIndex], 1);
    SetOamRangePosition(gScrollBar->mResource, OAM_RANGE_ALL_ENTRIES, positionX, positionY + offset);
    SetOamRangePriority(gScrollBar->mResource, OAM_RANGE_ALL_ENTRIES, 1);
    gScrollBar->mTask = AddTask(TASK_LIST_MAIN, AdvanceScrollBar, NULL, 0x80);
}

void ReleaseScrollBar(void) {
    RemoveTaskEntryWrapper(TASK_LIST_MAIN, gScrollBar->mTask);
    DeleteOamRange(gScrollBar->mResource);
    FreeExpHeapBlockAndClearPointer(&gScrollBar);
}

u8 GetScrollBarOffset(void) {
    return gScrollBar->mOffset;
}

u8 GetScrollBarEvent(void) {
    return gScrollBar->mEvent;
}

void PlaceScrollBarWrapper(s32 offset) {
    PlaceScrollBar(offset);
}

void EnableScrollBarInput(void) {
    gScrollBar->mInputDisabled = FALSE;
}

void DisableScrollBarInput(void) {
    gScrollBar->mInputDisabled = TRUE;
}

void AdvanceScrollBar(TaskEntry *task, void *arg) {
    gScrollBar->mEvent = SCROLL_BAR_EVENT_NONE;
    switch (gScrollBar->mState) {
        case SCROLL_BAR_STATE_IDLE:
            if (gScrollBar->mInputDisabled == FALSE) {
                switch (GetPressedScrollBarPart()) {
                    case SCROLL_BAR_PART_THUMB:
                        if (gScrollBar->mSizeIndex != 0) {
                            StartSoundSeq(0x16);
                            SetSoundSeqVolume(0);
                            gScrollBar->mEvent = SCROLL_BAR_EVENT_THUMB_PRESSED;
                            GetTouchPoint(gScrollBar->mDragStartTouch);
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

void AdvanceScrollBarDrag(void) {
    if (IsTouchDownInRect(&gTouchScreenRect)) {
        u16 touchPoint[2];
        GetTouchPoint(touchPoint);
        if (touchPoint[0] >= gScrollBar->mX - 30) {
            s32 newOffset = gScrollBar->mDragStartOffset + (touchPoint[1] - gScrollBar->mDragStartTouch[1]);
            if (newOffset < 0) {
                newOffset = 0;
            } else {
                s32 maxOffset = gScrollBar->mTrackLength - gScrollBarLengths[gScrollBar->mSizeIndex];
                if (newOffset >= maxOffset) {
                    newOffset = maxOffset;
                }
            }
            SetScrollBarDragSound(newOffset);
            PlaceScrollBar(newOffset);
            gScrollBar->mEvent = SCROLL_BAR_EVENT_THUMB_DRAGGED;
            return;
        }
    }
    StopSoundSeq();
    gScrollBar->mState = SCROLL_BAR_STATE_IDLE;
    gScrollBar->mEvent = SCROLL_BAR_EVENT_OFFSET_SETTLED;
}

const u8 gScrollBarLengths[3] = {0x55, 0x36, 0x1e};

void SetScrollBarDragSound(s32 targetOffset) {
    s32 distance = gScrollBar->mOffset - targetOffset;
    u32 volume;
    u32 pitch;
    if (distance < 0) {
        distance = -distance;
    }
    if (distance < 2) {
        volume = 0;
    } else if (distance < 6) {
        volume = FX_DivS32(0x7f, 6 - distance);
    } else {
        volume = 0x7f;
    }
    SetSoundSeqVolume(volume);
    if (distance < 2) {
        pitch = -0x100;
    } else if (distance < 6) {
        pitch = FX_DivS32(0x200, 6 - distance) - 0x100;
    } else {
        pitch = 0x100;
    }
    SetSoundSeqTrackPitch(0xffff, pitch);
}

void StartScrollBarArrowHold(int arrow) {
    u8 resultCode;
    gScrollBar->mState = arrow;
    if (arrow == SCROLL_BAR_PART_ARROW_UP) {
        resultCode = SCROLL_BAR_EVENT_ARROW_UP_PRESSED;
    } else {
        resultCode = SCROLL_BAR_EVENT_ARROW_DOWN_PRESSED;
    }
    gScrollBar->mEvent = resultCode;
}

void MoveScrollBarToTouch(void) {
    u16 touchPoint[2];
    GetTouchPoint(touchPoint);
    s32 barLength = gScrollBarLengths[gScrollBar->mSizeIndex];
    s32 newOffset = touchPoint[1] - gScrollBar->mY - ((u32) barLength >> 1);
    if (newOffset < 0) {
        newOffset = 0;
    } else {
        s32 maxOffset = gScrollBar->mTrackLength - barLength;
        if (newOffset >= maxOffset) {
            newOffset = maxOffset;
        }
    }
    PlaceScrollBar(newOffset);
    gScrollBar->mEvent = SCROLL_BAR_EVENT_OFFSET_SETTLED;
}

int GetPressedScrollBarPart(void) {
    int partIndex;
    int pressed;
    Rect partRect;
    GetScrollBarPartRect(SCROLL_BAR_PART_THUMB, &partRect);
    pressed = IsTouchPressedOrRepeatedInRect(&partRect);
    if (pressed != 0) {
        return SCROLL_BAR_PART_THUMB;
    }
    partIndex = SCROLL_BAR_PART_ARROW_UP;
    do {
        GetScrollBarPartRect(partIndex, &partRect);
        pressed = IsTouchPressedOrRepeatedInRect(&partRect);
        if (pressed != 0) {
            return partIndex;
        }
        partIndex = partIndex + 1;
    } while (partIndex <= SCROLL_BAR_PART_ARROW_DOWN);
    GetScrollBarPartRect(SCROLL_BAR_PART_TRACK, &partRect);
    pressed = IsTouchPressedInRect(&partRect);
    if (pressed != 0) {
        return SCROLL_BAR_PART_TRACK;
    }
    return 0;
}

int GetTouchedScrollBarArrow(int unusedArg) {
    int touchDown;
    int part;
    Rect partRect;
    part = SCROLL_BAR_PART_ARROW_UP;
    do {
        GetScrollBarPartRect(part, &partRect);
        touchDown = IsTouchDownInRect(&partRect);
        if (touchDown != 0) {
            return part;
        }
        part = part + 1;
    } while (part <= SCROLL_BAR_PART_ARROW_DOWN);
    return 0;
}

void GetScrollBarPartRect(s32 part, Rect *rect) {
    s32 coordinate = gScrollBar->mX;
    rect->mX = coordinate;
    rect->mRight = coordinate + 12;
    switch (part) {
        case SCROLL_BAR_PART_THUMB:
            rect->mY = gScrollBar->mY + gScrollBar->mOffset;
            rect->mBottom = rect->mY + gScrollBarLengths[gScrollBar->mSizeIndex];
            break;
        case SCROLL_BAR_PART_ARROW_UP:
            rect->mY = gScrollBar->mY - 13;
            rect->mBottom = gScrollBar->mY;
            break;
        case SCROLL_BAR_PART_ARROW_DOWN:
            rect->mY = gScrollBar->mY + gScrollBar->mTrackLength;
            rect->mBottom = rect->mY + 13;
            break;
        case SCROLL_BAR_PART_TRACK:
            coordinate = gScrollBar->mY;
            rect->mY = coordinate;
            rect->mBottom = coordinate + gScrollBar->mTrackLength;
            break;
    }
}

void PlaceScrollBar(s32 offset) {
    ScrollBar *scrollBar = gScrollBar;
    SetOamRangePosition(scrollBar->mResource, OAM_RANGE_ALL_ENTRIES, scrollBar->mX, offset + scrollBar->mY);
    gScrollBar->mOffset = offset;
}
