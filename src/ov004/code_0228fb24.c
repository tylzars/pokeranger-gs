#include "ov004/sound_data.h"
#include "ov004/scroll_bar.h"
#include "ov004/code_0228fc30.h"
#include "ov004/code_0228f8a0.h"
#include "ov004/code_0228fb24.h"
#include "types.h"
#include "code_020724c8.h"

extern struct ScrollBar *gScrollBar;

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
