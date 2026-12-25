// Hardware I/O register addresses.
#pragma once

#include "types.h"
#define reg_OS_TM0CNT_L (*(vu16 *) 0x04000100)
#define reg_MI_EXMEMCNT (*(vu16 *) 0x04000204)
#define reg_OS_IF (*(vu32 *) 0x04000214)
#define HW_BUTTON_XY_BUF 0x027fffa8

