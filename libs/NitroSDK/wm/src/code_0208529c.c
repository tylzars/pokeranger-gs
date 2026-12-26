#include "code_0208529c.h"
#include "code_02084568.h"
#include "cache_flush_and_invalidate.h"
#include "code_020846d0.h"
#include "code_02085004.h"
#include "multiboot_parent_state_machine_2.h"
#include "code_02085380.h"

WMMpRecvData *WM_ReadMPData(WMMpRecvHeader *a0, u32 a1) {
    s32 v2;
    WMArm9Buf *v1;
    WMMpRecvData *v4;
    WMMpRecvData *b0[15];

    v1 = GetSystemWork();
    if (WMi_CheckInitialized() != 0) {
        return 0;
    }
    if (a1 < 1 || a1 > 0xf) {
        return 0;
    }
    DC_InvalidateRange(&v1->st->mConnectedChildren, 2);
    if ((v1->st->mConnectedChildren & (1 << a1)) == 0) {
        return 0;
    }
    if (a0->mCount == 0) {
        return 0;
    }
    b0[0] = &a0->mData;
    v2 = 0;
    do {
        v4 = b0[v2];
        if (a1 == v4->mAid) {
            return v4;
        }
        v2++;
        b0[v2] = (WMMpRecvData *) ((u32) b0[v2 - 1] + a0->mLength);
    } while (v2 < a0->mCount);
    return 0;
}

void OS_GetMacAddress(void *macAddress);
void DC_InvalidateRange(void *addr, u32 size);
s32 WMi_CheckInitialized(void);
WMArm9Buf *GetSystemWork(void);

u16 WM_GetAllowedChannel(void) {
    if (WMi_CheckInitialized() != 0) {
        return 0x8000;
    }
    return SYSTEM_WORK_PTR->mNvramUserInfo.mAllowedChannel;
}
