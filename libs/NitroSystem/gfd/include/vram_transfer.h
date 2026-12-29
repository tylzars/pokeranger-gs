#pragma once

#include "System/types.h"

// A VRAM transfer task: the type that selects the transfer function, the source, the destination and the size.
typedef struct NNSGfdVramTransferTask {
    /* 00 */ u32 mType;
    /* 04 */ const void *mPSrc;
    /* 08 */ u32 mDstAddr;
    /* 0c */ u32 mSzByte;
} NNSGfdVramTransferTask;

typedef struct NNSGfdVramTransferTaskQueue {
    /* 00 */ NNSGfdVramTransferTask *mPTaskArray;
    /* 04 */ u32 mLengthOfArray;
    /* 08 */ u16 mIdxFront;
    /* 0a */ u16 mIdxRear;
    /* 0c */ u16 mNumTasks;
    /* 10 */ u32 mTotalSize;
} NNSGfdVramTransferTaskQueue;

#ifdef __cplusplus
extern "C" {
#endif

extern NNSGfdVramTransferTaskQueue s_VramTransferManager;

void NNS_GfdDoVramTransfer(void);
s32 NNS_GfdRegisterNewVramTransferTask(u32 type, u32 dstAddr, void *pSrc, u32 szByte);

extern void (*const gTransferFunctions[36])(void *source, s32 offset, s32 byteCount);

void DoTransfer3dTex(void *source, s32 offset, s32 byteCount);
void DoTransfer3dTexPltt(void *source, s32 offset, s32 byteCount);
void DoTransfer3dClearImageColor(void *source, s32 offset, s32 byteCount);
void DoTransfer3dClearImageDepth(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG0CharMain(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG1CharMain(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG2CharMain(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG3CharMain(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG0ScrMain(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG1ScrMain(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG2ScrMain(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG3ScrMain(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG2BmpMain(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG3BmpMain(void *source, s32 offset, s32 byteCount);
void DoTransfer2dObjPlttMain(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBGPlttMain(void *source, s32 offset, s32 byteCount);
void DoTransfer2dObjExtPlttMain(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBGExtPlttMain(void *source, s32 offset, s32 byteCount);
void DoTransfer2dObjOamMain(void *source, s32 offset, s32 byteCount);
void DoTransfer2dObjCharMain(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG0CharSub(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG1CharSub(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG2CharSub(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG3CharSub(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG0ScrSub(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG1ScrSub(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG2ScrSub(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG3ScrSub(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG2BmpSub(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBG3BmpSub(void *source, s32 offset, s32 byteCount);
void DoTransfer2dObjPlttSub(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBGPlttSub(void *source, s32 offset, s32 byteCount);
void DoTransfer2dObjExtPlttSub(void *source, s32 offset, s32 byteCount);
void DoTransfer2dBGExtPlttSub(void *source, s32 offset, s32 byteCount);
void DoTransfer2dObjOamSub(void *source, s32 offset, s32 byteCount);
void DoTransfer2dObjCharSub(void *source, s32 offset, s32 byteCount);
void DoTransfer_(NNSGfdVramTransferTask *task);

void NNS_GfdInitVramTransferManager(void *taskArray, s32 lengthOfArray);

#ifdef __cplusplus
}
#endif

// The type parameter of NNS_GfdRegisterNewVramTransferTask: where the data is copied to.
#define VRAM_TRANSFER_TEXTURE 0
#define VRAM_TRANSFER_TEXTURE_PALETTE 1
#define VRAM_TRANSFER_CLEAR_IMAGE_COLOR 2
#define VRAM_TRANSFER_CLEAR_IMAGE_DEPTH 3
#define VRAM_TRANSFER_MAIN_BG0_CHARS 4
#define VRAM_TRANSFER_MAIN_BG1_CHARS 5
#define VRAM_TRANSFER_MAIN_BG2_CHARS 6
#define VRAM_TRANSFER_MAIN_BG3_CHARS 7
#define VRAM_TRANSFER_MAIN_BG0_SCREEN 8
#define VRAM_TRANSFER_MAIN_BG1_SCREEN 9
#define VRAM_TRANSFER_MAIN_BG2_SCREEN 0xa
#define VRAM_TRANSFER_MAIN_BG3_SCREEN 0xb
#define VRAM_TRANSFER_MAIN_BG2_BITMAP 0xc
#define VRAM_TRANSFER_MAIN_BG3_BITMAP 0xd
#define VRAM_TRANSFER_MAIN_OBJ_PALETTE 0xe
#define VRAM_TRANSFER_MAIN_BG_PALETTE 0xf
#define VRAM_TRANSFER_MAIN_OBJ_EXT_PALETTE 0x10
#define VRAM_TRANSFER_MAIN_BG_EXT_PALETTE 0x11
#define VRAM_TRANSFER_MAIN_OAM 0x12
#define VRAM_TRANSFER_MAIN_OBJ_CHARS 0x13
#define VRAM_TRANSFER_SUB_BG0_CHARS 0x14
#define VRAM_TRANSFER_SUB_BG1_CHARS 0x15
#define VRAM_TRANSFER_SUB_BG2_CHARS 0x16
#define VRAM_TRANSFER_SUB_BG3_CHARS 0x17
#define VRAM_TRANSFER_SUB_BG0_SCREEN 0x18
#define VRAM_TRANSFER_SUB_BG1_SCREEN 0x19
#define VRAM_TRANSFER_SUB_BG2_SCREEN 0x1a
#define VRAM_TRANSFER_SUB_BG3_SCREEN 0x1b
#define VRAM_TRANSFER_SUB_BG2_BITMAP 0x1c
#define VRAM_TRANSFER_SUB_BG3_BITMAP 0x1d
#define VRAM_TRANSFER_SUB_OBJ_PALETTE 0x1e
#define VRAM_TRANSFER_SUB_BG_PALETTE 0x1f
#define VRAM_TRANSFER_SUB_OBJ_EXT_PALETTE 0x20
#define VRAM_TRANSFER_SUB_BG_EXT_PALETTE 0x21
#define VRAM_TRANSFER_SUB_OAM 0x22
#define VRAM_TRANSFER_SUB_OBJ_CHARS 0x23

#ifdef __cplusplus
extern "C" {
#endif

s32 IsVramTransferTaskQueueFull_(NNSGfdVramTransferTaskQueue *queue);
s32 IsVramTransferTaskQueueEmpty_(NNSGfdVramTransferTaskQueue *queue);

#ifdef __cplusplus
}
#endif
