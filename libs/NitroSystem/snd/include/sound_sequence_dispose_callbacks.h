#pragma once

#include "System/types.h"
#include "sound_archive_open_and_lookup.h"

typedef u32 OSIntrMode;

#ifdef __cplusplus
extern "C" {
#endif

void DisposeCallback(void *mem, NNSSndArc *arc, u32 fileId);
void SeqDisposeCallback(void *mem, u32 size, void *data1, u32 data2);

#ifdef __cplusplus
}
#endif
