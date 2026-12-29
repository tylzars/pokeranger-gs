#pragma once

#include "System/types.h"

typedef void (*MIDmaCallback)(void *arg);

#ifdef __cplusplus
extern "C" {
#endif

void GXS_BeginLoadBGExtPltt(void);
void GXS_LoadBGExtPltt(const void *src, u32 offset, u32 size);
void GXS_EndLoadBGExtPltt(void);

#ifdef __cplusplus
}
#endif
