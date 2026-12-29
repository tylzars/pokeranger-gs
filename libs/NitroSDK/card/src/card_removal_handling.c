#include "card_removal_handling.h"
#include "shared_lock_init.h"
#include "low_entropy_data_and_halt.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "arm_fifo_messaging.h"
#include "power_force_off.h"
#include "processor_interrupt_flags_and_halt.h"

void CARD_TerminateForPulledOut(void) {
    int doit = 1;
    MI_StopDma(0);
    MI_StopDma(1);
    MI_StopDma(2);
    MI_StopDma(3);
    if ((*(vu16 *) HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 15) {
        int result = PM_ForceToPowerOff();
        if (result == 4) {
            do {
                OS_SpinWait(0xa3a47);
                result = PM_ForceToPowerOff();
            } while (result == 4);
        }
        if (result == 0) {
            doit = 0;
        }
    }
    if (doit) {
        CARDi_SendtoPxi(1, 1);
    }
    OS_Terminate();
}

void CARDi_CheckPulledOutCore(u32 id) {
    vu32 cur;
    u32 enabled;
    u32 *idAddr;
    if (SYSTEM_WORK_PTR->mUnk_010 == 0) {
        idAddr = (u32 *) 0x27ff800;
    } else {
        idAddr = (u32 *) 0x27ffc00;
    }
    cur = *idAddr;
    if (id == cur) {
        return;
    }
    enabled = OS_DisableInterrupts();
    CARDi_PulledOutCallback(CARD_PULLOUT_PXI_TAG, CARD_PULLOUT_MESSAGE, 0);
    OS_RestoreInterrupts(enabled);
}

// Sends the word on tag 14, waiting and trying again until it is accepted.
void CARDi_SendtoPxi(u32 data, u32 wait) {
    if (PXI_SendWordByFifo(CARD_PULLOUT_PXI_TAG, data, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(wait);
    } while (PXI_SendWordByFifo(CARD_PULLOUT_PXI_TAG, data, 0) != 0);
}
