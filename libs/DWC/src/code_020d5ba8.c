#include "types.h"
#include "code_02085aec.h"
#include "ov027/code_020d57fc.h"
#include "code_020d56fc.h"

s32 WhEndParent(void) {
    s32 v1;

    v1 = WM_EndParent(WhEndParentCallback);
    if (v1 == 2) {
        return 1;
    }
    WhSetError(v1);
    return 0;
}

void WhEndParentCallback(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        WhSetError(message->mResultCode);
        return;
    }
    WhSetSysState(1);
}
