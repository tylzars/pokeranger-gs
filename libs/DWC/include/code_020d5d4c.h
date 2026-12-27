#pragma once

#include "types.h"
#include "code_020d56fc.h"
#include "code_02084568.h"
#include "code_020781a8.h"
#include "code_02085794.h"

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
