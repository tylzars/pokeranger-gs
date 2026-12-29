#pragma once

#include "System/types.h"
#include "wireless_power_requests.h"

s32 SetNextLinkScanChannel(void);
void LinkIndicationCallback(struct WirelessMessage *message);
