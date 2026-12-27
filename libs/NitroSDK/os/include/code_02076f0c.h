#pragma once

#include "types.h"
#include "formatted_text_to_buffer.h"

#ifdef __cplusplus
extern "C" {
#endif

int OS_SNPrintf(void *dst, size_t len, const char *fmt, ...);
int VSNPrintfWrapper(char *dst, size_t len, const char *fmt, char *args);

#ifdef __cplusplus
}
#endif
