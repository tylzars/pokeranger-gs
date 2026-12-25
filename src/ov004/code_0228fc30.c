#include "ov004/code_022971ac.h"
#include "ov004/code_0228fc30.h"
#include "types.h"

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
