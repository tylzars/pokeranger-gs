#pragma once

#include "System/types.h"
#include "RangerNet/LinkCallbacks.h"
#include "wireless_state_connection_and_data_requests.h"

void DisconnectOtherLinkMembers(s32 keptMacTail);
s32 CountLinkPeers(void);
s32 CountMembersWithNoticeByRole(void);
s32 GetMacTailOfMemberWithNotice(s32 index);
void StartLinkSend(void *data, s32 size, s32 packetType);
void StartLinkNoticeWait(void);
void StartLinkReceive(void *buffer);
BOOL IsLinkSendDone(void);
BOOL IsLinkReceiveDone(void);
BOOL IsLinkConnected(void);
BOOL HasMemberWithNotice(void);

struct LinkPacket;
#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

s32 NopLinkError(s32 error);
void NopLinkState(s32 state);
void NopLinkPacket(struct LinkPacket *packet);
s32 RequestLinkSetData(void *data, s32 size, u16 port);
s32 RequestLinkEnable(void);
s32 RequestLinkDisable(void);
s32 RequestLinkMeasureChannel(s32 channel);
s32 RequestLinkStartScan(void);
s32 RequestLinkPowerOff(void);
s32 RequestLinkReset(void);
s32 RequestLinkEnd(void);
ParentParameter *GetLinkParentParameter(void);
