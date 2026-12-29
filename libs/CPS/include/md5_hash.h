#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void Md5ResultCopyBytes(void *destination, const void *source, u32 size);
void Md5BlockCopyBytes(void *destination, const void *source, u32 size);

#ifdef __cplusplus
}
#endif
