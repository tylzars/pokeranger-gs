#include "last_error.h"

s32 DWCi_IsError(void) {
    return gErrorState.mError != 0;
}
