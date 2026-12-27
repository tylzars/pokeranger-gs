#pragma once

#include "types.h"
#include "code_020d00c0.h"
#include "code_020d0164.h"
#include "code_020d05fc.h"
#include "code_020d070c.h"
#include "code_020d0848.h"

extern u8 data_ov027_020ea988[];
extern struct BeaconDownloadControl data_ov027_020eac80;

s32 StartBeaconScan(void);
void ReceiveBeaconScanReply(struct WirelessMessage *a0);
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
s32 func_ov027_020d0d4c(void);
