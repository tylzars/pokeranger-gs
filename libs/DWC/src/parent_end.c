#include "wireless_end_parent_and_scan.h"
#include "parent_and_child_end.h"
#include "Commu/Wireless/WhFunctions.h"

s32 WhEndParent(void) {
    s32 result;

    result = WM_EndParent(WhEndParentCallback);
    if (result == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    WhSetError(result);
    return 0;
}

void WhEndParentCallback(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        WhSetError(message->mResultCode);
        return;
    }
    WhSetSysState(WH_SYSSTATE_IDLE);
}
