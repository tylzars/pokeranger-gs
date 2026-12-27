#include "types.h"
#include "code_022758d0.h"

s32 DWCi_IsError(void) {
    return gErrorState.mError != 0;
}
