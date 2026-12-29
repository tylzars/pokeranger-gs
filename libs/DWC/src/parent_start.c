#include "parent.h"
#include "wm_wireless.h"
#include "dc.h"
#include "wireless_start.h"
#include "Commu/Wireless/WhFunctions.h"

void WhSetParentParamCallback(struct WirelessMessage *message) {
    s32 resultCode;

    resultCode = message->mResultCode;
    if (resultCode != 0) {
        WhSetError(resultCode);
        WhSetSysState(WH_SYSSTATE_ERROR);
        return;
    }
    if (WhStartParent() != 0) {
        return;
    }
    WhSetSysState(WH_SYSSTATE_ERROR);
}

s32 WhStartParent(void) {
    WMStatus *status;
    s32 result;

    if ((u32) (gWirelessHelperGlobals.mWork->mSysState - WH_SYSSTATE_CONNECTED) <= 2) {
        return 1;
    }
    status = WMi_GetStatusAddress();
    DC_InvalidateRange(&status->mUnk_198, 4);
    status->mUnk_198 = 0;
    DC_FlushRange(&status->mUnk_198, 4);
    result = WM_StartParent(WhStartParentCallbackTwin);
    if (result != WIRELESS_CALL_QUEUED) {
        WhSetError(result);
        return 0;
    }
    gWirelessHelperGlobals.mWork->mAid = 0;
    gWirelessHelperGlobals.mWork->mAidBits = 1;
    return 1;
}
