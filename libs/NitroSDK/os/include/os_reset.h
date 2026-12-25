#pragma once

#include "types.h"
#include "code_020766f0.h"

struct Unk02078f40 {
    /* 0 */ vu16 mUnk_00;
    /* 2 */ u16 mUnk_02;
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
extern struct Unk02078f40 sResetState;
#ifdef __cplusplus
}
#endif
