#include "channel_measure_callback.h"
#include "parent_and_child_end.h"
#include "Commu/Wireless/WhFunctions.h"

void MeasureChannelCallback(struct WirelessMessage *message) {
    u16 channel;
    u16 ratio;
    s32 result;
    u16 *lowestRatio;

    if (message->mResultCode != 0) {
        WhSetError(message->mResultCode);
        WhSetSysState(WH_SYSSTATE_ERROR);
        return;
    }
    ratio = message->mBusyRatio;
    channel = message->mReplyState;
    lowestRatio = &gWirelessHelperGlobals.mWork->mLowestBusyRatio;
    if (gWirelessHelperGlobals.mWork->mLowestBusyRatio > ratio) {
        *lowestRatio = ratio;
        gWirelessHelperGlobals.mWork->mLowestBusyChannelMask = 1 << (channel - 1);
    } else if (gWirelessHelperGlobals.mWork->mLowestBusyRatio == ratio) {
        gWirelessHelperGlobals.mWork->mLowestBusyChannelMask =
            gWirelessHelperGlobals.mWork->mLowestBusyChannelMask | (1 << (channel - 1));
    }
    result = MeasureNextChannel((u16) (channel + 1));
    if (result == WH_ERRCODE_NO_MORE_CHANNEL) {
        WhSetSysState(WH_SYSSTATE_MEASURECHANNEL);
        return;
    }
    if (result != WIRELESS_CALL_QUEUED) {
        WhSetSysState(WH_SYSSTATE_ERROR);
    }
}
