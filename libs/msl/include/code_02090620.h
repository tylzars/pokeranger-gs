#pragma once

#include "types.h"
#include "formatted_text_to_buffer.h"

typedef struct FormatPutTarget {
    /* 00 */ char *mBuffer;
    /* 04 */ size_t mSize;
    /* 08 */ size_t mWrittenCount;
} FormatPutTarget;

#ifdef __cplusplus
extern "C" {
#endif

int printf(const char *format, ...);
int vsnprintf(char *buffer, size_t size, const char *format, u8 *args);
int vsprintf(char *buf, const char *format, char *args);

#ifdef __cplusplus
}
#endif
