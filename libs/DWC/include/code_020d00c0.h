#pragma once

#include "types.h"
#include "code_020d05fc.h"

#ifdef __cplusplus
extern "C" {
#endif

void SetBeaconState(s32 state);
void SetBeaconError(s32 errorCode);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern char *gBeaconDownloadStateNames[10];
#ifdef __cplusplus
}
#endif
