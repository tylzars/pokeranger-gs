#pragma once

#include "types.h"
#include "code_020d00c0.h"
#include "code_020d0164.h"
#include "code_020d0234.h"
#include "code_020d05fc.h"
#include "code_020d070c.h"
#include "code_020d0848.h"
#include "code_020d0d4c.h"

extern u8 gParentGgidMismatchFormat[];
extern struct BeaconDownloadControl gBeaconDownloadControl;

void ReceiveBeaconScanReply(struct WirelessMessage *message);
s32 StopBeaconScan(void);
void ReceiveBeaconScanEndReply(struct WirelessMessage *message);
s32 InitBeaconRadio(void);
s32 ResetBeaconRadio(void);
#ifdef __cplusplus
extern "C" {
#endif
s32 IsBeaconRadioInitialized(void);
#ifdef __cplusplus
}
#endif
