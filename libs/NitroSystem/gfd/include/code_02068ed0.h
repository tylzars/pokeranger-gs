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

void DoTransfer3dTex(void *a0, s32 a1, s32 a2);
void DoTransfer3dTexPltt(void *a0, s32 a1, s32 a2);
void DoTransfer3dClearImageColor(void *a0, s32 a1, s32 a2);
void DoTransfer3dClearImageDepth(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG0CharMain(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG1CharMain(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG2CharMain(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG3CharMain(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG0ScrMain(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG1ScrMain(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG2ScrMain(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG3ScrMain(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG2BmpMain(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG3BmpMain(void *a0, s32 a1, s32 a2);
void DoTransfer2dObjPlttMain(void *a0, s32 a1, s32 a2);
void DoTransfer2dBGPlttMain(void *a0, s32 a1, s32 a2);
void DoTransfer2dObjExtPlttMain(void *a0, s32 a1, s32 a2);
void DoTransfer2dBGExtPlttMain(void *a0, s32 a1, s32 a2);
void DoTransfer2dObjOamMain(void *a0, s32 a1, s32 a2);
void DoTransfer2dObjCharMain(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG0CharSub(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG1CharSub(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG2CharSub(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG3CharSub(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG0ScrSub(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG1ScrSub(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG2ScrSub(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG3ScrSub(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG2BmpSub(void *a0, s32 a1, s32 a2);
void DoTransfer2dBG3BmpSub(void *a0, s32 a1, s32 a2);
void DoTransfer2dObjPlttSub(void *a0, s32 a1, s32 a2);
void DoTransfer2dBGPlttSub(void *a0, s32 a1, s32 a2);
void DoTransfer2dObjExtPlttSub(void *a0, s32 a1, s32 a2);
void DoTransfer2dBGExtPlttSub(void *a0, s32 a1, s32 a2);
void DoTransfer2dObjOamSub(void *a0, s32 a1, s32 a2);
void DoTransfer2dObjCharSub(void *a0, s32 a1, s32 a2);
void DoTransfer_(NNSGfdVramTransferTask *a0);

#ifdef __cplusplus
}
#endif
