#pragma once

#include "types.h"
#include "access_point_manager.h"
#include "code_0226c57c.h"
#include "code_0226d0e0.h"
#include "code_020788a0.h"

// The allocator (mAlloc, called with a name and a size) and the release function (mFree, called with a name, the block
// and 0) a network check is created with; mBmworkarea is only ever set to 0.
typedef struct DWCNetcheckParam {
    /* 00 */ void *(*mAlloc)(char *, s32);
    /* 04 */ void (*mFree)(char *, void *, s32);
    /* 08 */ u32 mBmworkarea;
} DWCNetcheckParam;

#ifdef __cplusplus
extern "C" {
#endif

u32 GetIPAddress(ACWORK *work);
u32 ConnectTestCreate(void);
u32 ConnectTestProcess(ACWORK *work);
s32 ConnectTestEnd(const ACWORK *work);

#ifdef __cplusplus
}
#endif
