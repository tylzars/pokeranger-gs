#pragma once

#include "types.h"

void DisconnectOtherLinkMembers(s32 keptMacTail);
s32 CountLinkPeers(void);
s32 CountMembersWithNoticeByRole(void);
s32 GetMacTailOfMemberWithNotice(s32 index);
void StartLinkSend(void *data, s32 size, s32 packetType);
void StartLinkNoticeWait(void);
void StartLinkReceive(void *buffer);
s32 IsLinkSendDone(void);
s32 IsLinkReceiveDone(void);
s32 IsLinkConnected(void);
s32 HasMemberWithNotice(void);
