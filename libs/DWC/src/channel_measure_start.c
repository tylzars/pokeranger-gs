#include "wm_wireless.h"
#include "channel.h"

s32 WhStartMeasureChannel(s32 callback, s32 channel) {
    return WM_MeasureChannel(callback, 3, 0x11, channel, 0x1e);
}
