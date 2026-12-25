#include "code_0226e9c8.h"
#include "code_022a0034.h"

s32 func_ov004_0229f8c8(void);

s32 func_ov004_0226e9c8(void) {
    s32 v1;

    if (func_ov004_0229f8c8() != 0) {
        return 0xb;
    }
    v1 = func_022a01a8();
    return v1 == 0 || v1 == -0x27 ? 9 : 0xb;
}
