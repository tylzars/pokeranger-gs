#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void MBi_ReadSegmentHeader(u32 *segmentHeader, u32 offsetStart, u32 offsetEnd, int fillFlag);

#ifdef __cplusplus
}
#endif
