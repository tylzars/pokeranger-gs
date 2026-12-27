#pragma once

#include "code_02274d3c_types.h"
#include "code_022a02d8.h"
#include "ov004/code_02299604.h"
#include "types.h"

struct SOCPollFD;

#ifdef __cplusplus
extern "C" {
#endif

struct SOCPollFD {
    /* 0 */ SOCLSocket *mSocket;
    /* 4 */ s16 mEvents;
    /* 6 */ s16 mReturnedEvents;
};

s32 SOC_Poll(struct SOCPollFD *entries, u32 entryCount, s64 ticksLeft);

#ifdef __cplusplus
}
#endif
