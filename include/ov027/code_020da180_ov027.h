#pragma once

#include "types.h"

void DisconnectOtherLinkMembers(s32 a0);
s32 CountLinkPeers(void);
s32 CountMembersWithNoticeByRole(void);
s32 GetMacTailOfMemberWithNotice(s32 a0);
void StartLinkSend(void *a0, s32 a1, s32 a2);
void StartLinkNoticeWait(void);
void StartLinkReceive(void*a0);
s32 IsLinkSendDone(void);
s32 IsLinkReceiveDone(void);
s32 IsLinkConnected(void);
s32 HasMemberWithNotice(void);
