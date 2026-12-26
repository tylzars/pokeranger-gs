#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 DWC_GetLastError(s32 *errorCode);

#ifdef __cplusplus
}
#endif

struct DwcErrorState {
    /* 000 */ s32 mError;
    /* 004 */ s32 mErrorCode;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct DwcErrorState data_ov004_022ef460;
#ifdef __cplusplus
}
#endif
