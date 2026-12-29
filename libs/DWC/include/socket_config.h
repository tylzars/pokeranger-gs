#pragma once

#include "access_point_specify_and_memory.h"

extern const SOCConfig gDefaultSocConfig;

#ifdef __cplusplus
extern "C" {
#endif

void MakeSOCConfig(const ACHOLD *hold, ACWORK *work, SOCConfig *config);

#ifdef __cplusplus
}
#endif
