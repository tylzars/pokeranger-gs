#pragma once

#include "types.h"
#include "code_020d2664.h"
#include "code_020d2f00.h"

#ifdef __cplusplus
extern "C" {
#endif

void FinishRecvCommand(s32 aid, s32 command, s32 size, void *data, struct RecvCommand *recvCommand);
void ReadRecvCommands(struct RingBuffer *ring, s32 aid, void *buf, s32 unused, struct RecvCommand *recvCommand);
void ReadParentRecvRing(void);
void ReadRecvRings(void);
s32 IsAidConnected(s32 aid);
s32 CountConnectedAids(void);
s32 IsLinkActive(void);
s32 IsKeySendEnabled(void);
void UpdateRelayRequest(void);
void ReceiveRelayRequest(s32 aid, s32 size, u8 *data);
void ReceiveRelayOrder(s32 aid, s32 size, u8 *data);
void ReceiveRelayReply(s32 aid, s32 size, u8 *data);
s32 GetOwnAid(void);

#ifdef __cplusplus
}
#endif
