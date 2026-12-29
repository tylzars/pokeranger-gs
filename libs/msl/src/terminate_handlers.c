#include "terminate_handlers.h"
#include "program_exit.h"

void DefaultTerminateHandler(void) {
    abort();
}

void CallTerminateHandlerWrapper(void) {
    CallTerminateHandler();
}

struct ExceptionHandlers gExceptionHandlers = {(s32(*)(...)) DefaultTerminateHandler,
                                               (s32(*)(...)) CallTerminateHandlerWrapper};

s32 CallTerminateHandler(void) {
    return gExceptionHandlers.mTerminateHandler();
}
