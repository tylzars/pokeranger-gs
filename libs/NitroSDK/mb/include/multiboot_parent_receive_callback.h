#pragma once

#include "System/types.h"
#include "multiboot_game_info_member.h"
#include "wireless_power_requests.h"

#define REGISTERED_FILE(index) (((MB_CommPWork *) ((u8 *) mbc + (index) * sizeof(struct RegisteredFile)))->mFiles[0])

#ifdef __cplusplus
extern "C" {
#endif

void MBi_CommParentCallback(s32 eventCode, WirelessMessage *eventData);

#ifdef __cplusplus
}
#endif
