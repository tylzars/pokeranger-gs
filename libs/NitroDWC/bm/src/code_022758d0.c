#include "code_022758d0.h"

s32 DWC_GetLastError(s32 *errorCode) {
    if (errorCode != NULL) {
        *errorCode = data_ov004_022ef460.mErrorCode;
    }
    return data_ov004_022ef460.mError;
}
