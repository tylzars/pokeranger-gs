#include "ov004/code_02276b58.h"
#include "types.h"

s32 (*gEssidFreeFunction)(...);

#pragma thumb on

u8 *CallEssidAllocFunction(s32 a0) {
    return (u8 *) gEssidAllocFunction.mUnk_00(a0);
}

s32 CallEssidFreeFunction(void *a0) {
    return gEssidFreeFunction(a0);
}

#pragma thumb off
