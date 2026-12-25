#pragma once

#include "types.h"

#define MIC_PXI_TAG 9
#define MIC_SHARED_LAST_ADDRESS ((vu32 *) 0x027fff90)
#define MIC_SHARED_SAMPLE ((vu16 *) 0x027fff94)

typedef struct {
    /* 00 */ u16 init;
    /* 04 */ vu32 busy;
    /* 08 */ void (*cb)(u32 result, void *arg);
    /* 0c */ void *cbArg;
    /* 10 */ u32 result;
    /* 14 */ void (*fullCb)(u32 result, void *arg);
    /* 18 */ void *fullArg;
    /* 1c */ u16 *lastAddr;
} MICWork;

#ifdef __cplusplus
extern "C" {
#endif

asm void MicWaitBusy(void);

#ifdef __cplusplus
}
#endif
