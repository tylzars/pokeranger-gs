#pragma once

#include "System/types.h"
#include "beacon_radio_start.h"

#ifdef __cplusplus
extern "C" {
#endif

void ReceiveBeaconInitReply(WirelessMessage *message);
s32 StopBeaconRadio(void);
s32 StopBeaconDownload(void);

#ifdef __cplusplus
}
#endif
