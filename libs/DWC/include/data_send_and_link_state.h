#pragma once

#include "System/types.h"
#include "sync_player_data_and_parent_parameter.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WhSendData(void *data, u16 size, s32 port, void *sendCallback);
void WhSendDataCallback(struct PortSendCallbackMessage *message);
void WhPortCallback(WirelessMessage *message);
void WhEndCallback(WirelessMessage *message);
void WhSetGgid(s32 ggid);
void WhSetUserGameInfo(void *userGameInfo, s32 userGameInfoLength);
s32 WhGetAidBits(void);
s32 WhCountAids(void);
s32 WhGetSysState(void);
s32 WhGetError(void);
s32 TryStartChannelMeasure(void);

#ifdef __cplusplus
}
#endif
