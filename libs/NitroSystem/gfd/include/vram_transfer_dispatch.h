#pragma once

#include "System/types.h"
#include "vram_transfer_task_register_and_run.h"

#ifdef __cplusplus
extern "C" {
#endif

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

#ifdef __cplusplus
}
#endif
