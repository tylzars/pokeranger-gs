#include "code_020d17f0.h"
#include "code_020d1600.h"

void func_ov027_020d66a4(void);
s32 func_ov027_020d67b4(void);
s32 func_ov027_020d6790(void);
s32 func_ov027_020d67fc(void);
s32 func_ov027_020d67d8(void);
s32 func_ov027_020d5bf4(void);

s32 func_ov027_020d17f0(void) {
    if (data_ov027_020eac94.mWork == 0) {
        return 1;
    }
    switch (data_ov027_020eac94.mWork->mShutDownStep) {
        case 0:
            if (func_ov027_020d67fc() != 0) {
                func_ov027_020d5bf4();
                data_ov027_020eac94.mWork->mShutDownStep = 1;
            } else if (func_ov027_020d67b4() == 0) {
                func_ov027_020d66a4();
                data_ov027_020eac94.mWork->mShutDownStep = 2;
            }
            break;
        case 1:
            if (func_ov027_020d67b4() == 0) {
                func_ov027_020d66a4();
                data_ov027_020eac94.mWork->mShutDownStep = 2;
            }
            break;
        case 2:
            if (func_ov027_020d6790() != 0) {
                return 1;
            }
            if (func_ov027_020d67d8() != 0) {
                data_ov027_020eac94.mWork->mShutDownStep = 1;
            }
            break;
    }
    return 0;
}

s32 func_ov027_020d18cc(void) {
    struct Unkov027_020d1a14B *v1;

    v1 = data_ov027_020eac94.mWork;
    if (v1 != 0 && v1->mEndState == 0) {
        v1->mEndState = 1;
        func_ov027_020d66a4();
        return 1;
    }
    return 0;
}
