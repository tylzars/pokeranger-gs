#pragma once

#include "types.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 ReadExactReceivedBytes(u8 *dest, s32 count, CPSSoc *connection);

#ifdef __cplusplus
}
#endif
