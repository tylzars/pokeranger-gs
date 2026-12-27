#include "types.h"
#include "code_020d56fc.h"
#include "code_02086394.h"
#include "ov027/code_020d57fc.h"
#include "code_02085d68.h"
#include "code_020d6668.h"

s32 WhEndChildMp(void) {
    s32 result;

    WhSetSysState(3);
    result = WM_EndMP(WhEndChildMpCallback);
    if (result == 2) {
        return 1;
    }
    WhSetError(result);
    return 0;
}

void WhEndChildMpCallback(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        WhSetError(message->mResultCode);
        WhFinalize();
        return;
    }
    if (WhEndChild() == 0) {
        WhSetSysState(9);
    }
}

s32 WhEndChild(void) {
    s32 result;

    WhSetSysState(3);
    result = WM_Disconnect(WhEndChildCallback, 0);
    if (result == 2) {
        return 1;
    }
    WhSetError(result);
    WhShutDownOrFail();
    return 0;
}

void WhEndChildCallback(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        WhSetError(message->mResultCode);
        return;
    }
    WhSetSysState(1);
}

s32 WhStartShutDown(void) {
    s32 result;

    WhSetSysState(3);
    result = WM_Reset(WhShutDownCallback);
    if (result == 2) {
        return 1;
    }
    WhSetError(result);
    return 0;
}

void WhShutDownCallback(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        WhSetSysState(9);
        WhSetError(message->mResultCode);
        return;
    }
    WhSetSysState(1);
}
