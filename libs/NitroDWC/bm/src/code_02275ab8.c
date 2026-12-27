#include "types.h"
#include "code_02275a28.h"
#include "code_02275ab8.h"
#include "code_02275b70.h"
#include "ov004/code_02275b70.h"

struct InetGlobals data_ov004_022ef470;

s32 DWC_Free(s32 name, void *ptr, s32 size) {
    struct AllocHeader *v1;

    if (ptr == 0) {
        return name;
    }
    v1 = GetDwcAllocHeader(ptr);
    return ((s32(*)()) data_ov004_022ef468.mFree)(name, v1, v1->mSize + 0x20);
}

s32 MI_CpuFill8();
s32 SetSslLowThreadPriority();

void DWC_InitInetEx(DWCInetControl *inetCntl, s32 dmaNo, s32 powerMode, s32 sslThreadPriority) {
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
