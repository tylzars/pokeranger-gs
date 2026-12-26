#pragma once

#include "types.h"
#include "formatted_text_to_buffer.h"

#ifdef __cplusplus
extern "C" {
#endif

int OS_SNPrintf(void *dst, size_t len, const char *fmt, ...);
int VSNPrintfWrapper(char *a0, size_t a1, const char *a2, char *a3);

#ifdef __cplusplus
}
#endif
