// Hardware I/O register addresses.
#pragma once

#include "types.h"
#define reg_OS_TM0CNT_L (*(vu16 *) 0x04000100)
#define reg_MI_EXMEMCNT (*(vu16 *) 0x04000204)
#define reg_OS_IF (*(vu32 *) 0x04000214)
#define reg_CP_DIVCNT (*(vu16 *) 0x04000280)
#define reg_CP_DIV_NUMER_L (*(vu32 *) 0x04000290)
#define reg_CP_DIV_DENOM (*(vu64 *) 0x04000298)
#define reg_CP_DIV_RESULT_L (*(vu32 *) 0x040002a0)
#define reg_CP_DIVREM_RESULT_L (*(vu32 *) 0x040002a8)
#define reg_CP_SQRTCNT (*(vu16 *) 0x040002b0)
#define reg_CP_SQRT_RESULT (*(vu32 *) 0x040002b4)
#define reg_CP_SQRT_PARAM (*(vu64 *) 0x040002b8)
#define HW_BUTTON_XY_BUF 0x027fffa8
#define REG_CP_DIVCNT_BUSY_MASK 0x8000
#define REG_CP_SQRTCNT_BUSY_MASK 0x8000

