#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

char *strcat(char *dst, char *src);
s32 strcmp(const char *left, const char *right);
int strncmp(const char *left, const char *right, u32 count);

#ifdef __cplusplus
}
#endif
