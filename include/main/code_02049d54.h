#pragma once

#include "System/unk_plain_types.h"
#include "wireless_power_requests.h"
#include "multiboot_communication.h"
#include "data_and_key_sharing.h"

extern ScanParam gWhScanParam;
extern WMBssDesc gWhBssDesc __attribute__((aligned(32)));
extern WMDataSharing gWhKeySharing;

BOOL WhEndParentKeyShareAndMp(void);
BOOL WhEndParentMpTwin(void);
void WhEndParentMpCallbackTwin(WirelessMessage *message);
BOOL WhEndParentTwin(void);
void WhEndParentCallbackTwin(WirelessMessage *message);
BOOL WhStartScanForParent(void (*callback)(WMBssDesc *), const u8 *bssid, s32 channel);
BOOL WhStartScan(void);
