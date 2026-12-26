#pragma once

#include "types.h"

struct ExitState;

struct ExitState {
    /* 0 */ void (*mExitTailCallback)(void);
    /* 4 */ void (*mExitCallback)(void);
    /* 8 */ volatile s32 mExitFunctionCount;
    /* c */ s32 mAborted;
};

#ifdef __cplusplus
extern "C" {
#endif

extern struct ExitState data_020cfb50;

s32 func_0208da10(void);
s32 func_0208da34(s32 a0);

#ifdef __cplusplus
}
#endif
