#pragma once

#include "code_02274d3c_types.h"
#include "code_022a02d8.h"
#include "ov004/code_02299604.h"
#include "types.h"

struct Unk022a0224Z;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk022a0224Z {
    /* 0 */ SOCLSocket *mSocket;
    /* 4 */ s16 mEvents;
    /* 6 */ s16 mReturnedEvents;
};

s32 SOC_Poll(struct Unk022a0224Z *entries, u32 entryCount, s64 ticksLeft);

#ifdef __cplusplus
}
#endif
