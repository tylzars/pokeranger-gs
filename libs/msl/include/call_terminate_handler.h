#pragma once

#include "System/types.h"

struct ExceptionHandlers;

struct ExceptionHandlers {
    /* 0 */ s32 (*mTerminateHandler)(...);
    /* 4 */ s32 (*mUnexpectedHandler)(...);
};

#ifdef __cplusplus
extern "C" {
#endif

s32 CallTerminateHandler(void);

#ifdef __cplusplus
}
#endif
