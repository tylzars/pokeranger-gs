#pragma once

#include "System/types.h"

struct NameTable;
s32 LookupNamedValue(struct NameTable *table, s32 name);
#ifdef __cplusplus
extern "C" {
#endif
s32 WVR_StartUpAsync(s32 vram, s32 (*callback)(), s32 arg);
#ifdef __cplusplus
}
#endif
#ifdef __cplusplus
extern "C" {
#endif
s32 WVR_TerminateAsync(s32 (*callback)(), s32 arg);
#ifdef __cplusplus
}
#endif
void WvrReceiveCallback(s32 tag, s32 data);
void WvrDummyAsyncCallback(void);
