#pragma once

#include "System/types.h"
#include "interrupt_wait.h"

struct OSResetState {
    /* 0 */ vu16 mIsResetOccurred;
    /* 2 */ u16 mIsInitReset;
};

// Receive callback for one FIFO tag: the tag, the 26-bit data word and the error bit.
typedef void (*PXIFifoCallback)(int tag, u32 data, BOOL err);

#ifdef __cplusplus
extern "C" {
#endif

void OS_WaitVBlankIntr(void);
void OS_InitReset(void);
void ResetFifoReceive(int tag, u32 data, BOOL err);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct OSResetState sResetState;
#ifdef __cplusplus
}
#endif
