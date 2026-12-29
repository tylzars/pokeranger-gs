#pragma once

#include "System/types.h"
#include "sync_player_data_and_parent_parameter.h"
#include "wm_wireless.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WhStartParentMp(void);
void WhStartParentMpCallback(WirelessMessage *message);

#ifdef __cplusplus
}
#endif

s32 WhStartParent(void);
s32 WhEndParentMp(void);
s32 WhEndParent(void);
void WhEndParentCallback(struct WirelessMessage *message);
s32 WhEndChildMp(void);
void WhEndChildMpCallback(struct WirelessMessage *message);
s32 WhEndChild(void);
void WhEndChildCallback(struct WirelessMessage *message);
s32 WhStartShutDown(void);
void WhShutDownCallback(struct WirelessMessage *message);
s32 MeasureNextChannel(s32 channel);
s32 WhStartInitialize(void);
void WhStartInitializeCallback(struct WirelessMessage *message);

#ifdef __cplusplus
extern "C" {
#endif

s32 WhConnectAsParent(s32 mode, s32 tgid, s32 channel, u32 maxEntry, u16 beaconPeriod, s32 entryFlag);
void WhSetReceiveFunc(void (*receiveFunc)(s32 receiveFunc, u8 *port, s32 length), s32 port);

void WhEndParentMpCallback(WirelessMessage *message);

#ifdef __cplusplus
}
#endif

struct WirelessMessage;

#ifdef __cplusplus
extern "C" {
#endif

void WhSetParentParamCallback(struct WirelessMessage *message);

void WhStartParentCallbackTwin(WirelessMessage *message);

#ifdef __cplusplus
}
#endif
