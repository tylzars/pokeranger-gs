#include "code_020d56fc.h"
#include "code_02079d64.h"
#include "code_020858dc.h"
#include "code_020d57c4.h"
#include "code_020d5524.h"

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
    struct WirelessHelperWork *v1;

    v1 = gWirelessHelperGlobals.mWork;
    if ((u32) (v1->mSysState - 9) > 1) {
        v1->mError = error;
    }
    return error;
}

s32 WhSetParentParam(void) {
    s32 v1;

    WhSetSysState(3);
    v1 = WM_SetParentParameter((void (*)(struct WirelessMessage *)) WhSetParentParamCallback,
                               &gWirelessHelperGlobals.mWork->mParentParam);
    if (v1 == 2) {
        return 1;
    }
    WhSetError(v1);
    WhSetSysState(9);
    return 0;
}

struct WirelessHelperGlobals gWirelessHelperGlobals;
