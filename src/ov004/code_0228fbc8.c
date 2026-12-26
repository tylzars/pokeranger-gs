#include "ov004/code_0228f6fc.h"
#include "ov004/code_0228fa54.h"
#include "ov004/code_0228fbc8.h"
#include "ov004/code_0228fde0.h"
#include "ov004/code_02297d38.h"
#include "types.h"
#include "ov004/scroll_bar.h"

void MoveScrollBarToTouch(void) {
    u16 v1[2];
    s32 v2;
    s32 v3;
    func_ov004_02297d38(v1);
    v2 = data_ov004_022afd4c[gScrollBar->mSizeIndex];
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
