#pragma once

#include "System/types.h"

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

extern struct ExitState gExitState;

__declspec(noreturn) void abort(void);
void exit(s32 status);
void ExitTail(s32 status);

#ifdef __cplusplus
}
#endif
