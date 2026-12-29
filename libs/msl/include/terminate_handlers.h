#pragma once

#include "call_terminate_handler.h"

#ifdef __cplusplus
extern "C" {
#endif

extern struct ExceptionHandlers gExceptionHandlers;

void DefaultTerminateHandler(void);
void CallTerminateHandlerWrapper(void);

#ifdef __cplusplus
}
#endif
