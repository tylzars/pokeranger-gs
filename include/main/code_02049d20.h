#pragma once

#include "types.h"
#include "code_020865dc.h"

// The state of the WH layer (gWhSysState); the names are the ones the game prints.
#define WH_SYSSTATE_STOP 0
#define WH_SYSSTATE_IDLE 1
#define WH_SYSSTATE_SCANNING 2
#define WH_SYSSTATE_BUSY 3
#define WH_SYSSTATE_CONNECTED 4
#define WH_SYSSTATE_DATASHARING 5
#define WH_SYSSTATE_MEASURECHANNEL 7
#define WH_SYSSTATE_CONNECT_FAIL 8
#define WH_SYSSTATE_ERROR 9
#define WH_SYSSTATE_FATAL 0xa
// Error codes of the WH layer (WH_ERRCODE_NO_RADIO in gWhErrorCodeNames).
#define WH_ERRCODE_NO_RADIO 0x16
// Connect modes of WhConnectAsParentTwin (even) and WhConnectAsChild (odd), kept in gWhConnectMode.
#define WH_CONNECT_MODE_PARENT 0
#define WH_CONNECT_MODE_CHILD 1
#define WH_CONNECT_MODE_PARENT_KEYSHARING 2
#define WH_CONNECT_MODE_CHILD_KEYSHARING 3
#define WH_CONNECT_MODE_PARENT_DATASHARING 4
#define WH_CONNECT_MODE_CHILD_DATASHARING 5
#define WH_SYSSTATE_KEYSHARING 6

// The port of the key sharing and of the data sharing, and the bytes each unit shares.
#define WH_SHARING_PORT 13

#ifdef __cplusplus
extern "C" {
#endif

BOOL WhStartParentKeyShare(void);

#ifdef __cplusplus
}
#endif
