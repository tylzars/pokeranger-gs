#include "ov004/code_0228f6fc.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228fa54.h"
#include "ov004/code_0228fd08.h"
#include "types.h"

void GetScrollBarPartRect(s32 part, Rect *rect) {
    s32 v1 = gScrollBar->mUnk_10.mUnk_00;
    rect->mX = v1;
    rect->mRight = v1 + 12;
    switch (part) {
        case 1:
            rect->mY = gScrollBar->mUnk_10.mUnk_02 + gScrollBar->mUnk_1a;
            rect->mBottom = rect->mY + data_ov004_022afd4c[gScrollBar->mUnk_1b];
            break;
        case 2:
            rect->mY = gScrollBar->mUnk_10.mUnk_02 - 13;
            rect->mBottom = gScrollBar->mUnk_10.mUnk_02;
            break;
        case 3:
            rect->mY = gScrollBar->mUnk_10.mUnk_02 + gScrollBar->mUnk_19;
            rect->mBottom = rect->mY + 13;
            break;
        case 4:
            v1 = gScrollBar->mUnk_10.mUnk_02;
            rect->mY = v1;
            rect->mBottom = v1 + gScrollBar->mUnk_19;
            break;
    }
}
