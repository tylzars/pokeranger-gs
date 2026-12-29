#pragma once

#include "System/types.h"
#include "dwc_bm_wifi.h"

#ifdef __cplusplus
extern "C" {
#endif

void SaveBankSettingsAndClearVram(void);
void RestoreBankSettingsAndResetDisplay(void);

#ifdef __cplusplus
}
#endif

void ResetVramOamAndPalettes(void);

#ifdef __cplusplus
extern "C" {
#endif

void SendLedPatternWirelessIfDifferent(void);

u8 *DWCi_BACKUPlConvWifiInfo(const DWCWiFiInfo *info);
u8 *GetPackedWiFiInfo(void);
s32 DWC_BM_Init(void *work);
#ifdef __cplusplus
}
#endif
