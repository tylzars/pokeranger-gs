#include "lock_id_allocate.h"
#include "code_0208c2cc.h"
#include "code_02076d5c.h"

void CpuSet(const void *src, void *dst, u32 control);
CTRDGState gCartridgeWork;
u32 gCtrdgEnabled;

void CTRDGi_InitCommon(void) {
    u32 zero;

    zero = 0;
    CpuSet(&zero, &gCartridgeWork, 0x05000001);
    gCartridgeWork.id = OS_GetLockID();
}

void OS_UnLockCartridge(u16 lockID);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
OSIntrMode OS_DisableInterrupts(void);
void WaitByLoop(u32 count);
u16 OS_ReadOwnerOfLockWord(OSLockWord *lockp);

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
    if (moduleInfo->mIdHalfword == 0xffff) {
        return 0;
    }
    if (moduleInfo->mDetectPullOut == 1) {
        return 0;
    }
    CTRDGi_LockByProcessor(gCartridgeWork.id, &lock);
    CTRDGi_ChangeLatestAccessCycle(&savedCycle);
    cartridge = (struct CartridgeHeaderCopy *) 0x08000000;
    if (cartridge->pad_b2[0] == 0x96 && moduleInfo->mIdHalfword != cartridge->mModuleId) {
        goto bad;
    }
    if (cartridge->pad_b2[0] != 0x96 && moduleInfo->mIdHalfword != *(u16 *) 0x0801fffe) {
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

int PXI_SendWordByFifo(int fifotag, u32 data, BOOL err);
void WaitByLoop(u32 count);

// Sends data on FIFO tag 13, waiting and trying again until the send is accepted.
void CTRDGi_SendtoPxi(u32 data) {
    while (PXI_SendWordByFifo(0xd, data, 0) != 0) {
        WaitByLoop(1);
    }
}

OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
void OS_SetDPermissionsForProtectionRegion(u32 clear, u32 set);

void CTRDG_Enable(u32 v) {
    u32 e = OS_DisableInterrupts();
    gCtrdgEnabled = v;
    if (CTRDG_IsOptionCartridge() == 0) {
        OS_SetDPermissionsForProtectionRegion(0xf000, v ? 0x1000 : 0x5000);
    }
    OS_RestoreInterrupts(e);
}
