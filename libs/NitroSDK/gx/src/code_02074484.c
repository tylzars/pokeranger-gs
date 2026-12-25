#include "code_02074484.h"

extern VramBankMasks gVramBankMasks;

u32 func_02074484(void) {
    return gVramBankMasks.mObj;
}

s32 func_02074494(void) {
    return gVramBankMasks.mBgExtPltt;
}
