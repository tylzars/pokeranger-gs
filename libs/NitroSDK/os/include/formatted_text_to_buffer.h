#pragma once

typedef unsigned long size_t;

#ifdef __cplusplus
extern "C" {
#endif

int OS_VSPrintf(char *dst, const char *fmt, char *args);

#ifdef __cplusplus
}
#endif
