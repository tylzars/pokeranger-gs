#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void DWC_ClearError(void);

#ifdef __cplusplus
}
#endif

// AllocHeader.mMagic
#define DWC_ALLOC_MAGIC 0x4457434d
struct AllocHeader {
    /* 00 */ u32 mMagic;
    /* 04 */ u32 mSize;
    /* 08 */ u8 pad_08[0x18];
};

#ifdef __cplusplus
extern "C" {
#endif

void DWCi_SetError(s32 error, s32 errorCode);
void *GetDwcAllocHeader(struct AllocHeader *block);
void *WriteDwcAllocHeader(struct AllocHeader *header, u32 size);
void DWC_SetMemFunc(void *(*alloc)(u32, u32, s32), void (*free)(u32, void *, u32));
void *DWC_Alloc(u32 name, u32 size);
void *DWC_AllocEx(u32 name, u32 size, s32 align);

#ifdef __cplusplus
}
#endif

struct MemFuncs {
    /* 000 */ void (*mFree)(u32, void *, u32);
    /* 004 */ void *(*mAlloc)(u32, u32, s32);
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct MemFuncs gMemFuncs;
#ifdef __cplusplus
}
#endif
