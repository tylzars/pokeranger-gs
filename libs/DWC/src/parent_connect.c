#include "parent_connect.h"
#include "indication_and_port_callbacks.h"
#include "data_send_and_link_state.h"
#include "Commu/Wireless/WhFunctions.h"

s32 WhConnectAsParent(s32 mode, s32 tgid, s32 channel, u32 maxEntry, u16 beaconPeriod, s32 entryFlag) {
    gWirelessHelperGlobals.mWork->mReceiveBufferSize = 0x1c0;
    gWirelessHelperGlobals.mWork->mSendBufferSize = 0xe0;
    gWirelessHelperGlobals.mWork->mConnectMode = mode;
    WhSetSysState(WH_SYSSTATE_BUSY);
    gWirelessHelperGlobals.mWork->mParentParam.mTgid = tgid;
    gWirelessHelperGlobals.mWork->mParentParam.mChannel = channel;
    gWirelessHelperGlobals.mWork->mParentParam.mBeaconPeriod = beaconPeriod;
    switch (mode) {
        case WH_CONNECT_MODE_PARENT:
            gWirelessHelperGlobals.mWork->mParentParam.mParentMaxSize = 0xc0;
            if (maxEntry >= 5) {
                gWirelessHelperGlobals.mWork->mParentParam.mChildMaxSize = 0xc;
            } else {
                gWirelessHelperGlobals.mWork->mParentParam.mChildMaxSize = 0x26;
            }
            break;
        case WH_CONNECT_MODE_PARENT_DATASHARING:
            gWirelessHelperGlobals.mWork->mParentParam.mParentMaxSize = 0x64;
            gWirelessHelperGlobals.mWork->mParentParam.mChildMaxSize = 0xc;
            break;
    }
    gWirelessHelperGlobals.mWork->mParentParam.mMaxEntry = maxEntry;
    gWirelessHelperGlobals.mWork->mParentParam.mCsFlag = 0;
    gWirelessHelperGlobals.mWork->mParentParam.mMultiBootFlag = 0;
    gWirelessHelperGlobals.mWork->mParentParam.mEntryFlag = entryFlag;
    gWirelessHelperGlobals.mWork->mParentParam.mKsFlag = mode == WH_CONNECT_MODE_PARENT_KEYSHARING ? 1 : 0;
    switch (mode) {
        case WH_CONNECT_MODE_PARENT:
        case WH_CONNECT_MODE_PARENT_KEYSHARING:
        case WH_CONNECT_MODE_PARENT_DATASHARING:
            return WhSetParentParam();
    }
    return 0;
}

void WhSetReceiveFunc(void (*receiveFunc)(s32 receiveFunc, u8 *port, s32 length), s32 port) {
    gWirelessHelperGlobals.mWork->mReceiveFunc = receiveFunc;
    if (WM_SetPortCallback((u16) port, WhPortCallback, 0) == 0) {
        return;
    }
    WhSetSysState(WH_SYSSTATE_ERROR);
    for (;;) {
    }
}
