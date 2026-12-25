#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 MBi_IsCommSizeValid(u32 sendDataSize, u32 receiveDataSize, u32 maxChildren);

#ifdef __cplusplus
}
#endif
