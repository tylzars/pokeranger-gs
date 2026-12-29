#pragma once

#include "System/types.h"
#include "beacon_radio_start.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 StartBeaconScan(void);

#ifdef __cplusplus
}
#endif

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
