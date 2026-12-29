#pragma once

#include "System/types.h"
#include "print_memory_multibyte_write.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 FwriteBody(const char *source, u32 size, u32 count, FILE *file);

#ifdef __cplusplus
}
#endif
