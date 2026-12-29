#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 MI_UncompressLZ8(void *src, void *dest);
s32 MI_UncompressHuffman(void *src, void *dest);
s32 MI_UncompressRL8(void *src, void *dest);

#ifdef __cplusplus
}
#endif
