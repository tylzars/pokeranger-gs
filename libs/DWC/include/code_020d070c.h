#pragma once

#include "types.h"
#include "code_020d05fc.h"
#include "code_02085794.h"

#ifdef __cplusplus
extern "C" {
#endif

void ReceiveBeaconInitReply(WirelessMessage *message);
s32 StopBeaconRadio(void);
s32 StopBeaconDownload(void);

#ifdef __cplusplus
}
#endif
