#pragma once

#include "types.h"
#include "ov027/code_020d1a14_ov027.h"
#include "code_020d2934.h"
#include "code_020d2a3c.h"
#include "code_020d2c04.h"
#include "code_020d2664.h"
#include "code_020d2f00.h"

struct RecvCommand;

extern u8 data_ov027_020ea9a8[];
extern u8 data_ov027_020ea9d1;
extern u8 data_ov027_020ea9d9;

void CreateSessionWork(s32 a0);
void ReleaseInactiveSession(void);
s32 GetJoinMessageSize(void);
s32 func_ov027_020d2ce4(s32 a0);
s32 CreateTransferWork(s32 a0, s32 a1);
