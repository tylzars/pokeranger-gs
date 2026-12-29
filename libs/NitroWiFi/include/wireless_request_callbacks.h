#pragma once

#include "wireless_power_requests.h"
#include "wireless_connection_manager.h"

#ifdef __cplusplus
extern "C" {
#endif

void WcmWmcbCommon(WirelessMessage *callback);
void WcmWmcbScanEx(WMStartScanExCallback *callback);
void WcmWmcbEndScan(WirelessMessage *callback);
void WcmWmcbConnect(WirelessMessage *callback);
void WcmWmcbDisconnect(WirelessMessage *callback);
void WcmWmcbStartDCF(WirelessMessage *callback);
void WcmWmcbEndDCF(WirelessMessage *callback);
void WcmWmcbReset(WirelessMessage *callback);

#ifdef __cplusplus
}
#endif
