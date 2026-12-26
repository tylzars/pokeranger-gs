#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

#ifdef __cplusplus
extern "C" {
#endif

void BankDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void WaveArcDisposeCallback(void *mem, u32 size, void *data1, u32 data2);

#ifdef __cplusplus
}
#endif
