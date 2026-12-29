#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
extern const u8 gUpperCaseMap[];

char *strstr(const char *haystack, const char *needle);

#ifdef __cplusplus
}
#endif
