#include "radio_indication_callback.h"
#include "sync_player_data_and_parent_parameter.h"
#include "Commu/Wireless/WhFunctions.h"

void WhWmIndicationCallback(struct WirelessMessage *message) {
    if (message->mResultCode != WIRELESS_RESULT_PIPE_ERROR) {
        return;
    }
    WhSetSysState(WH_SYSSTATE_ERROR);
    WhSetError(WH_ERRCODE_PIPE_ERROR);
}
