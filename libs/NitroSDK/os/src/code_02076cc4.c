#include "code_02076cc4.h"
#include "processor_interrupt_flags_and_halt.h"

OSIntrMode OS_RestoreInterrupts_IrqAndFiq(OSIntrMode state);
OSIntrMode OS_DisableInterrupts_IrqAndFiq(void);
u32 MI_SwapWord(u32 setData, volatile u32 *destp);

s32 OSi_DoTryLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), s32 disableFiq) {
    u32 savedIrqState;
    s32 previousFlag;

    if (disableFiq != 0) {
        savedIrqState = OS_DisableInterrupts_IrqAndFiq();
    } else {
        savedIrqState = OS_DisableInterrupts();
    }
    previousFlag = MI_SwapWord(lockID, &lockp->mLockFlag);
    if (previousFlag == 0) {
        if (ctrlFuncp != 0) {
            ctrlFuncp();
        }
        lockp->mOwnerID = lockID;
    }
    if (disableFiq != 0) {
        OS_RestoreInterrupts_IrqAndFiq(savedIrqState);
    } else {
        OS_RestoreInterrupts(savedIrqState);
    }
    return previousFlag;
}
