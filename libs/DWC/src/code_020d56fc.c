#include "code_020d56fc.h"
#include "code_02079d64.h"
#include "code_020d57c4.h"
#include "code_020d5524.h"
#include "main/code_02049d20.h"

void ReceiveSyncPlayerData(s32 aid, s32 size, u8 *data) {
    gSyncWork->mHasPlayerData[aid] = 1;
    MI_CpuCopy8(data, &gSyncWork->mPlayerData[aid], sizeof(struct SyncPlayerData));
}

s32 GetSyncPlayerDataSize(void) {
    return sizeof(struct SyncPlayerData);
}

s32 WhSetSysState(s32 state) {
    gWirelessHelperGlobals.mWork->mSysState = state;
    return state;
}

s32 WhSetError(s32 error) {
    struct WirelessHelperWork *work;

    work = gWirelessHelperGlobals.mWork;
    if ((u32) (work->mSysState - WH_SYSSTATE_ERROR) > 1) {
        work->mError = error;
    }
    return error;
}

s32 WhSetParentParam(void) {
    s32 result;

    WhSetSysState(WH_SYSSTATE_BUSY);
    result = WM_SetParentParameter((void (*)(struct WirelessMessage *)) WhSetParentParamCallback,
                                   &gWirelessHelperGlobals.mWork->mParentParam);
    if (result == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    WhSetError(result);
    WhSetSysState(WH_SYSSTATE_ERROR);
    return 0;
}

struct WirelessHelperGlobals gWirelessHelperGlobals;
