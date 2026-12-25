#include "code_02072484.h"

void FX_SqrtAsync(s32 value) {
    if (value > 0) {
        reg_CP_SQRTCNT = 1;
        reg_CP_SQRT_PARAM = (u64) value << 32;
    } else {
        reg_CP_SQRTCNT = 1;
        reg_CP_SQRT_PARAM = 0;
    }
}
