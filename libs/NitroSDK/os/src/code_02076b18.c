#include "code_02076b18.h"
#include "code_02076c30.h"
#include "code_02076cb4.h"
#include "mi_memory.h"
#include "registers.h"
#include "code_02076de4.h"

void OS_InitLock(void) {
    static BOOL isInitialized;
    OSLockWord *lockp = OS_LOCKWORD_BUF;

    if (isInitialized) {
        return;
    }
    isInitialized = TRUE;
    lockp->mLockFlag = 0;
    OS_LockByWord(0x7e, lockp, 0);
    while (lockp->mExtension != 0) {
        WaitByLoop(0x400);
    }
    *(volatile s32 *) 0x27fffb0 = -1;
    *(volatile s32 *) 0x27fffb4 = -0x10000;
    MIi_CpuClear32(0, (void *) 0x27fffc0, 0x28);
    reg_MI_EXMEMCNT |= 0x800;
    reg_MI_EXMEMCNT |= 0x80;
    OS_UnlockByWord(0x7e, lockp, 0);
    OS_LockByWord(0x7f, lockp, 0);
}
