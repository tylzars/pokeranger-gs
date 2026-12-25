#include "code_0208c5e4.h"
#include "code_0207b828.h"
#include "code_0207b834.h"
#include "code_0208c2cc.h"
#include "code_0208c59c.h"
#include "code_0208c88c.h"
#include "code_0208c8b8.h"
#include "code_0208c928.h"
#include "code_0208c93c.h"
#include "os_reset.h"

void CTRDG_Init(void) {
    if (data_020cf560.mUnk_08 != 0) {
        return;
    }
    data_020cf560.mUnk_08 = 1;
    CTRDGi_InitCommon();
    data_020cf560.mUnk_0c = 0;
    func_0207b828();
    while (PXI_IsCallbackReady(0xd, 1) == 0) {
    }
    PXI_SetFifoRecvCallback(0xd, (PXIFifoCallback) CTRDGi_CallbackForInitModuleInfo);
    func_0208c698();
    PXI_SetFifoRecvCallback(0xd, 0);
    PXI_SetFifoRecvCallback(0xd, (PXIFifoCallback) CTRDGi_PulledOutCallback);
    data_020cf560.mUnk_18 = 0;
    CTRDGi_InitTaskThread((Unk0208c93c *) (&data_020cf640));
    PXI_SetFifoRecvCallback(0x11, (PXIFifoCallback) func_0208c928);
    CTRDG_Enable(0);
}

extern u8 data_020cf580[];
extern u8 data_020cf584[];
extern u8 gCartridgeWork[];
s32 OS_SetIrqMask();
s32 CTRDGi_LockByProcessor();
s32 CTRDGi_ChangeLatestAccessCycle();
s32 DC_InvalidateRange();
s32 MI_DmaCopy16();
s32 CTRDGi_RestoreAccessCycle();
s32 CTRDGi_UnlockByProcessor();
s32 CTRDG_IsExisting();
s32 MIi_CpuCopy32();
s32 DC_FlushAll();
s32 CTRDGi_SendtoPxi();
s32 WaitByLoop();

// non-matching: size, frame: 16 bytes larger (0x204 vs 0x1f4); 70 words differ (first +0x0)
void func_0208c698(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u8 sp0[8];
    u8 sp8[8];

    if (*(s32 *) ((u8 *) ((u8 *) &data_020cf560)) != 0) {
        return;
    }
    v1 = *(vu16 *) 0x4000300;
    *(s32 *) ((u8 *) ((u8 *) &data_020cf560)) = 1;
    if ((v1 & 1) == 0) {
        return;
    }
    v2 = *(vu16 *) 0x4000208;
    v3 = OS_SetIrqMask(0x40000);
    *(vu16 *) 0x4000208 = 1;
    CTRDGi_LockByProcessor(*(u16 *) ((u8 *) gCartridgeWork + 2), (s32) sp8);
    v4 = (*(vu16 *) 0x4000204 & 0x8000) >> 0xf;
    CTRDGi_ChangeLatestAccessCycle((s32) sp0);
    *(vu16 *) 0x4000204 = *(vu16 *) 0x4000204 & ~0x8000;
    DC_InvalidateRange((s32) data_020cf580 + 0x80, 0x40);
    MI_DmaCopy16(1, 0x8000080, (s32) data_020cf580 + 0x80, 0x40);
    *(vu16 *) 0x4000204 = (*(vu16 *) 0x4000204 & ~0x8000) | (v4 << 0xf);
    CTRDGi_RestoreAccessCycle((s32) sp0);
    CTRDGi_UnlockByProcessor(*(u16 *) ((u8 *) gCartridgeWork + 2), (s32) sp8);
    if (*(vu8 *) 0x27fff9b != 0 || *(vu8 *) 0x27fff9a == 0) {
        v5 = 0;
        *(vu16 *) 0x27ffc30 = *(u16 *) ((u8 *) data_020cf580 + 0xbe);
        while (v5 < 3) {
            v6 = *(u8 *) ((u8 *) data_020cf580 + v5 + 0xb5);
            v7 = v5 + 0x27ffc30;
            v5++;
            *(u8 *) ((u8 *) v7 + 2) = v6;
        }
        *(vu16 *) 0x27ffc36 = *(u16 *) ((u8 *) data_020cf580 + 0xb0);
        *(volatile s32 *) 0x27ffc38 = *(s32 *) ((u8 *) data_020cf580 + 0xac);
        v8 = CTRDG_IsExisting();
        *(vu8 *) 0x27fff9b = v8 != 0;
        *(vu8 *) 0x27fff9a = 1;
    }
    MIi_CpuCopy32(0xffff0020, (s32) data_020cf584, 0x9c);
    DC_FlushAll();
    CTRDGi_SendtoPxi((u32) ((s32) data_020cf580 + 0xfe000000) >> 5 << 6 | 1);
    while (*(u16 *) ((u8 *) gCartridgeWork) != 1) {
        WaitByLoop(1);
    }
    v9 = *(vu16 *) 0x4000208;
    *(vu16 *) 0x4000208 = v2;
    OS_SetIrqMask(v3, v9);
}
