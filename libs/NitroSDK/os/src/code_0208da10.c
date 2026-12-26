#include "code_0208da10.h"
#include "code_02094e54.h"

s32 data_020cfb60[64];

struct ExitState data_020cfb50;

s32 func_0208da80(s32 a0);
s32 func_02090724(s32 a0);

s32 func_0208da10(void) {
    func_02090724(1);
    data_020cfb50.mAborted = 1;
    return func_0208da34(1);
}

s32 func_0208da34(s32 a0) {
    void (*v1)(void);

    if (data_020cfb50.mAborted == 0) {
        RunListNodeCallbacks();
        v1 = data_020cfb50.mExitCallback;
        if (v1 != 0) {
            v1();
            data_020cfb50.mExitCallback = 0;
        }
    }
    return func_0208da80(a0);
}
