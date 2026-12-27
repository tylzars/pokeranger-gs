#include "code_020d6104.h"
#include "code_020d56fc.h"

s32 MeasureNextChannel(s32 a0);

void MeasureChannelCallback(struct WirelessMessage *message) {
    u16 v1;
    u16 v2;
    s32 v7;
    u16 *p;

    if (message->mResultCode != 0) {
        WhSetError(message->mResultCode);
        WhSetSysState(9);
        return;
    }
    v2 = message->mBusyRatio;
    v1 = message->mReplyState;
    p = &data_ov027_020eacb4.mWork->mLowestBusyRatio;
    if (data_ov027_020eacb4.mWork->mLowestBusyRatio > v2) {
        *p = v2;
        data_ov027_020eacb4.mWork->mLowestBusyChannelMask = 1 << (v1 - 1);
    } else if (data_ov027_020eacb4.mWork->mLowestBusyRatio == v2) {
        data_ov027_020eacb4.mWork->mLowestBusyChannelMask = data_ov027_020eacb4.mWork->mLowestBusyChannelMask | (1 << (v1 - 1));
    }
    v7 = MeasureNextChannel((u16) (v1 + 1));
    if (v7 == 0x18) {
        WhSetSysState(7);
        return;
    }
    if (v7 != 2) {
        WhSetSysState(9);
    }
}
