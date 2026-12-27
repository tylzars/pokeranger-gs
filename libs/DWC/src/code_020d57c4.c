#include "types.h"
#include "code_020d56fc.h"
#include "ov027/code_020d57fc.h"
#include "code_020d57c4.h"
#include "code_02084f80.h"
#include "cache_flush_and_invalidate.h"
#include "code_02085794.h"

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

s32 WM_StartParent();

s32 WhStartParent(void) {
    WMStatus *v1;
    s32 v2;

    if ((u32) (gWirelessHelperGlobals.mWork->mSysState - 4) <= 2) {
        return 1;
    }
    v1 = WMi_GetStatusAddress();
    DC_InvalidateRange(&v1->mUnk_198, 4);
    v1->mUnk_198 = 0;
    DC_FlushRange(&v1->mUnk_198, 4);
    v2 = WM_StartParent(WhStartParentCallbackTwin);
    if (v2 != 2) {
        WhSetError(v2);
        return 0;
    }
    gWirelessHelperGlobals.mWork->mAid = 0;
    gWirelessHelperGlobals.mWork->mAidBits = 1;
    return 1;
}
