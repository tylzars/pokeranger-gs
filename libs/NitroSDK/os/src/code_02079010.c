#include "types.h"
#include "code_02079010.h"
#include "code_0207699c.h"
#include "code_02083370.h"
#include "code_020792f0.h"
#include "code_020793dc.h"
#include "dma_transfer_start_and_card_reboot.h"
#include "lock_id_allocate.h"
#include "os_interrupt.h"
#include "reset_request_and_mac_address.h"
#include "code_020830cc.h"

static inline BOOL IsBootedFromMultiboot(void) {
    return *(vu16 *) 0x027ffc40 == BOOT_TYPE_MULTIBOOT;
}

// Stops everything that runs, tells the other processor and starts the game again with a parameter.
s32 StopDmaSendPxiThenWaitForReset(s32 resetParameter) {
    if (IsBootedFromMultiboot()) {
        OS_Terminate();
    }
    CARD_LockRom(OS_GetLockID());
    OS_SetIrqMask(0x40000);
    OS_ResetRequestIrqMask(~0x40000);
    MI_StopDma(0);
    MI_StopDma(1);
    MI_StopDma(2);
    MI_StopDma(3);
    *(vu32 *) 0x027ffc20 = resetParameter;
    SendPxiWordUntilResultZero(0x10);
    // clang-format off
    asm {
        ldr r0, =0x027e3f80
        ldr r1, =0x00000800
        sub r0, r0, r1
        mov sp, r0
    }
    // clang-format on
    WaitForResetThenReadCardAndBoot();
}
