#include "ov004/edit_keyboard_create.h"
#include "ov004/scroll_bar.h"
#include "ov004/ap_scan.h"
#include "ov004/ap_store.h"
#include "ov004/code_0228fde0.h"
#include "types.h"

void *func_ov004_022975e8(u32 size, s32 alignment);
extern struct ApScan *gApScan;
void func_ov004_02296274(OamRange *range, s32 index, u32 xPos, u32 yPos);
extern struct ScrollBar *gScrollBar;

void PlaceScrollBar(s32 offset) {
    ScrollBar *scrollBar = gScrollBar;
    func_ov004_02296274(scrollBar->mResource, -1, scrollBar->mX, offset + scrollBar->mY);
    gScrollBar->mOffset = offset;
}

void CreateApScan(void) {
    if (gApScan == NULL) {
        gApScan = func_ov004_022975e8(0x1e60, HEAP_ALIGN_CACHE_LINE);
    }
}
