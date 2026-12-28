#pragma once

#include "types.h"
#include "code_020d2f00.h"

struct RecvCommand;

extern u8 gDefaultSessionOpenData[];

void CreateSessionWork(s32 mode);
void ReleaseInactiveSession(void);
s32 GetJoinMessageSize(void);
s32 LoopForever(s32 unused);
s32 CreateTransferWork(s32 allocate, s32 bufferSize);
