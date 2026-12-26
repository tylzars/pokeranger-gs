#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

char *strcat(char *a0, char *a1);
s32 strcmp(const char *a0, const char *a1);
int strncmp(const char *a0, const char *a1, u32 a2);

#ifdef __cplusplus
}
#endif
