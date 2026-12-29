#pragma once

#include "System/types.h"
#include "access_point.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 CleanupSocketApi(void);

#ifdef __cplusplus
}
#endif

extern const SOCConfig gDefaultSocConfig;

#ifdef __cplusplus
extern "C" {
#endif

void MakeSOCConfig(const ACHOLD *hold, ACWORK *work, SOCConfig *config);

#ifdef __cplusplus
}
#endif
