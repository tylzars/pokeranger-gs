#include "beacon.h"
#include "wm_wireless.h"
#include "Commu/Wireless/WhFunctions.h"

s32 ResetBeaconRadio(void) {
    s32 result;

    SetBeaconState(WH_SYSSTATE_BUSY);
    result = WM_Reset(ReceiveBeaconResetReply);
    if (result == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    SetBeaconError(result);
    return 0;
}
