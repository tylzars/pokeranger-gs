#include "code_0207233c.h"
#include "code_020724c8.h"
#include "fx_cp.h"

s32 FX_Div(s32 a0, s32 a1) {
    FX_DivAsync(a0, a1);
    return FX_GetDivResult();
}

s32 FX_Inv(s32 a0) {
    FX_InvAsync(a0);
    return FX_GetDivResult();
}
