#pragma once

#include "System/types.h"

// A sound command: mNext, its id mId and four arguments mArg; the free list, the list waiting to be sent and the sent
// lists are chained through mNext.
typedef struct SNDCommand {
    /* 00 */ struct SNDCommand *mNext;
    /* 04 */ u32 mId;
    /* 08 */ u32 mArg[4];
} SNDCommand;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndMain(void);
void BeginSleep(void *arg);

#ifdef __cplusplus
}
#endif
