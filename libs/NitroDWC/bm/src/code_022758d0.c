#include "code_022758d0.h"

s32 DWC_GetLastError(s32 *errorCode) {
    if (errorCode != NULL) {
        *errorCode = gErrorState.mErrorCode;
    }
    return gErrorState.mError;
}
