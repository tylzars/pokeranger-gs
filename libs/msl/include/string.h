#pragma once

#include "os.h"

#ifdef __cplusplus
extern "C" {
#endif

size_t strlen(const char *string);
char *strcpy(char *dst, const char *src);
char *strncpy(char *dst, const char *src, size_t count);

#ifdef __cplusplus
}
#endif
