#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 LoadFileToVram(const char *path, void *loader);

#ifdef __cplusplus
}
#endif
