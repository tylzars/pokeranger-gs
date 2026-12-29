#include "scan_end.h"
#include "sync_player_data_and_parent_parameter.h"
#include "Commu/Wireless/WhFunctions.h"

s32 WhEndScan(void) {
    if (gWirelessHelperGlobals.mWork->mSysState != WH_SYSSTATE_SCANNING) {
        return 0;
    }
    WhSetSysState(WH_SYSSTATE_BUSY);
    return 1;
}
