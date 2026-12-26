#include "code_0208da10.h"
#include "code_02094e54.h"

s32 gExitFunctions[64];

struct ExitState data_020cfb50;

s32 ExitTail(s32 a0);
s32 raise(s32 a0);

void abort(void) {
    raise(1);
    data_020cfb50.mAborted = 1;
    exit(1);
}

void exit(s32 status) {
    void (*exitHook)(void);

    if (data_020cfb50.mAborted == 0) {
        RunListNodeCallbacks();
        exitHook = data_020cfb50.mExitCallback;
        if (exitHook != 0) {
            exitHook();
            data_020cfb50.mExitCallback = 0;
        }
    }
    ExitTail(status);
}
