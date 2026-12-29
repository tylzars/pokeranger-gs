#include "access_point.h"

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
