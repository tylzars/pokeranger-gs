#include "types.h"
#include "code_02275a28.h"
#include "code_02275ab8.h"
#include "code_02275b70.h"
#include "ov004/code_02275b70.h"

struct Unkov004_022ef470_3 data_ov004_022ef470;

struct Unkov004_02275a40 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
};

s32 DWC_Free(s32 a0, void *a1, s32 a2) {
    struct Unkov004_02275a40 *v1;

    if (a1 == 0) {
        return a0;
    }
    v1 = GetDwcAllocHeader(a1);
    return ((s32(*)()) data_ov004_022ef468.mUnk_00)(a0, v1, v1->mUnk_04 + 0x20);
}

s32 MI_CpuFill8();
s32 SetSslLowThreadPriority();

void DWC_InitInetEx(DWCInetControl *inetCntl, s32 dmaNo, s32 a2, s32 sslThreadPriority) {
    if (data_ov004_022ef470.mUnk_04) {
        return;
    }
    MI_CpuFill8(inetCntl, 0, sizeof(DWCInetControl));
    inetCntl->mDmaNo = dmaNo;
    inetCntl->mPowerMode = 1;
    inetCntl->mState = 1;
    inetCntl->mOnline = 0;
    inetCntl->mUnk_0c = 0;
    inetCntl->mUnk_10 = 0;
    data_ov004_022ef470.mUnk_04 = inetCntl;
    SetSslLowThreadPriority(sslThreadPriority);
}
