#pragma once

#include "types.h"
#include "code_02089728.h"
#include "code_02085794.h"

#define REGISTERED_FILE(index) (((MB_CommPWork *) ((u8 *) mbc + (index) * sizeof(struct RegisteredFile)))->mFiles[0])

#ifdef __cplusplus
extern "C" {
#endif

void MBi_CommParentCallback(s32 eventCode, WirelessMessage *eventData);

#ifdef __cplusplus
}
#endif
