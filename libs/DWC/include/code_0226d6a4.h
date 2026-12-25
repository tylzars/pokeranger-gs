#pragma once

#include "types.h"
#include "access_point_manager.h"

enum {
    WIFI_LINK_PHASE_NONE = 0,
    WIFI_LINK_PHASE_STOPPED = 1,
    WIFI_LINK_PHASE_STARTING = 2,
    WIFI_LINK_PHASE_READY = 3,
    WIFI_LINK_PHASE_STOPPING = 4,
    WIFI_LINK_PHASE_SEARCH_STARTING = 5,
    WIFI_LINK_PHASE_SEARCHING = 6,
    WIFI_LINK_PHASE_SEARCH_STOPPING = 7,
    WIFI_LINK_PHASE_CONNECTING = 8,
    WIFI_LINK_PHASE_CONNECTED = 9,
    WIFI_LINK_PHASE_DISCONNECTING = 10,
    WIFI_LINK_PHASE_FAILED = 11,
    WIFI_LINK_PHASE_ABORT_PENDING = 12,
    WIFI_LINK_PHASE_TERMINATING = 13,
};

#ifdef __cplusplus
extern "C" {
#endif

u32 DWCi_AC_CloseNetwork(u8 *phase);
s32 DisConnectAP(void);

#ifdef __cplusplus
}
#endif
