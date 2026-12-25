#include "code_0207233c.h"
#include "code_020724c8.h"
#include "fx_cp.h"

s32 func_0207233c(s32 a0, s32 a1) {
    FX_DivAsync(a0, a1);
    return FX_GetDivResult();
}

s32 func_0207234c(s32 a0) {
    FX_InvAsync(a0);
    return FX_GetDivResult();
}
