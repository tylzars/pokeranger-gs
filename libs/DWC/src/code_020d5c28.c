#include "types.h"
#include "code_020d56fc.h"
#include "code_02086394.h"
#include "ov027/code_020d57fc.h"
#include "code_02085d68.h"
#include "code_020d6668.h"
#include "main/code_02049d20.h"

s32 WhEndChildMp(void) {
    s32 result;

    WhSetSysState(WH_SYSSTATE_BUSY);
    result = WM_EndMP(WhEndChildMpCallback);
    if (result == WIRELESS_CALL_QUEUED) {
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
        WhSetSysState(WH_SYSSTATE_ERROR);
    }
}

s32 WhEndChild(void) {
    s32 result;

    WhSetSysState(WH_SYSSTATE_BUSY);
    result = WM_Disconnect(WhEndChildCallback, 0);
    if (result == WIRELESS_CALL_QUEUED) {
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
    WhSetSysState(WH_SYSSTATE_IDLE);
}

s32 WhStartShutDown(void) {
    s32 result;

    WhSetSysState(WH_SYSSTATE_BUSY);
    result = WM_Reset(WhShutDownCallback);
    if (result == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    WhSetError(result);
    return 0;
}

void WhShutDownCallback(struct WirelessMessage *message) {
    if (message->mResultCode != 0) {
        WhSetSysState(WH_SYSSTATE_ERROR);
        WhSetError(message->mResultCode);
        return;
    }
    WhSetSysState(WH_SYSSTATE_IDLE);
}
