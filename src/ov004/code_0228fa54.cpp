#include "ov004/code_0228f6fc.h"
#include "ov004/code_0228fa54.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0228fb24.h"
#include "ov004/code_0228fde0.h"
#include "ov004/code_02297854.h"
#include "ov004/code_02297d38.h"
#include "ov004/sound_data.h"
#include "types.h"
#include "ov004/scroll_bar.h"

void AdvanceScrollBarDrag(void) {
    if (IsTouchDownInRect(&data_ov004_022aff10)) {
        u16 v1[2];
        func_ov004_02297d38(v1);
        if (v1[0] >= gScrollBar->mX - 30) {
            s32 v2 = gScrollBar->mDragStartOffset + (v1[1] - gScrollBar->mDragStartTouch[1]);
            if (v2 < 0) {
                v2 = 0;
            } else {
                s32 v3 = gScrollBar->mTrackLength - data_ov004_022afd4c[gScrollBar->mSizeIndex];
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

const u8 data_ov004_022afd4c[3] = {0x55, 0x36, 0x1e};
