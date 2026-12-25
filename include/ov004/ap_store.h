#pragma once

// A 32-byte alignment: the size of a data cache line.
#define HEAP_ALIGN_CACHE_LINE 0x20

#ifdef __cplusplus
extern "C" {
#endif

void CreateApStore(void);

#ifdef __cplusplus
}
#endif
