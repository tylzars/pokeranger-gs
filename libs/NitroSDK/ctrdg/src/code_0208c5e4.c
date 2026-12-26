#include "code_0208c5e4.h"
#include "code_0207b828.h"
#include "code_0207b834.h"
#include "code_0208c2cc.h"
#include "code_0208c59c.h"
#include "code_0208c93c.h"
#include "os_reset.h"
#include "code_0208c304.h"
#include "ctrdg_init.h"
#include "code_0207699c.h"
#include "code_020793dc.h"

void DC_InvalidateRange(void *addr, u32 size);
void DC_FlushAll(void);
void MIi_CpuCopy32(const void *src, void *dest, u32 size);
void WaitByLoop(u32 count);

static CTRDGWork sCtrdgWork;
struct Unk0208c304 data_020cf580 __attribute__((aligned(32)));
struct Unk020cf640 data_020cf640;

void CTRDG_Init(void) {
    if (sCtrdgWork.init != 0) {
        return;
    }
    sCtrdgWork.init = 1;
    CTRDGi_InitCommon();
    sCtrdgWork.mPulledOut = 0;
    func_0207b828();
    while (PXI_IsCallbackReady(0xd, 1) == 0) {
    }
    PXI_SetFifoRecvCallback(0xd, (PXIFifoCallback) CTRDGi_CallbackForInitModuleInfo);
    func_0208c698();
    PXI_SetFifoRecvCallback(0xd, 0);
    PXI_SetFifoRecvCallback(0xd, (PXIFifoCallback) CTRDGi_PulledOutCallback);
    sCtrdgWork.cb = 0;
    CTRDGi_InitTaskThread((Unk0208c93c *) (&data_020cf640));
    PXI_SetFifoRecvCallback(0x11, (PXIFifoCallback) func_0208c928);
    CTRDG_Enable(0);
}

void func_0208c698(void) {
    static BOOL isInitialized;
    CTRDGLockByProc v1;
    CTRDGLockByProc v2;
    OSIrqMask v3;
    u16 v4;
    u32 v5;
    s32 v6;
    s32 i;
    struct Unk0208c304 *v7;
    CTRDGModuleInfo *v8;

    if (isInitialized) {
        return;
    }
    isInitialized = TRUE;
    if (!((*(vu16 *) 0x4000300) & 1)) {
        return;
    }
    v3 = OS_SetIrqMask(0x40000);
    v4 = reg_OS_IME;
    reg_OS_IME = 1;
    CTRDGi_LockByProcessor(gCartridgeWork.id, &v1);
    v6 = (reg_MI_EXMEMCNT & 0x8000) >> 15;
    CTRDGi_ChangeLatestAccessCycle(&v2);
    reg_MI_EXMEMCNT &= ~0x8000;
    DC_InvalidateRange((u8 *) &data_020cf580 + 0x80, 0x40);
    MI_DmaCopy16(1, (const void *) 0x8000080, (u8 *) &data_020cf580 + 0x80, 0x40);
    reg_MI_EXMEMCNT = (reg_MI_EXMEMCNT & ~0x8000) | (v6 << 15);
    CTRDGi_RestoreAccessCycle(&v2);
    CTRDGi_UnlockByProcessor(gCartridgeWork.id, &v1);
    if (SYSTEM_WORK_PTR->mUnk_39a[1] != 0 || SYSTEM_WORK_PTR->mUnk_39a[0] == 0) {
        v8 = &SYSTEM_WORK_PTR->mCartridgeModuleInfo;
        v7 = &data_020cf580;
        v8->mIdHalfword = v7->mUnk_be;
        for (i = 0; i < 3; i++) {
            v8->mExLsiId[i] = v7->mUnk_b5[i];
        }
        v8->mMakerCode = v7->mUnk_b0;
        v8->mIdWord = v7->mUnk_ac;
        SYSTEM_WORK_PTR->mUnk_39a[1] = CTRDG_IsExisting() ? 1 : 0;
        SYSTEM_WORK_PTR->mUnk_39a[0] = 1;
    }
    MIi_CpuCopy32((const void *) 0xffff0020, data_020cf580.mUnk_04, 0x9c);
    DC_FlushAll();
    CTRDGi_SendtoPxi((((u32) &data_020cf580 - 0x02000000) >> 5) << 6 | 1);
    while (gCartridgeWork.flag != 1) {
        WaitByLoop(1);
    }
    v5 = reg_OS_IME;
    reg_OS_IME = v4;
    OS_SetIrqMask(v3);
}

void func_020793c0(void);

void CTRDGi_CallbackForInitModuleInfo(int tag, u32 data, BOOL err) {
    if ((data & 0x3f) == 1) {
        gCartridgeWork.flag = 1;
        return;
    }
    func_020793c0();
}

void CTRDGi_SendtoPxi(u32 data);
void func_020793c0(void);

void CTRDGi_PulledOutCallback(int tag, u32 data, BOOL err) {
    if ((data & 0x3f) == 0x11) {
        u32 r;
        if (sCtrdgWork.mPulledOut != 0) {
            return;
        }
        r = 0;
        if (sCtrdgWork.cb) {
            r = sCtrdgWork.cb();
        }
        if (r) {
            CTRDG_TerminateForPulledOut();
        }
        sCtrdgWork.mPulledOut = 1;
        return;
    }
    func_020793c0();
}

void CTRDG_TerminateForPulledOut(void) {
    CTRDGi_SendtoPxi(2);
    func_020793c0();
}

void func_0208c928(void) {
    sCtrdgWork.mUnk_00 = 0;
}
