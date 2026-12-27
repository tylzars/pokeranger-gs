#include "code_02275a28.h"
#include "code_022758d0.h"

struct MemFuncs data_ov004_022ef468;

void DWCi_SetError(s32 error, s32 errorCode) {
    if (data_ov004_022ef460.mError == 9) {
        return;
    }
    data_ov004_022ef460.mError = error;
    data_ov004_022ef460.mErrorCode = errorCode;
}

void *GetDwcAllocHeader(struct AllocHeader *block) {
    return block - 1;
}

void *WriteDwcAllocHeader(struct AllocHeader *header, u32 size) {
    header->mMagic = 0x4457434d;
    header->mSize = size;
    return header + 1;
}

void DWC_SetMemFunc(void *(*alloc)(u32, u32, s32), void (*free)(u32, void *, u32)) {
    data_ov004_022ef468.mAlloc = alloc;
    data_ov004_022ef468.mFree = free;
}

void *DWC_Alloc(u32 name, u32 size) {
    return DWC_AllocEx(name, size, 0x20);
}

void *DWC_AllocEx(u32 name, u32 size, s32 align) {
    void *p;
    p = data_ov004_022ef468.mAlloc(name, size + 0x20, align);
    if (p == NULL) {
        return NULL;
    }
    return WriteDwcAllocHeader(p, size);
}
