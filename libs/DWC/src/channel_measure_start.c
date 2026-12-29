#include "wireless_measure_channel_request.h"
#include "channel_measure_start.h"

s32 WhStartMeasureChannel(s32 callback, s32 channel) {
    return WM_MeasureChannel(callback, 3, 0x11, channel, 0x1e);
}
