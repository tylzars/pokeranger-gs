#include "code_022758d0.h"

s32 DWC_GetLastError(s32 *a0) {
    if (a0 != NULL) {
        *a0 = data_ov004_022ef460.mErrorCode;
    }
    return data_ov004_022ef460.mError;
}
