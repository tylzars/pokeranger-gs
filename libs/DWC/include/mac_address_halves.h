#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 ReadMacTail(u8 *address);
s16 ReadMacHead(u8 *address);

#ifdef __cplusplus
}
#endif
