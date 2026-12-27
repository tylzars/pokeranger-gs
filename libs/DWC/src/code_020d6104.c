#include "code_020d6104.h"
#include "code_020d56fc.h"

s32 MeasureNextChannel(s32 a0);

void MeasureChannelCallback(struct WirelessMessage *message) {
    u16 channel;
    u16 ratio;
    s32 result;
    u16 *p;

    if (message->mResultCode != 0) {
        WhSetError(message->mResultCode);
        WhSetSysState(9);
        return;
    }
    ratio = message->mBusyRatio;
    channel = message->mReplyState;
    p = &gWirelessHelperGlobals.mWork->mLowestBusyRatio;
    if (gWirelessHelperGlobals.mWork->mLowestBusyRatio > ratio) {
        *p = ratio;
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
