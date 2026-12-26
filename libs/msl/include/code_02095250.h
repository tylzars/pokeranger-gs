#pragma once

#include "types.h"
#include "code_02095268.h"

#ifdef __cplusplus
extern "C" {
#endif

extern struct ExceptionHandlers data_020aa07c;

void DefaultTerminateHandler(void);
void CallTerminateHandlerWrapper(void);

#ifdef __cplusplus
}
#endif
