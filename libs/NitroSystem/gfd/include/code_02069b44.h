#pragma once

#include "types.h"
#include "linked_vram_block_pool.h"

extern s32 (*data_020a980c)(u32);

extern u32 (*data_020a9808)(s32 szByte, s32 is4pltt, s32 opt);

typedef struct NNS_GfdLnkPlttVramManager {
    /* 00 */ NNSiGfdLnkVramBlock *mMgr;
    /* 04 */ NNSiGfdLnkVramBlock *mBlockList;
    /* 08 */ u32 mSzByte;
    /* 0c */ NNSiGfdLnkVramBlock *mWorkHead;
    /* 10 */ u32 mSzByteManagementWork;
} NNS_GfdLnkPlttVramManager;

#ifdef __cplusplus
extern "C" {
#endif

extern NNS_GfdLnkPlttVramManager gPlttVramManager;

void NNS_GfdInitLnkPlttVramManager(u32 szByte, void *pManagementWork, u32 szByteManagementWork, int useAsDefault);
u32 NNS_GfdAllocLnkPlttVram(u32 szByte, s32 b4Pltt, u32 opt);
s32 NNS_GfdFreeLnkPlttVram(u32 plttKey);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_02069b44(void);

#ifdef __cplusplus
}
#endif

#include "screen_data_unpack.h"
#include "code_02069d28.h"

#ifdef __cplusplus
extern "C" {
#endif

void func_02069ccc(void);
s32 func_02069d64(NNSG2dBinaryFileHeader *a0, s32 *a1);

#ifdef __cplusplus
}
#endif
