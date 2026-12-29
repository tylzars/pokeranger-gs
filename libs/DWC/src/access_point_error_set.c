#include "access_point_error_set.h"
#include "access_point_phase_get.h"
#include "access_point_specify_and_memory.h"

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
