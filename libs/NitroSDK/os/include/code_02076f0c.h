#pragma once

#include "types.h"
#include "formatted_text_to_buffer.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 OS_SNPrintf(u8 *a0, s32 a1, u8 *a2, ...);
int VSNPrintfWrapper(char *a0, size_t a1, const char *a2, char *a3);

#ifdef __cplusplus
}
#endif
