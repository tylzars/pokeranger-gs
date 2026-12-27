#pragma once

#include "unk_plain_types.h"
#include "types.h"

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
void RangerNetResetCallback(void);
void RangerNetEndCallback(void);
s32 ReadMacAddressHead(u8 *macAddress);
