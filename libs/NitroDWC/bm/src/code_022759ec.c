#include "code_022759ec.h"
#include "code_022758d0.h"

void DWC_ClearError(void) {
    if (gErrorState.mError != 9) {
        gErrorState.mError = 0;
        gErrorState.mErrorCode = 0;
    }
}
