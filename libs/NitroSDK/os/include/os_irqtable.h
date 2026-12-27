#pragma once

#include "types.h"
#include "code_020766f0.h"

// Called with the argument stored beside it; the registered functions take it or nothing, so it is left unprototyped.
typedef void (*OSIrqCallback)();

// One registered callback of a DMA channel or timer: the function, whether its interrupt stays enabled after the
// callback has run, and the argument the function is called with.
typedef struct OSIrqCallbackInfo {
    /* 00 */ OSIrqCallback mFunc;
    /* 04 */ u32 mEnable;
    /* 08 */ void *mArg;
} OSIrqCallbackInfo;

#ifdef __cplusplus
extern "C" {
#endif
extern OSIrqCallbackInfo OSi_IrqCallbackInfo[8];

void OSi_IrqCallback(int index);

#ifdef __cplusplus
}
#endif
