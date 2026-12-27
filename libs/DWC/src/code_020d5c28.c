#include "types.h"
#include "code_020d56fc.h"
#include "code_02086394.h"
#include "ov027/code_020d57fc.h"
#include "code_02085d68.h"
#include "code_020d6668.h"

s32 WhEndChildMp(void) {
    s32 v1;

    WhSetSysState(3);
    v1 = WM_EndMP(WhEndChildMpCallback);
    if (v1 == 2) {
        return 1;
    }
    WhSetError(v1);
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
    s32 v1;

    WhSetSysState(3);
    v1 = WM_Disconnect(WhEndChildCallback, 0);
    if (v1 == 2) {
        return 1;
    }
    WhSetError(v1);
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
    s32 v1;

    WhSetSysState(3);
    v1 = WM_Reset(WhShutDownCallback);
    if (v1 == 2) {
        return 1;
    }
    WhSetError(v1);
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
