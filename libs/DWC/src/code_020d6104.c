#include "code_020d6104.h"
#include "ov027/code_020d57fc.h"

void MeasureChannelCallback(struct WirelessMessage *message) {
    u16 channel;
    u16 ratio;
    s32 result;
    u16 *lowestRatio;

    if (message->mResultCode != 0) {
        WhSetError(message->mResultCode);
        WhSetSysState(9);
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
    if (result == 0x18) {
        WhSetSysState(7);
        return;
    }
    if (result != 2) {
        WhSetSysState(9);
    }
}
