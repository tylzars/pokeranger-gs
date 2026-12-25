#include "code_0226d580.h"

s32 func_ov004_0226d580(ACWORK *a0) {
    return a0->mPowerMode == 1 ? 0x30000 : 0x20000;
}

s32 func_ov004_0226d59c(ACWORK *a0) {
    return a0->mAuthMode == 1 ? 0xc0000 : 0x80000;
}
