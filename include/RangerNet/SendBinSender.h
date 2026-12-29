#pragma once

#include "System/unk_plain_types.h"
#include "System/types.h"
#include "wm_wireless.h"

class CRangerNetScene;
class SendBinSender;

extern s32 gSendBinFileIds[];
struct CharCodeRange {
    /* 0 */ u16 mFirst;
    /* 2 */ u16 mLast;
};

extern struct CharCodeRange gRangerNetCharCodeRanges[];
extern s32 gRangerNetWirelessDone;

void BroadcastSearchCallback(s32 event);
void RangerNetResetCallback(WirelessMessage *message);
void RangerNetEndCallback(WirelessMessage *message);
s32 ReadMacAddressHead(u8 *macAddress);

s32 SetNextLinkScanChannel(void);
void LinkIndicationCallback(struct WirelessMessage *message);
