#include "error.h"
#include "last_error.h"

void DWC_ClearError(void) {
    if (gErrorState.mError != 9) {
        gErrorState.mError = 0;
        gErrorState.mErrorCode = 0;
    }
}
