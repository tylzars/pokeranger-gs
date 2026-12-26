#include "types.h"
#include "code_02275a28.h"
#include "code_02275ab8.h"
#include "code_02275b70.h"
#include "ov004/code_02275b70.h"

struct DwcInetGlobals data_ov004_022ef470;

s32 DWC_Free(s32 a0, void *a1, s32 a2) {
    struct DwcAllocHeader *v1;

    if (a1 == 0) {
        return a0;
    }
    v1 = GetDwcAllocHeader(a1);
    return ((s32(*)()) data_ov004_022ef468.mFree)(a0, v1, v1->mSize + 0x20);
}

s32 MI_CpuFill8();
s32 SetSslLowThreadPriority();

void DWC_InitInetEx(DWCInetControl *inetCntl, s32 dmaNo, s32 a2, s32 sslThreadPriority) {
    if (data_ov004_022ef470.mInetControl) {
        return;
    }
    MI_CpuFill8(inetCntl, 0, sizeof(DWCInetControl));
    inetCntl->mDmaNo = dmaNo;
    inetCntl->mPowerMode = 1;
    inetCntl->mState = 1;
    inetCntl->mOnline = 0;
    inetCntl->mUnk_0c = 0;
    inetCntl->mUnk_10 = 0;
    data_ov004_022ef470.mInetControl = inetCntl;
    SetSslLowThreadPriority(sslThreadPriority);
}
