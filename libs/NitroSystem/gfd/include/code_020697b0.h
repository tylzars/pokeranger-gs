#pragma once

#include "types.h"
#include "linked_vram_block_pool.h"

extern s32 (*NNS_GfdDefaultFuncFreeTexVram)(u32);

extern u32 (*NNS_GfdDefaultFuncAllocTexVram)(s32 szByte, s32 is4x4comp, s32 opt);

typedef struct NNS_GfdLnkTexVramManager {
    /* 00 */ NNSiGfdLnkVramBlock *mMgrNrm;
    /* 04 */ NNSiGfdLnkVramBlock *mMgr4x4;
    /* 08 */ NNSiGfdLnkVramBlock *mBlockList;
    /* 0c */ u32 mSzByte;
    /* 10 */ u32 mSzByteFor4x4;
    /* 14 */ NNSiGfdLnkVramBlock *mWorkHead;
    /* 18 */ u32 mSzByteManagementWork;
} NNS_GfdLnkTexVramManager;

#ifdef __cplusplus
extern "C" {
#endif

extern NNS_GfdLnkTexVramManager gTexVramManager;

void NNS_GfdInitLnkTexVramManager(u32 szByte, u32 szByteFor4x4, void *pManagementWork, u32 szByteManagementWork,
                                  int useAsDefault);
u32 NNS_GfdAllocLnkTexVram(u32 szByte, s32 is4x4comp, u32 opt);
s32 NNS_GfdFreeLnkTexVram(u32 texKey);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void SumTexVramBlockSizes(void);

#ifdef __cplusplus
}
#endif

#include "code_0206933c.h"
#include "code_02069b44.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u8 data_020c2204[];
extern u8 data_020c2208[];

void NNS_GfdResetLnkTexVramState(void);
s32 NNS_GfdGetLnkPlttVramManagerWorkSize(s32 numMemBlk);

#ifdef __cplusplus
}
#endif
