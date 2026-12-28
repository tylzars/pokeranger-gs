#include "types.h"
#include "code_020d56fc.h"
#include "ov027/code_020d57fc.h"
#include "code_020d57c4.h"
#include "code_02084f80.h"
#include "cache_flush_and_invalidate.h"
#include "code_02085adc.h"
#include "code_020d5894.h"

void WhSetParentParamCallback(struct WirelessMessage *message) {
    s32 resultCode;

    resultCode = message->mResultCode;
    if (resultCode != 0) {
        WhSetError(resultCode);
        WhSetSysState(9);
        return;
    }
    if (WhStartParent() != 0) {
        return;
    }
    WhSetSysState(9);
}

s32 WhStartParent(void) {
    WMStatus *status;
    s32 result;

    if ((u32) (gWirelessHelperGlobals.mWork->mSysState - 4) <= 2) {
        return 1;
    }
    status = WMi_GetStatusAddress();
    DC_InvalidateRange(&status->mUnk_198, 4);
    status->mUnk_198 = 0;
    DC_FlushRange(&status->mUnk_198, 4);
    result = WM_StartParent(WhStartParentCallbackTwin);
    if (result != 2) {
        WhSetError(result);
        return 0;
    }
    gWirelessHelperGlobals.mWork->mAid = 0;
    gWirelessHelperGlobals.mWork->mAidBits = 1;
    return 1;
}
