#include "code_020d64b4.h"
#include "code_02085048.h"
#include "code_020d56fc.h"

void WhPortCallback(struct WirelessMessage *a0);

s32 WhConnectAsParent(s32 mode, s32 tgid, s32 channel, u32 maxEntry, u16 beaconPeriod, s32 entryFlag) {
    data_ov027_020eacb4.mWork->mReceiveBufferSize = 0x1c0;
    data_ov027_020eacb4.mWork->mSendBufferSize = 0xe0;
    data_ov027_020eacb4.mWork->mConnectMode = mode;
    WhSetSysState(3);
    data_ov027_020eacb4.mWork->mParentParam.mTgid = tgid;
    data_ov027_020eacb4.mWork->mParentParam.mChannel = channel;
    data_ov027_020eacb4.mWork->mParentParam.mBeaconPeriod = beaconPeriod;
    switch (mode) {
        case 0:
            data_ov027_020eacb4.mWork->mParentParam.mParentMaxSize = 0xc0;
            if (maxEntry >= 5) {
                data_ov027_020eacb4.mWork->mParentParam.mChildMaxSize = 0xc;
            } else {
                data_ov027_020eacb4.mWork->mParentParam.mChildMaxSize = 0x26;
            }
            break;
        case 4:
            data_ov027_020eacb4.mWork->mParentParam.mParentMaxSize = 0x64;
            data_ov027_020eacb4.mWork->mParentParam.mChildMaxSize = 0xc;
            break;
    }
    data_ov027_020eacb4.mWork->mParentParam.mMaxEntry = maxEntry;
    data_ov027_020eacb4.mWork->mParentParam.mCsFlag = 0;
    data_ov027_020eacb4.mWork->mParentParam.mMultiBootFlag = 0;
    data_ov027_020eacb4.mWork->mParentParam.mEntryFlag = entryFlag;
    data_ov027_020eacb4.mWork->mParentParam.mKsFlag = mode == 2 ? 1 : 0;
    switch (mode) {
        case 0:
        case 2:
        case 4:
            return WhSetParentParam();
    }
    return 0;
}

void WhSetReceiveFunc(void (*receiveFunc)(s32 receiveFunc, u8 *port, s32 a2), s32 port) {
    data_ov027_020eacb4.mWork->mReceiveFunc = receiveFunc;
    if (WM_SetPortCallback((u16) port, WhPortCallback, 0) == 0) {
        return;
    }
    WhSetSysState(9);
    for (;;) {
    }
}
