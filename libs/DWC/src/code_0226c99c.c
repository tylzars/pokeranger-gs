#include "code_0226c99c.h"
#include "code_0226c980.h"

void *DWCi_AC_GetMemPtr(u32 name);

void DWCi_AC_SetError(u32 error) {
    u32 value = error;
    ACHOLD *hold;
    u32 errorValue;
    errorValue = (value) + (0u);
    hold = DWCi_AC_GetMemPtr(AC_MEM_HOLD);
    hold->mError = errorValue;
    value = DWCi_AC_GetPhase();
    hold->mErrorPhase = value;
}
