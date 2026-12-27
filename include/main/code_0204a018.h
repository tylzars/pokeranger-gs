#pragma once

#include "types.h"
#include "code_02084568.h"
#include "code_02085794.h"

struct MacAddressWords {
    /* 0 */ u16 mWord0;
    /* 2 */ u16 mWord1;
    /* 4 */ u16 mWord2;
    /* 6 */ u8 pad_06[0x2];
};

extern u8 gWhSsid[] __attribute__((aligned(32)));

void WhStartScanCallback(WirelessMessage *message);
BOOL WhRequestEndScan(void);
BOOL WhEndScanTwin(void);
void WhEndScanCallback(WirelessMessage *message);
BOOL WhSetChildWepKey(void);
void WhSetChildWepKeyCallback(WirelessMessage *message);
BOOL WhStartChild(void);
void WhStartChildCallback(WirelessMessage *message);
BOOL WhStartChildMp(void);
void WhStartChildMpCallback(WirelessMessage *message);
BOOL WhStartChildKeyShare(void);
BOOL WhEndChildKeyShareAndMp(void);
BOOL WhEndChildMpTwin(void);
void WhEndChildMpCallbackTwin(WirelessMessage *message);
BOOL WhEndChildTwin(void);
void WhEndChildCallbackTwin(WirelessMessage *message);
BOOL WhStartShutDownTwin(void);
void WhShutDownCallbackTwin(WirelessMessage *message);
void WhEndCallbackTwin(WirelessMessage *message);
void WhSetGgidTwin(s32 ggid);
void WhSetUserGameInfoTwin(u8 *userGameInfo, s32 length);
s32 WhGetSysStateTwin(void);
s32 WhGetErrorTwin(void);
void NopFoundHost(void *bssDesc);
BOOL WhStartChannelSearch(void);
s32 WhMeasureNextChannel(s32 channel);
void WhMeasureChannelCallback(WirelessMessage *message);
s32 WhStartMeasureChannelTwin(WirelessMessageCallback callback, s32 channel);
s32 WhDecideChannelTwin(void);
