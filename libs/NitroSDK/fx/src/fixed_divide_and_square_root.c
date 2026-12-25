#include "fixed_divide_and_square_root.h"
#include "fx_cp.h"

void FX_SqrtAsync(s32 value);

s32 ComputeInverseSqrt(s32 value) {
    s64 inverse;

    if (value > 0) {
        FX_InvAsync(value);
        FX_SqrtAsync(value);
        inverse = FX_GetDivResultFx64c();
        while (reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) {
        }
        return (inverse * reg_CP_SQRT_RESULT + 0x20000000000LL) >> 42;
    }
    return 0;
}
