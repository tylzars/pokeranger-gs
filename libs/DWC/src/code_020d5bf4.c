#include "code_020d5bf4.h"
#include "code_020d56fc.h"

s32 WhEndScan(void) {
    if (gWirelessHelperGlobals.mWork->mSysState != 2) {
        return 0;
    }
    WhSetSysState(3);
    return 1;
}
