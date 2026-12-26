#include "ov004/code_0227e120.h"
#include "ov004/code_0228f544.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228f758.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02297538.h"
#include "ov004/code_02298698.h"
#include "registers.h"
#include "types.h"
#include "mi_memory.h"
#include "ov004/sound_data.h"
#include "ov004/code_0229768c.h"
#include "code_020724c8.h"
#include "ov004/code_0228fe1c.h"
#include "ov004/ap_store.h"

ScrollBar *gScrollBar;

const u8 gScrollBarImageIds[4] = {0x10, 0xf, 0xe, 0};

void CreateScrollBar(s32 a0, s32 a1, u16 a2, u16 a3, s32 a4) {
    ScrollBar *v1;

    v1 = (ScrollBar *) AllocZeroedExpHeapBlock(0x20, 4);
    gScrollBar = v1;
    v1->mSizeIndex = a0;
    gScrollBar->mTrackLength = a1;
    gScrollBar->mOffset = a4;
    SetPosition(a2, a3, &gScrollBar->mX);
    gScrollBar->mResource = CreateOamRangeFromNceImage(0, gScrollBarImageIds[a0], 1);
    SetOamRangePosition(gScrollBar->mResource, -1, a2, a3 + a4);
    SetOamRangePriority(gScrollBar->mResource, -1, 1);
    gScrollBar->mTask = AddTask(0, AdvanceScrollBar, NULL, 0x80);
}

void ReleaseScrollBar(void) {
    RemoveTaskEntryWrapper(0, gScrollBar->mTask);
    DeleteOamRange(gScrollBar->mResource);
    FreeExpHeapBlockAndClearPointer(&gScrollBar);
}

u8 GetScrollBarOffset(void) {
    return gScrollBar->mOffset;
}

u8 GetScrollBarEvent(void) {
    return gScrollBar->mEvent;
}

void PlaceScrollBarWrapper(s32 a0) {
    PlaceScrollBar(a0);
}

int GetPressedScrollBarPart(void);
void MoveScrollBarToTouch(void);
void AdvanceScrollBarDrag(void);
void StartScrollBarArrowHold(int arrow);
BOOL GetTouchPoint(u16 *output);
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
        u16 v1[2];
        GetTouchPoint(v1);
        if (v1[0] >= gScrollBar->mX - 30) {
            s32 v2 = gScrollBar->mDragStartOffset + (v1[1] - gScrollBar->mDragStartTouch[1]);
            if (v2 < 0) {
                v2 = 0;
            } else {
                s32 v3 = gScrollBar->mTrackLength - gScrollBarLengths[gScrollBar->mSizeIndex];
                if (v2 >= v3) {
                    v2 = v3;
                }
            }
            SetScrollBarDragSound(v2);
            PlaceScrollBar(v2);
            gScrollBar->mEvent = 2;
            return;
        }
    }
    StopSoundSeq();
    gScrollBar->mState = 0;
    gScrollBar->mEvent = 3;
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
    u16 v1[2];
    s32 v2;
    s32 v3;
    GetTouchPoint(v1);
    v2 = gScrollBarLengths[gScrollBar->mSizeIndex];
    v3 = v1[1] - gScrollBar->mY - ((u32) v2 >> 1);
    if (v3 < 0) {
        v3 = 0;
    } else {
        s32 v4 = gScrollBar->mTrackLength - v2;
        if (v3 >= v4) {
            v3 = v4;
        }
    }
    PlaceScrollBar(v3);
    gScrollBar->mEvent = 3;
}

void GetScrollBarPartRect(s32 part, Rect *rect);
BOOL IsTouchDownInRect(const Rect *rect);
BOOL IsTouchPressedOrRepeatedInRect(const Rect *rect);
BOOL IsTouchPressedInRect(const Rect *rect);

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
    s32 v1 = gScrollBar->mX;
    rect->mX = v1;
    rect->mRight = v1 + 12;
    switch (part) {
        case 1:
            rect->mY = gScrollBar->mY + gScrollBar->mOffset;
            rect->mBottom = rect->mY + gScrollBarLengths[gScrollBar->mSizeIndex];
            break;
        case 2:
            rect->mY = gScrollBar->mY - 13;
            rect->mBottom = gScrollBar->mY;
            break;
        case 3:
            rect->mY = gScrollBar->mY + gScrollBar->mTrackLength;
            rect->mBottom = rect->mY + 13;
            break;
        case 4:
            v1 = gScrollBar->mY;
            rect->mY = v1;
            rect->mBottom = v1 + gScrollBar->mTrackLength;
            break;
    }
}

void *AllocZeroedExpHeapBlock(u32 size, s32 alignment);
void SetOamRangePosition(OamRange *range, s32 index, u32 xPos, u32 yPos);

void PlaceScrollBar(s32 offset) {
    ScrollBar *scrollBar = gScrollBar;
    SetOamRangePosition(scrollBar->mResource, -1, scrollBar->mX, offset + scrollBar->mY);
    gScrollBar->mOffset = offset;
}
