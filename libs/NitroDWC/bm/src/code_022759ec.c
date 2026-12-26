#include "code_022759ec.h"
#include "code_022758d0.h"

void DWC_ClearError(void) {
    if (data_ov004_022ef460.mError != 9) {
        data_ov004_022ef460.mError = 0;
        data_ov004_022ef460.mErrorCode = 0;
    }
}
