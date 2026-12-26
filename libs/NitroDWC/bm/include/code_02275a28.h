#pragma once

#include "types.h"
#include "code_022758d0.h"

struct Unkov004_02275a28B {
    /* 00 */ u32 mMagic;
    /* 04 */ u32 mSize;
    /* 08 */ u8 pad_08[0x18];
};

#ifdef __cplusplus
extern "C" {
#endif

void DWCi_SetError(s32 a0, s32 a1);
void *GetDwcAllocHeader(struct Unkov004_02275a28B *a0);
void *WriteDwcAllocHeader(struct Unkov004_02275a28B *a0, u32 a1);
void DWC_SetMemFunc(void *(*a0)(u32, u32, s32), void (*a1)(u32, void *, u32));
void *DWC_Alloc(u32 a0, u32 a1);
void *DWC_AllocEx(u32 a0, u32 a1, s32 a2);

#ifdef __cplusplus
}
#endif

struct Unkov004_022ef468 {
    /* 000 */ void (*mUnk_00)(u32, void *, u32);
    /* 004 */ void *(*mUnk_04)(u32, u32, s32);
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov004_022ef468 data_ov004_022ef468;
#ifdef __cplusplus
}
#endif
