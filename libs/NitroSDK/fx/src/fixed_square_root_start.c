#include "fixed_square_root_start.h"

s32 FX_SqrtAsync(s32 radicand) {
    if (radicand > 0) {
        reg_CP_SQRTCNT = 1;
        ((volatile s32 *) &reg_CP_SQRT_PARAM)[0] = 0;
        ((volatile s32 *) &reg_CP_SQRT_PARAM)[1] = radicand;
        return radicand;
    }
    reg_CP_SQRTCNT = 1;
    ((volatile s32 *) &reg_CP_SQRT_PARAM)[0] = 0;
    ((volatile s32 *) &reg_CP_SQRT_PARAM)[1] = 0;
    return 0;
}
