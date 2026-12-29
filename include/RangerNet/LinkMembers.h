#pragma once

#include "System/types.h"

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
