#include "ov004/code_0228f6fc.h"
#include "ov004/code_0228fa54.h"
#include "ov004/code_0227e698.h"
#include "ov004/code_0228fb24.h"
#include "ov004/code_0228fde0.h"
#include "ov004/code_02297854.h"
#include "ov004/code_02297d38.h"
#include "ov004/sound_data.h"
#include "types.h"

void AdvanceScrollBarDrag(void) {
    if (IsTouchDownInRect(&data_ov004_022aff10)) {
        u16 v1[2];
        func_ov004_02297d38(v1);
        if (v1[0] >= gScrollBar->mUnk_10.mUnk_00 - 30) {
            s32 v2 = gScrollBar->mUnk_18 + (v1[1] - gScrollBar->mUnk_14.mUnk_02);
            if (v2 < 0) {
                v2 = 0;
            } else {
                s32 v3 = gScrollBar->mUnk_19 - data_ov004_022afd4c[gScrollBar->mUnk_1b];
                if (v2 >= v3) {
                    v2 = v3;
                }
            }
            SetScrollBarDragSound(v2);
            PlaceScrollBar(v2);
            gScrollBar->mUnk_1d = 2;
            return;
        }
    }
    StopSoundSeq();
    gScrollBar->mUnk_1c = 0;
    gScrollBar->mUnk_1d = 3;
}

const u8 data_ov004_022afd4c[3] = {0x55, 0x36, 0x1e};
