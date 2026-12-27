#pragma once

#include "types.h"
#include "ov027/code_020d1a14_ov027.h"
#include "code_020d2934.h"
#include "code_020d2a3c.h"
#include "code_020d2c04.h"
#include "code_020d2664.h"
#include "code_020d2f00.h"

struct RecvCommand;

extern u8 gDefaultSessionOpenData[];

void CreateSessionWork(s32 mode);
void ReleaseInactiveSession(void);
s32 GetJoinMessageSize(void);
s32 LoopForever(s32 unused);
s32 CreateTransferWork(s32 allocate, s32 bufferSize);
