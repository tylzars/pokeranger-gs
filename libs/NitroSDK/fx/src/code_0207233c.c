#include "code_0207233c.h"
#include "code_020724c8.h"
#include "fx_cp.h"

s32 FX_Div(s32 numer, s32 denom) {
    FX_DivAsync(numer, denom);
    return FX_GetDivResult();
}

s32 FX_Inv(s32 denom) {
    FX_InvAsync(denom);
    return FX_GetDivResult();
}
