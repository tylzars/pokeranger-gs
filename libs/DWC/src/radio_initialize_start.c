#include "indication_and_port_callbacks.h"
#include "radio_indication_callback.h"
#include "wireless_initialize_request.h"
#include "parent_and_child_end.h"
#include "Commu/Wireless/WhFunctions.h"

s32 WhStartInitialize(void) {
    s32 result;

    WhSetSysState(WH_SYSSTATE_BUSY);
    result = WM_Initialize(gWirelessHelperGlobals.mWork, WhStartInitializeCallback, 2);
    if (result == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    WhSetError(result);
    WhSetSysState(WH_SYSSTATE_FATAL);
    return 0;
}

void WhStartInitializeCallback(struct WirelessMessage *message) {
    s32 result;

    if (message->mResultCode != 0) {
        WhSetError(message->mResultCode);
        WhSetSysState(WH_SYSSTATE_FATAL);
        return;
    }
    result = WM_SetIndCallback(WhWmIndicationCallback);
    if (result != 0) {
        WhSetError(result);
        WhSetSysState(WH_SYSSTATE_FATAL);
        return;
    }
    WhSetSysState(WH_SYSSTATE_IDLE);
}
