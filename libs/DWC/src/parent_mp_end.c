#include "sync_player_data_and_parent_parameter.h"
#include "wm_wireless.h"
#include "parent.h"
#include "Commu/Wireless/WhFunctions.h"

s32 WhEndParentMp(void) {
    s32 result;

    WhSetSysState(WH_SYSSTATE_BUSY);
    result = WM_EndMP(WhEndParentMpCallback);
    if (result == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    WhSetError(result);
    return 0;
}
