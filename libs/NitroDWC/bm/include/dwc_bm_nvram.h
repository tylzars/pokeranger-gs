#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
extern u8 gNvramStatusBuffer[32];

BOOL NVRAMm_ExecuteCommand(u32 nv_state, u32 addr, u16 size, u8 *srcp);

#ifdef __cplusplus
}
#endif

// States of the backup memory command sequence
#define NVRAM_STATE_READ 1

#define NVRAM_STATE_WRITE_ENABLE 2

#define NVRAM_STATE_PAGE_WRITE 3
#define NVRAM_STATE_CHECK_WRITE_ENABLED 4
#define NVRAM_STATE_WAIT_WRITE_DONE 5
#define NVRAM_STATE_WRITE_FAILED 6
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

struct NvramPages;

#ifdef __cplusplus
extern "C" {
#endif

s32 ReadNvramEntriesOffset(struct NvramPages *pages);

BOOL ReadNvramEntries(void *buffer);

#ifdef __cplusplus
}
#endif
