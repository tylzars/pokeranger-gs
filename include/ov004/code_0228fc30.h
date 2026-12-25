#pragma once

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
