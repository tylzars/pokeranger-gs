#pragma once

#include "System/types.h"
// Bits of FILE.mWriteMode
#define FILE_MODE_READ 1
#define FILE_MODE_WRITE 2
// FILE.mBufferMode
#define FILE_BUFFER_MODE_NONE 0
#define FILE_BUFFER_MODE_LINE 1
#define FILE_BUFFER_MODE_FULL 2
// FILE.mWriteState
#define FILE_STATE_IDLE 0
#define FILE_STATE_WRITING 1
#define FILE_STATE_READING 2
#define FILE_STATE_READING_EXTRA_FIRST 3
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
