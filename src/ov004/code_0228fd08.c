#include "ov004/code_0228f6fc.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228fa54.h"
#include "ov004/code_0228fd08.h"
#include "types.h"
#include "ov004/scroll_bar.h"

void GetScrollBarPartRect(s32 part, Rect *rect) {
    s32 v1 = gScrollBar->mX;
    rect->mX = v1;
    rect->mRight = v1 + 12;
    switch (part) {
        case 1:
            rect->mY = gScrollBar->mY + gScrollBar->mOffset;
            rect->mBottom = rect->mY + data_ov004_022afd4c[gScrollBar->mSizeIndex];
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
