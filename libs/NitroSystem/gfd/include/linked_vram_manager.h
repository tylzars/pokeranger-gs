#pragma once

#include "System/types.h"
#include "linked_vram.h"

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

void SumPlttVramBlockSizes(void);

#ifdef __cplusplus
}
#endif

#include "screen.h"
#include "animation.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNS_GfdResetLnkPlttVramState(void);
s32 UnpackAnimBankFileWrapper(NNSG2dBinaryFileHeader *file, AnimBank **bank);

#ifdef __cplusplus
}
#endif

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

void SumTexVramBlockSizes(void);

void NNS_GfdResetLnkTexVramState(void);
s32 NNS_GfdGetLnkPlttVramManagerWorkSize(s32 numMemBlk);

#ifdef __cplusplus
}
#endif
