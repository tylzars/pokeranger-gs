#include "ov004/scroll_bar.h"
#include "types.h"

extern struct ScrollBar *gScrollBar;

u8 GetScrollBarOffset(void) {
    return gScrollBar->mOffset;
}

u8 GetScrollBarEvent(void) {
    return gScrollBar->mEvent;
}
