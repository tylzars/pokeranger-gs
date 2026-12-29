#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

char *strchr(const char *string, int character);

char *strcat(char *dst, char *src);
s32 strcmp(const char *left, const char *right);
int strncmp(const char *left, const char *right, u32 count);

int ScanStringSourceOp(void *context, int character, int operation);
s32 raise(s32 signalNumber);

#ifdef __cplusplus
}
#endif
