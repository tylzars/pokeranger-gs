#include "types.h"
#include "ov027/code_020d4b68.h"
#include "code_020d56fc.h"
#include "code_02085048.h"
#include "code_020d63f8.h"
#include "code_02085854.h"
#include "ov027/code_020d57fc.h"

s32 WhStartInitialize(void) {
    s32 result;

    WhSetSysState(3);
    result = WM_Initialize(gWirelessHelperGlobals.mWork, WhStartInitializeCallback, 2);
    if (result == 2) {
        return 1;
    }
    WhSetError(result);
    WhSetSysState(0xa);
    return 0;
}

void WhStartInitializeCallback(struct WirelessMessage *message) {
    s32 result;

    if (message->mResultCode != 0) {
        WhSetError(message->mResultCode);
        WhSetSysState(0xa);
        return;
    }
    result = WM_SetIndCallback(WhWmIndicationCallback);
    if (result != 0) {
        WhSetError(result);
        WhSetSysState(0xa);
        return;
    }
    WhSetSysState(1);
}
