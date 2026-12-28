#include "code_020d63f8.h"
#include "code_020d56fc.h"
#include "main/code_02049d20.h"

void WhWmIndicationCallback(struct WirelessMessage *message) {
    if (message->mResultCode != WIRELESS_RESULT_PIPE_ERROR) {
        return;
    }
    WhSetSysState(WH_SYSSTATE_ERROR);
    WhSetError(WH_ERRCODE_PIPE_ERROR);
}
