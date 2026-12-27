#pragma once

#include "unk_plain_types.h"
#include "types.h"

class CRangerNetScene;
class SendBinSender;

extern s32 gSendBinFileIds[];
extern struct UnkU16x2 gRangerNetCharCodeRanges[];
extern s32 gRangerNetWirelessDone;

void BroadcastSearchCallback(s32 event);
void RangerNetResetCallback(void);
void RangerNetEndCallback(void);
s32 ReadMacAddressHead(u8 *macAddress);
