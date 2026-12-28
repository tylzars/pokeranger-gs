#include "code_020d5bf4.h"
#include "code_020d56fc.h"
#include "main/code_02049d20.h"

s32 WhEndScan(void) {
    if (gWirelessHelperGlobals.mWork->mSysState != WH_SYSSTATE_SCANNING) {
        return 0;
    }
    WhSetSysState(WH_SYSSTATE_BUSY);
    return 1;
}
