#pragma once

#include "System/unk_plain_types.h"
#include "System/types.h"
#include "transfer_send_states.h"

struct PlayerProfile;

void CreateShareWork(s32 context);

struct RecvCommand;

extern u8 gDefaultSessionOpenData[];

void CreateSessionWork(s32 mode);
void ReleaseInactiveSession(void);
s32 GetJoinMessageSize(void);
s32 LoopForever(s32 unused);
s32 CreateTransferWork(s32 allocate, s32 bufferSize);

s32 GetSessionOpenDataCopySize(void);
void CreateSyncWork(s32 unused);
s32 GetSyncBytePairSize(void);
