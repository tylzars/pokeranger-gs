#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 GetLastErrorAndType(s32 *errorCode, s32 *errorType);

s32 DWC_GetLastError(s32 *errorCode);

#ifdef __cplusplus
}
#endif

struct ErrorState {
    /* 000 */ s32 mError;
    /* 004 */ s32 mErrorCode;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct ErrorState gErrorState;
#ifdef __cplusplus
}
#endif
