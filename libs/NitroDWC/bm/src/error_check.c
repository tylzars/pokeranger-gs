#include "last_error_get.h"

s32 DWCi_IsError(void) {
    return gErrorState.mError != 0;
}
