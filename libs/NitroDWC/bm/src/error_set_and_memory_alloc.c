#include "error_set_and_memory_alloc.h"
#include "last_error_get.h"

struct MemFuncs gMemFuncs;

void DWCi_SetError(s32 error, s32 errorCode) {
    if (gErrorState.mError == 9) {
        return;
    }
    gErrorState.mError = error;
    gErrorState.mErrorCode = errorCode;
}

void *GetDwcAllocHeader(struct AllocHeader *block) {
    return block - 1;
}

void *WriteDwcAllocHeader(struct AllocHeader *header, u32 size) {
    header->mMagic = DWC_ALLOC_MAGIC;
    header->mSize = size;
    return header + 1;
}

void DWC_SetMemFunc(void *(*alloc)(u32, u32, s32), void (*free)(u32, void *, u32)) {
    gMemFuncs.mAlloc = alloc;
    gMemFuncs.mFree = free;
}

void *DWC_Alloc(u32 name, u32 size) {
    return DWC_AllocEx(name, size, 0x20);
}

void *DWC_AllocEx(u32 name, u32 size, s32 align) {
    void *block;
    block = gMemFuncs.mAlloc(name, size + 0x20, align);
    if (block == NULL) {
        return NULL;
    }
    return WriteDwcAllocHeader(block, size);
}
