#include "error_set_and_memory_alloc.h"
#include "memory_free_and_internet_init.h"
#include "cpu_byte_fill_copy.h"
#include "certificate_authority_and_parsing.h"

struct InetGlobals gInetGlobals;

s32 DWC_Free(s32 name, void *ptr, s32 size) {
    struct AllocHeader *header;

    if (ptr == 0) {
        return name;
    }
    header = GetDwcAllocHeader(ptr);
    return ((s32(*)()) gMemFuncs.mFree)(name, header, header->mSize + 0x20);
}

void DWC_InitInetEx(DWCInetControl *inetCntl, s32 dmaNo, s32 powerMode, s32 sslThreadPriority) {
    if (gInetGlobals.mInetControl) {
        return;
    }
    MI_CpuFill8(inetCntl, 0, sizeof(DWCInetControl));
    inetCntl->mDmaNo = dmaNo;
    inetCntl->mPowerMode = 1;
    inetCntl->mState = INET_STATE_IDLE;
    inetCntl->mOnline = 0;
    inetCntl->mSkipsUsbApSearch = 0;
    inetCntl->mUsbApSearchState = USB_AP_SEARCH_STATE_NONE;
    gInetGlobals.mInetControl = inetCntl;
    SetSslLowThreadPriority(sslThreadPriority);
}
