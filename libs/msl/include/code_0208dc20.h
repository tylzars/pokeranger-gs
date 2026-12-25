#pragma once

#include "types.h"
#include "print_memory_multibyte_write.h"

#ifdef __cplusplus
extern "C" {
#endif

void FileResetBuffer(FILE *stream);
int FileFlushBuffer(FILE *stream, u32 *writtenOut);

#ifdef __cplusplus
}
#endif
