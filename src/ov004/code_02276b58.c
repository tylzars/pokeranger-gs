#include "ov004/code_02276b58.h"
#include "types.h"

s32 (*data_ov004_022f026c)(...);

#pragma thumb on

u8 *func_ov004_02276b58(s32 a0) {
    return (u8 *) data_ov004_022f0260.mUnk_00(a0);
}

s32 func_ov004_02276b68(void *a0) {
    return data_ov004_022f026c(a0);
}

#pragma thumb off
