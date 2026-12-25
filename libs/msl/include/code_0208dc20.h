#pragma once

#include "types.h"
#include "print_memory_multibyte_write.h"
#include "code_02068e10.h"

extern s32 data_020cfc60[9];
extern s32 data_020cfc84[9];
extern OSMutex data_020cfca8[9];

#ifdef __cplusplus
extern "C" {
#endif

void FileResetBuffer(FILE *stream);
int FileFlushBuffer(FILE *stream, u32 *writtenOut);
u32 fwrite(const void *source, u32 size, u32 count, FILE *file);

#ifdef __cplusplus
}
#endif
