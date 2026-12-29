#include "parent_mp_start.h"
#include "wireless_start_mp_request.h"
#include "Commu/Wireless/WhFunctions.h"

s32 WhStartParentMp(void) {
    struct WirelessHelperWork *work;
    s32 result;

    if ((u32) (gWirelessHelperGlobals.mWork->mSysState - WH_SYSSTATE_CONNECTED) <= 2) {
        return 1;
    }
    WhSetSysState(WH_SYSSTATE_CONNECTED);
    work = gWirelessHelperGlobals.mWork;
    result = WM_StartMP(WhStartParentMpCallback, (u32) work->mReceiveBuffer, (u16) work->mReceiveBufferSize,
                        (u32) work->mSendBuffer, (u16) work->mSendBufferSize, 1);
    if (result == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    WhSetError(result);
    return 0;
}

void WhStartParentMpCallback(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        WhSetError(message->mResultCode);
        WhSetSysState(WH_SYSSTATE_ERROR);
        return;
    }
    switch (message->mState) {
        case WIRELESS_STATE_EXCHANGE_BEGUN:
            if (gWirelessHelperGlobals.mWork->mConnectMode == WH_CONNECT_MODE_PARENT_KEYSHARING &&
                gWirelessHelperGlobals.mWork->mSysState != WH_SYSSTATE_CONNECTED &&
                gWirelessHelperGlobals.mWork->mSysState == WH_SYSSTATE_KEYSHARING) {
                return;
            }
            WhSetSysState(WH_SYSSTATE_CONNECTED);
            break;
        case WIRELESS_STATE_EXCHANGE_PASS_RECV_BUFFER:
        case WIRELESS_STATE_EXCHANGE_IGNORED_FIRST:
        case WIRELESS_STATE_EXCHANGE_IGNORED_SECOND:
            break;
    }
}
