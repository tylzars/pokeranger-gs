#include "reset_dma_stop_and_request.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "low_entropy_data_and_halt.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "dma_transfer_start_and_card_reboot.h"
#include "lock_id_allocate.h"
#include "os_interrupt.h"
#include "reset_request_and_mac_address.h"
#include "card_locks_init_and_backup_identify.h"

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
