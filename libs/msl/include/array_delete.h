#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void __cxa_vec_delete(void *array, u32 size, u32 header, void (*destructor)(void *));

#ifdef __cplusplus
}
#endif
