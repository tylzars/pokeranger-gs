#include "types.h"
#include "code_02085aec.h"
#include "ov027/code_020d57fc.h"
#include "main/code_02049d20.h"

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
