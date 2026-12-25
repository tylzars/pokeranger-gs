#include "code_0226c99c.h"
#include "code_0226c980.h"

void *func_ov004_0226c8c8(u32 name);

void DWCi_AC_SetError(u32 error) {
    u32 value = error;
    ACHOLD *hold;
    u32 errorValue;
    errorValue = (value) + (0u);
    hold = func_ov004_0226c8c8(AC_MEM_HOLD);
    hold->mError = errorValue;
    value = func_ov004_0226c980();
    hold->mErrorPhase = value;
}
