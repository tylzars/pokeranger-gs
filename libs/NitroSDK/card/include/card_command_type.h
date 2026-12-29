#pragma once

#include "System/types.h"

// The low byte of CardCommandArg.mType: what kind of memory the save chip is
#define BACKUP_DEVICE_EEPROM 1
#define BACKUP_DEVICE_FLASH 2
#define BACKUP_DEVICE_FRAM 3

#ifdef __cplusplus
extern "C" {
#endif

s32 GetCardCommandType(void);

#ifdef __cplusplus
}
#endif
