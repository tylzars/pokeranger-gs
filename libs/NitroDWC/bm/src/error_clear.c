#include "error_clear.h"
#include "last_error_get.h"

void DWC_ClearError(void) {
    if (gErrorState.mError != 9) {
        gErrorState.mError = 0;
        gErrorState.mErrorCode = 0;
    }
}
