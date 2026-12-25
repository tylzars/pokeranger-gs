#include "code_02086f84.h"
#include "code_02086bc0.h"
#include "mi_memory.h"
#include "processor_interrupt_flags_and_halt.h"
#include "wm_api.h"

int WM_SetMPDataToPortEx(WMCallback callback, void *arg, void *sendData, u16 size, u16 x, u16 port, u16 prio);

// When the current data set is complete, makes the next one current and sends the finished one to the other stations.
void WmDataSharingSendDataSet(WMDataSharing *dsInfo, int delayed) {
    u32 enabled = OS_DisableInterrupts();
    u32 next;
    u32 cur;
    u32 ready;
    u32 clr;
    int result;
    if (*(u16 *) ((u8 *) dsInfo + (dsInfo->mUnk_808 << 9)) == 0) {
        ready = WM_GetConnectedAIDs();
        cur = dsInfo->mUnk_808;
        next = (cur + 1) & 3;
        if (dsInfo->mUnk_818 == 1) {
            clr = (next + 1) & 3;
        } else {
            clr = next;
        }
        MIi_CpuClear16(0, (u8 *) dsInfo + (clr << 9), 0x200);
        *(u16 *) ((u8 *) dsInfo + (clr * 0x200)) = dsInfo->mUnk_80e & (ready | 1);
        dsInfo->mUnk_808 = next;
        *(u16 *) ((u8 *) dsInfo + (cur << 9)) = dsInfo->mUnk_80e;
        if (delayed == 1) {
            *(u16 *) ((u8 *) dsInfo + (cur << 9)) &= ~1;
        }
        OS_RestoreInterrupts(enabled);
        result = WM_SetMPDataToPortEx(WmDataSharingSetDataCallback, dsInfo, (u8 *) dsInfo + (cur * 0x200),
                                      dsInfo->mUnk_814, dsInfo->mUnk_80e & ready, dsInfo->mUnk_816, 1);
        if (result == 7) {
            dsInfo->mUnk_800[cur] = 0xffff;
            dsInfo->mUnk_80a = (dsInfo->mUnk_80a + 1) & 3;
            return;
        }
        if (result != 0 && result != 2) {
            dsInfo->mUnk_81c = 5;
        }
    } else {
        OS_RestoreInterrupts(enabled);
    }
}
