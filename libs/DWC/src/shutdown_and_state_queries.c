#include "shutdown_and_state_queries.h"
#include "wireless_parameter_requests.h"
#include "data_send_and_link_state.h"
#include "parent_and_child_end.h"
#include "Commu/Wireless/WhFunctions.h"

void WhShutDownOrFail(void) {
    if (gWirelessHelperGlobals.mWork->mSysState == WH_SYSSTATE_SCANNING) {
        for (;;) {
        }
    }
    if (WhStartShutDown() != 0) {
        return;
    }
    WhSetSysState(WH_SYSSTATE_FATAL);
}

void WhFinalize(void) {
    if (gWirelessHelperGlobals.mWork->mSysState == WH_SYSSTATE_IDLE) {
        return;
    }
    if (gWirelessHelperGlobals.mWork->mSysState != WH_SYSSTATE_KEYSHARING &&
        gWirelessHelperGlobals.mWork->mSysState != WH_SYSSTATE_DATASHARING &&
        gWirelessHelperGlobals.mWork->mSysState != WH_SYSSTATE_CONNECTED) {
        WhSetSysState(WH_SYSSTATE_BUSY);
        WhShutDownOrFail();
        return;
    }
    WhSetSysState(WH_SYSSTATE_BUSY);
    switch (gWirelessHelperGlobals.mWork->mConnectMode) {
        case WH_CONNECT_MODE_CHILD_KEYSHARING:
            break;
        case WH_CONNECT_MODE_PARENT_KEYSHARING:
            break;
        case WH_CONNECT_MODE_CHILD:
        case WH_CONNECT_MODE_CHILD_DATASHARING:
            if (WhEndChildMp() == 0) {
                WhShutDownOrFail();
            }
            break;
        case WH_CONNECT_MODE_PARENT:
        case WH_CONNECT_MODE_PARENT_DATASHARING:
            if (WhEndParentMp() == 0) {
                WhShutDownOrFail();
            }
            break;
    }
}

s32 WhEnd(void) {
    WhSetSysState(WH_SYSSTATE_BUSY);
    if (WM_End(WhEndCallback) == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    WhSetSysState(WH_SYSSTATE_ERROR);
    return 0;
}

s32 WhGetAid(void) {
    return gWirelessHelperGlobals.mWork->mAid;
}

s32 WhIsIdle(void) {
    return gWirelessHelperGlobals.mWork->mSysState == WH_SYSSTATE_IDLE;
}

s32 WhIsBusy(void) {
    return gWirelessHelperGlobals.mWork->mSysState == WH_SYSSTATE_BUSY;
}

s32 WhIsError(void) {
    return gWirelessHelperGlobals.mWork->mSysState == WH_SYSSTATE_ERROR;
}

s32 WhIsScanning(void) {
    struct WirelessHelperWork *work;

    work = gWirelessHelperGlobals.mWork;
    if (work != 0) {
        return work->mSysState == WH_SYSSTATE_SCANNING;
    }
    return 0;
}

void WhSetGameInfo(void *userGameInfo, s32 userGameInfoSize, s32 ggid, s32 tgid) {
    if (gWirelessHelperGlobals.mWork->mSysState != WH_SYSSTATE_CONNECTED) {
        return;
    }
    WM_SetGameInfo(0, userGameInfo, userGameInfoSize, ggid, tgid, 1);
}

void WhClearBeaconSentCount(void) {
    gWirelessHelperGlobals.mWork->mBeaconSentCount = 0;
}

s32 WhIsEntryClosed(void) {
    return gWirelessHelperGlobals.mWork->mIsEntryClosed;
}
