#include "code_0226d580.h"

s32 GetPowerMode(ACWORK *a0) {
    return a0->mPowerMode == 1 ? 0x30000 : 0x20000;
}

s32 GetAuthMode(ACWORK *a0) {
    return a0->mAuthMode == 1 ? 0xc0000 : 0x80000;
}
