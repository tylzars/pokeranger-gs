#pragma once

#include "System/types.h"
#include "command_queue_release_and_ring_buffer.h"
#include "transfer_send_states.h"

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
