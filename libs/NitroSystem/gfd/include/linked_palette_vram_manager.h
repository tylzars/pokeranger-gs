#pragma once

#include "System/types.h"
#include "linked_vram_block_pool.h"

extern s32 (*NNS_GfdDefaultFuncFreePlttVram)(u32);

extern u32 (*NNS_GfdDefaultFuncAllocPlttVram)(s32 szByte, s32 is4pltt, s32 opt);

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

void SumPlttVramBlockSizes(void);

#ifdef __cplusplus
}
#endif

#include "screen_data_unpack.h"
#include "animation_data_unpack.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNS_GfdResetLnkPlttVramState(void);
s32 UnpackAnimBankFileWrapper(NNSG2dBinaryFileHeader *file, AnimBank **bank);

#ifdef __cplusplus
}
#endif
