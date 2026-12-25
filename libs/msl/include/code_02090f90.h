#pragma once

#include "types.h"

// The text func_020906a0 reads from: mNextChar, the next byte, and mAtEnd, set once the end 0 was read.
typedef struct ScanStringSource {
    /* 00 */ const char *mNextChar;
    /* 04 */ int mAtEnd;
} ScanStringSource;

typedef int (*ScanReadCharFunc)(void *source, int character, int operation);

#ifdef __cplusplus
extern "C" {
#endif

long strtol(const char *string, const char **end, int base);
long StrtolBase10(const char *string);

#ifdef __cplusplus
}
#endif
