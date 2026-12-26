#include "code_0208da10.h"
#include "code_02094e54.h"

s32 gExitFunctions[64];

struct ExitState data_020cfb50;

s32 ExitTail(s32 a0);
s32 raise(s32 a0);

s32 abort(void) {
    raise(1);
    data_020cfb50.mAborted = 1;
    return exit(1);
}

s32 exit(s32 a0) {
    void (*v1)(void);

    if (data_020cfb50.mAborted == 0) {
        RunListNodeCallbacks();
        v1 = data_020cfb50.mExitCallback;
        if (v1 != 0) {
            v1();
            data_020cfb50.mExitCallback = 0;
        }
    }
    return ExitTail(a0);
}
