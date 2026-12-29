#include "link_level_and_allowed_channel.h"
#include "channel_measure_start.h"
#include "channel_measure_callback.h"
#include "Commu/Wireless/WhFunctions.h"

s32 MeasureNextChannel(s32 channel) {
    u32 nextChannel;
    s32 allowed;

    nextChannel = channel;
    allowed = WM_GetAllowedChannel();
    if (allowed == 0x8000) {
        WhSetError(WIRELESS_RESULT_BAD_PHASE);
        WhSetSysState(WH_SYSSTATE_ERROR);
        return WIRELESS_RESULT_BAD_PHASE;
    }
    if (allowed == 0) {
        WhSetError(WH_ERRCODE_NO_RADIO);
        WhSetSysState(WH_SYSSTATE_ERROR);
        return WH_ERRCODE_NO_MORE_CHANNEL;
    }
    while ((allowed & (1 << nextChannel - 1)) == 0) {
        nextChannel = (u16) (nextChannel + 1);
        if (nextChannel > 0x10) {
            return WH_ERRCODE_NO_MORE_CHANNEL;
        }
    }
    return (u16) WhStartMeasureChannel((s32) MeasureChannelCallback, (s32) nextChannel);
}
