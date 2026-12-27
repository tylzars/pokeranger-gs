#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 SendDcfDataParts(s32 destMac, s32 header, s32 headerLength, s32 body, s32 bodyLength);

#ifdef __cplusplus
}
#endif
