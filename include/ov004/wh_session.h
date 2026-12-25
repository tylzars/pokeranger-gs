#pragma once

#include "code_02085794.h"

enum {
    WH_STATE_STOP,
    WH_STATE_IDLE,
    WH_STATE_SCANNING,
    WH_STATE_BUSY,
    WH_STATE_CONNECTED,
    WH_STATE_DATA_SHARING,
    WH_STATE_KEY_SHARING,
    WH_STATE_MEASURE_CHANNEL,
    WH_STATE_CONNECT_FAIL,
    WH_STATE_ERROR,
    WH_STATE_INIT_RESET_OR_END_FAILED,
};

#ifdef __cplusplus
extern "C" {
#endif

void WhIndicationCallback(WirelessMessage *event);

#ifdef __cplusplus
}
#endif
