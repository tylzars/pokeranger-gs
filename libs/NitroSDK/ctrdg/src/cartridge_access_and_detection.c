#include "lock_id_allocate.h"
#include "cartridge_access_and_detection.h"
#include "cartridge_lock.h"
#include "shared_lock_init.h"
#include "card_bus_ownership.h"
#include "arm_fifo_messaging.h"
#include "processor_interrupt_flags_and_halt.h"
#include "System/bios_calls.h"
#include "data_access_permissions.h"
#include "lock_id_and_cartridge_unlock.h"
#include "cartridge_init_and_removal_handling.h"

CTRDGState gCartridgeWork;
u32 gCtrdgEnabled;

void CTRDGi_InitCommon(void) {
    u32 zero;

    zero = 0;
    CpuSet(&zero, &gCartridgeWork, 0x05000001);
    gCartridgeWork.id = OS_GetLockID();
}

int CTRDG_IsOptionCartridge(void) {
    if (CTRDG_IsExisting() != 0) {
        if (CTRDGi_IsAgbCartridgeAtInit() == FALSE) {
            return 1;
        }
    }
    return 0;
}

BOOL CTRDGi_IsAgbCartridgeAtInit(void) {
    CTRDGModuleInfo *moduleInfo;

    moduleInfo = &SYSTEM_WORK_PTR->mCartridgeModuleInfo;
    return moduleInfo->mIsAgbCartridge;
}

int CTRDG_IsExisting(void) {
    CTRDGLockByProc lock;
    CTRDGLockByProc savedCycle;
    s32 result;
    struct CartridgeHeaderCopy *cartridge;
    CTRDGModuleInfo *moduleInfo;

    result = 1;
    moduleInfo = &SYSTEM_WORK_PTR->mCartridgeModuleInfo;
    if (moduleInfo->mIdHalfword == CARTRIDGE_NO_ID_HALFWORD) {
        return 0;
    }
    if (moduleInfo->mDetectPullOut == 1) {
        return 0;
    }
    CTRDGi_LockByProcessor(gCartridgeWork.id, &lock);
    CTRDGi_ChangeLatestAccessCycle(&savedCycle);
    cartridge = (struct CartridgeHeaderCopy *) 0x08000000;
    if (cartridge->mIdSelector == CARTRIDGE_ID_SELECTOR_HEADER_HALFWORD &&
        moduleInfo->mIdHalfword != cartridge->mModuleId) {
        goto bad;
    }
    if (cartridge->mIdSelector != CARTRIDGE_ID_SELECTOR_HEADER_HALFWORD &&
        moduleInfo->mIdHalfword != *(u16 *) 0x0801fffe) {
        goto bad;
    }
    if (moduleInfo->mIdWord != cartridge->mGameCode && moduleInfo->mIsAgbCartridge != 0) {
    bad:
        result = 0;
        moduleInfo->mDetectPullOut = 1;
    }
    CTRDGi_RestoreAccessCycle(&savedCycle);
    CTRDGi_UnlockByProcessor(gCartridgeWork.id, &lock);
    return result;
}

void CTRDGi_ChangeLatestAccessCycle(CTRDGLockByProc *savedCycle) {
    savedCycle->mCycle1 = (reg_MI_EXMEMCNT & 12) >> 2;
    savedCycle->mCycle2 = (reg_MI_EXMEMCNT & 16) >> 4;
    reg_MI_EXMEMCNT = (reg_MI_EXMEMCNT & ~12) | 12;
    reg_MI_EXMEMCNT = reg_MI_EXMEMCNT & ~16;
}

void CTRDGi_RestoreAccessCycle(CTRDGLockByProc *savedCycle) {
    reg_MI_EXMEMCNT = (savedCycle->mCycle1 << 2) | (reg_MI_EXMEMCNT & ~12);
    reg_MI_EXMEMCNT = (savedCycle->mCycle2 << 4) | (reg_MI_EXMEMCNT & ~16);
}

void CTRDGi_LockByProcessor(u16 lockID, CTRDGLockByProc *info) {
    for (;;) {
        info->mCycle2 = OS_DisableInterrupts();
        info->mCycle1 = OS_ReadOwnerOfLockWord(OS_CARTRIDGE_LOCK) & 0x40;
        if (info->mCycle1) {
            return;
        }
        if (OS_TryLockCartridge(lockID) == 0) {
            return;
        }
        OS_RestoreInterrupts(info->mCycle2);
        WaitByLoop(1);
    }
}

void CTRDGi_UnlockByProcessor(u16 lockID, CTRDGLockByProc *info) {
    if (info->mCycle1 == 0) {
        OS_UnLockCartridge(lockID);
    }
    OS_RestoreInterrupts(info->mCycle2);
}

// Sends data on FIFO tag 13, waiting and trying again until the send is accepted.
void CTRDGi_SendtoPxi(u32 data) {
    while (PXI_SendWordByFifo(0xd, data, 0) != 0) {
        WaitByLoop(1);
    }
}

void CTRDG_Enable(u32 enable) {
    u32 savedInterrupts = OS_DisableInterrupts();
    gCtrdgEnabled = enable;
    if (CTRDG_IsOptionCartridge() == 0) {
        OS_SetDPermissionsForProtectionRegion(0xf000, enable ? 0x1000 : 0x5000);
    }
    OS_RestoreInterrupts(savedInterrupts);
}
