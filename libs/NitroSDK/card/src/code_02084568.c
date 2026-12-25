#include "code_02084568.h"

struct Unk020846d0V;
s32 func_020846d0(struct Unk020846d0V *a0, u16 a1, u32 a2);

extern WMState wmInitialized;
int PXI_SendWordByFifo(int fifotag, u32 data, BOOL err);
void WaitByLoop(u32 count);
OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
void CARDi_PulledOutCallback(int tag, u32 data, BOOL err);
void OS_SpinWait(u32 n);
void MI_StopDma(u32 dmaNo);
void func_020793c0(void);
u32 PM_ForceToPowerOff(void);

void CARD_TerminateForPulledOut(void) {
    int doit = 1;
    MI_StopDma(0);
    MI_StopDma(1);
    MI_StopDma(2);
    MI_StopDma(3);
    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 15) {
        int r = PM_ForceToPowerOff();
        if (r == 4) {
            do {
                OS_SpinWait(0xa3a47);
                r = PM_ForceToPowerOff();
            } while (r == 4);
        }
        if (r == 0) {
            doit = 0;
        }
    }
    if (doit) {
        CARDi_SendtoPxi(1, 1);
    }
    func_020793c0();
}

void CARDi_CheckPulledOutCore(u32 id) {
    vu32 cur;
    u32 e;
    u32 *p;
    if (SYSTEM_WORK_PTR->mUnk_010 == 0) {
        p = (u32 *) 0x27ff800;
    } else {
        p = (u32 *) 0x27ffc00;
    }
    cur = *p;
    if (id == cur) {
        return;
    }
    e = OS_DisableInterrupts();
    CARDi_PulledOutCallback(CARD_PULLOUT_PXI_TAG, CARD_PULLOUT_MESSAGE, 0);
    OS_RestoreInterrupts(e);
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

s32 WM_Init(void *a0, u16 a1) {
    s32 v1;

    v1 = func_020846d0(a0, a1, 0xf00);
    if (v1 != 0) {
        return v1;
    }
    wmInitialized.work->mUnk_016 = 0;
    return v1;
}
