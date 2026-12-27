#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "code_02085794.h"
#include "multiboot_communication.h"
#include "code_02085554.h"
#include "code_020865dc.h"

extern ScanParam gWhScanParam;
extern WMBssDesc gWhBssDesc __attribute__((aligned(32)));
extern WMDataSharing gWhKeySharing;

BOOL WhEndParentKeyShareAndMp(void);
BOOL WhEndParentMpTwin(void);
void WhEndParentMpCallbackTwin(WirelessMessage *message);
BOOL WhEndParentTwin(void);
void WhEndParentCallbackTwin(WirelessMessage *message);
BOOL WhStartScanForParent(void (*callback)(WMBssDesc *), struct UnkU16x3 *bssid, s32 channel);
BOOL WhStartScan(void);
