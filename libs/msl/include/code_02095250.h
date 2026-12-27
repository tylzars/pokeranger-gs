#pragma once

#include "types.h"
#include "code_02095268.h"

#ifdef __cplusplus
extern "C" {
#endif

extern struct ExceptionHandlers gExceptionHandlers;

void DefaultTerminateHandler(void);
void CallTerminateHandlerWrapper(void);

#ifdef __cplusplus
}
#endif
