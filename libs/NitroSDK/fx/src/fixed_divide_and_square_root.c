#include "fixed_square_root_start.h"
#include "fixed_divide_and_square_root.h"
#include "fx_cp.h"

s32 ComputeInverseSqrt(s32 radicand) {
    s64 inverse;

    if (radicand > 0) {
        FX_InvAsync(radicand);
        FX_SqrtAsync(radicand);
        inverse = FX_GetDivResultFx64c();
        while ((reg_CP_SQRTCNT & 0x8000) != 0) {
        }
        return (s32) ((inverse * reg_CP_SQRT_RESULT + 0x20000000000) >> 42);
    }
    return 0;
}
