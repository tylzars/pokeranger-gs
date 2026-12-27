#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif
extern u8 gNvramStatusBuffer[32];

BOOL NVRAMm_ExecuteCommand(u32 nv_state, u32 addr, u16 size, u8 *srcp);

#ifdef __cplusplus
}
#endif

#define NVRAM_STATE_READ 1

#define NVRAM_STATE_WRITE_ENABLE 2

#define NVRAM_STATE_WRITE_DISABLE 7

#ifdef __cplusplus
extern "C" {
#endif

BOOL readNvram(u32 address, u32 size, void *buf);
void writeNvram(u32 address, u16 size, void *data);
BOOL verify(const u8 *src, u32 address, u32 size, const u8 *work);
BOOL writeDisable(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif
