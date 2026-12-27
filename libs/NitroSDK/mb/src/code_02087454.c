#include "code_02087454.h"
#include "code_020892e8.h"

extern struct MB_CommPWork *mbc;

u32 IsChildAidValid(u32 a);
OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
asm void MI_CpuCopy8(const void *src, void *dest, u32 size);

void MB_CommSetParentStateCallback(MBParentStateCallback parentStateCallback) {
    u32 enabled = (OS_DisableInterrupts());
    u32 previousState;
    mbc->mParentCallback = parentStateCallback;
    previousState = (OS_RestoreInterrupts(enabled));
}

void *MB_CommGetChildUser(u32 child) {
    u32 savedInterrupts;
    savedInterrupts = OS_DisableInterrupts();
    if (mbc != NULL && IsChildAidValid(child) != 0) {
        MI_CpuCopy8(&mbc->mChildUser[child - 1], mbc->mChildUserBuf, sizeof(MBUserInfo));
        OS_RestoreInterrupts(savedInterrupts);
        return mbc->mChildUserBuf;
    }
    OS_RestoreInterrupts(savedInterrupts);
    return NULL;
}

u32 MB_CommIsBootable(u32 child) {
    if (mbc != NULL && IsChildAidValid(child) != 0 && mbc->mPCommState[child - 1] == MULTIBOOT_PARENT_DOWNLOAD_DONE) {
        return 1;
    }
    return 0;
}
