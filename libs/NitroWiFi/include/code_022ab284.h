#pragma once

#include "types.h"
#include "code_02085554.h"
#include "code_02085794.h"
#include "code_022a9fb4.h"
#include "code_022ab20c.h"
#include "code_022ac5e0.h"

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
