#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
u32 SwiReadByte(void);
void SwiWriteByte(const void *bytePtr);

#ifdef __cplusplus
}
#endif
