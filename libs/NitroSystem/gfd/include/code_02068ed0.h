#pragma once

#include "types.h"
#include "code_02069274.h"

struct Unk02069170;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02069170 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

extern s32 (*const gTransferFunctions[36])(...);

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
void DoTransfer_(NNSGfdVramTransferTask *a0);

#ifdef __cplusplus
}
#endif
