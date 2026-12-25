#pragma once

#include "registers.h"
#include "types.h"
#include "code_020766f0.h"
#include "code_0207699c.h"
#include "code_020805a0.h"
#include "code_0207f908.h"
#include "code_0207fa14.h"
#include "code_0206ef2c.h"
#include "sound_stream_control.h"

#define REG_IF (*(vu32 *) 0x4000214)

#define REG_POWCNT (reg_GX_POWCNT)

#define REG_DISPCNT_A (&reg_GX_DISPCNT)

#define REG_DISPCNT_B (&reg_GXS_DB_DISPCNT)

#define PM_SHARED_WORD_C40 ((vu16 *) 0x027ffc40)

#define PM_IRQ_ALL 0x3fffff

#define PM_IRQ_VCOUNT 0x8

#define PM_IRQ_FIFO_RECV 0x40000

#define PM_IRQ_BIT20 0x100000

// Spin count used between retries of a request.
#define PM_RETRY_WAIT 0xa3a47

#ifdef __cplusplus
extern "C" {
#endif

void PM_GoSleepMode(u32 trigger, u32 logic, u32 keyPattern);
BOOL PMi_SetLCDPower(int sw, int led, int skip, int isSync);

#ifdef __cplusplus
}
#endif
