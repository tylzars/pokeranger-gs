#include "ov027/code_020d00c0_ov027.h"
#include "wireless_initialize_request.h"
#include "beacon_search_state.h"
#include "beacon_radio_stop.h"
#include "main/code_02049d20.h"

s32 InitBeaconRadio(void) {
    s32 result;

    SetBeaconState(WH_SYSSTATE_BUSY);
    result = InitializeWmWithFlags(gBeaconDownloadControl.mBeaconDownload, ReceiveBeaconInitReply, 2, 0);
    if (result == WIRELESS_CALL_QUEUED) {
        return 1;
    }
    SetBeaconError(result);
    SetBeaconState(WH_SYSSTATE_FATAL);
    return 0;
}
