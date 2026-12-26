#include "code_02095250.h"
#include "types.h"
#include "code_0208da10.h"
#include "code_02095268.h"

void DefaultTerminateHandler(void) {
    abort();
}

void CallTerminateHandlerWrapper(void) {
    CallTerminateHandler();
}

struct ExceptionHandlers data_020aa07c = {(s32(*)(...)) DefaultTerminateHandler, (s32(*)(...)) CallTerminateHandlerWrapper};

s32 CallTerminateHandler(void) {
    return data_020aa07c.mTerminateHandler();
}
