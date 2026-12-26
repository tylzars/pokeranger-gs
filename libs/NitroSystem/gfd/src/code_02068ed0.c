#include "code_02068ed0.h"
#include "cache_flush_and_invalidate.h"
#include "code_02069274.h"
#include "code_020757a8.h"
#include "code_02075988.h"
#include "code_02075ff8.h"
#include "code_020760b4.h"
#include "code_020760cc.h"
#include "code_02076130.h"
#include "code_02076170.h"
#include "code_0207638c.h"
#include "vram_load_2d_graphics.h"

void DoTransfer3dTex(void *a0, s32 a1, s32 a2) {
    GX_BeginLoadTex();
    GX_LoadTex(a0, a1, a2);
    GX_EndLoadTex();
}

void DoTransfer3dTexPltt(void *a0, s32 a1, s32 a2) {
    GX_BeginLoadTexPltt();
    GX_LoadTexPltt(a0, a1, a2);
    GX_EndLoadTexPltt();
}

void DoTransfer3dClearImageColor(void *a0, s32 a1, s32 a2) {
    GX_BeginLoadClearImage();
    GX_LoadClearImageColor(a0, a2);
    GX_EndLoadClearImage();
}

void DoTransfer3dClearImageDepth(void *a0, s32 a1, s32 a2) {
    GX_BeginLoadClearImage();
    GX_LoadClearImageDepth(a0, a2);
    GX_EndLoadClearImage();
}

void DoTransfer2dBG0CharMain(void *a0, s32 a1, s32 a2) {
    GX_LoadBG0Char(a0, a1, a2);
}

void DoTransfer2dBG1CharMain(void *a0, s32 a1, s32 a2) {
    GX_LoadBG1Char(a0, a1, a2);
}

void DoTransfer2dBG2CharMain(void *a0, s32 a1, s32 a2) {
    GX_LoadBG2Char(a0, a1, a2);
}

void DoTransfer2dBG3CharMain(void *a0, s32 a1, s32 a2) {
    GX_LoadBG3Char(a0, a1, a2);
}

void DoTransfer2dBG0ScrMain(void *a0, s32 a1, s32 a2) {
    GX_LoadBG0Scr(a0, a1, a2);
}

void DoTransfer2dBG1ScrMain(void *a0, s32 a1, s32 a2) {
    GX_LoadBG1Scr(a0, a1, a2);
}

void DoTransfer2dBG2ScrMain(void *a0, s32 a1, s32 a2) {
    GX_LoadBG2Scr(a0, a1, a2);
}

void DoTransfer2dBG3ScrMain(void *a0, s32 a1, s32 a2) {
    GX_LoadBG3Scr(a0, a1, a2);
}

void DoTransfer2dBG2BmpMain(void *a0, s32 a1, s32 a2) {
    GX_LoadBG2Scr(a0, a1, a2);
}

void DoTransfer2dBG3BmpMain(void *a0, s32 a1, s32 a2) {
    GX_LoadBG3Scr(a0, a1, a2);
}

void DoTransfer2dObjPlttMain(void *a0, s32 a1, s32 a2) {
    GX_LoadOBJPltt(a0, a1, a2);
}

void DoTransfer2dBGPlttMain(void *a0, s32 a1, s32 a2) {
    GX_LoadBGPltt(a0, a1, a2);
}

void DoTransfer2dObjExtPlttMain(void *a0, s32 a1, s32 a2) {
    GX_BeginLoadOBJExtPltt();
    GX_LoadOBJExtPltt(a0, a1, a2);
    GX_EndLoadOBJExtPltt();
}

void DoTransfer2dBGExtPlttMain(void *a0, s32 a1, s32 a2) {
    GX_BeginLoadBGExtPltt();
    GX_LoadBGExtPltt(a0, a1, a2);
    GX_EndLoadBGExtPltt();
}

void DoTransfer2dObjOamMain(void *a0, s32 a1, s32 a2) {
    GX_LoadOAM(a0, a1, a2);
}

void DoTransfer2dObjCharMain(void *a0, s32 a1, s32 a2) {
    GX_LoadOBJ(a0, a1, a2);
}

void DoTransfer2dBG0CharSub(void *a0, s32 a1, s32 a2) {
    GXS_LoadBG0Char(a0, a1, a2);
}

void DoTransfer2dBG1CharSub(void *a0, s32 a1, s32 a2) {
    GXS_LoadBG1Char(a0, a1, a2);
}

void DoTransfer2dBG2CharSub(void *a0, s32 a1, s32 a2) {
    GXS_LoadBG2Char(a0, a1, a2);
}

void DoTransfer2dBG3CharSub(void *a0, s32 a1, s32 a2) {
    GXS_LoadBG3Char(a0, a1, a2);
}

void DoTransfer2dBG0ScrSub(void *a0, s32 a1, s32 a2) {
    GXS_LoadBG0Scr(a0, a1, a2);
}

void DoTransfer2dBG1ScrSub(void *a0, s32 a1, s32 a2) {
    GXS_LoadBG1Scr(a0, a1, a2);
}

void DoTransfer2dBG2ScrSub(void *a0, s32 a1, s32 a2) {
    GXS_LoadBG2Scr(a0, a1, a2);
}

void DoTransfer2dBG3ScrSub(void *a0, s32 a1, s32 a2) {
    GXS_LoadBG3Scr(a0, a1, a2);
}

void DoTransfer2dBG2BmpSub(void *a0, s32 a1, s32 a2) {
    GXS_LoadBG2Scr(a0, a1, a2);
}

void DoTransfer2dBG3BmpSub(void *a0, s32 a1, s32 a2) {
    GXS_LoadBG3Scr(a0, a1, a2);
}

void DoTransfer2dObjPlttSub(void *a0, s32 a1, s32 a2) {
    GXS_LoadOBJPltt(a0, a1, a2);
}

void DoTransfer2dBGPlttSub(void *a0, s32 a1, s32 a2) {
    GXS_LoadBGPltt(a0, a1, a2);
}

void DoTransfer2dObjExtPlttSub(void *a0, s32 a1, s32 a2) {
    GXS_BeginLoadOBJExtPltt();
    GXS_LoadOBJExtPltt(a0, a1, a2);
    GXS_EndLoadOBJExtPltt();
}

void DoTransfer2dBGExtPlttSub(void *a0, s32 a1, s32 a2) {
    GXS_BeginLoadBGExtPltt();
    GXS_LoadBGExtPltt(a0, a1, a2);
    GXS_EndLoadBGExtPltt();
}

void DoTransfer2dObjOamSub(void *a0, s32 a1, s32 a2) {
    GXS_LoadOAM(a0, a1, a2);
}

void DoTransfer2dObjCharSub(void *a0, s32 a1, s32 a2) {
    GXS_LoadOBJ(a0, a1, a2);
}

void DoTransfer_(NNSGfdVramTransferTask *a0) {
    s32 (*v1)(...);

    v1 = gTransferFunctions[((struct Unk02069170 *) a0)->mUnk_00];
    DC_FlushRange(((struct Unk02069170 *) a0)->mUnk_04, ((struct Unk02069170 *) a0)->mUnk_0c);
    v1(((struct Unk02069170 *) a0)->mUnk_04, ((struct Unk02069170 *) a0)->mUnk_08,
       ((struct Unk02069170 *) a0)->mUnk_0c);
}

s32 (*const gTransferFunctions[36])(...) = {(s32(*)(...)) DoTransfer3dTex,
                                            (s32(*)(...)) DoTransfer3dTexPltt,
                                            (s32(*)(...)) DoTransfer3dClearImageColor,
                                            (s32(*)(...)) DoTransfer3dClearImageDepth,
                                            (s32(*)(...)) DoTransfer2dBG0CharMain,
                                            (s32(*)(...)) DoTransfer2dBG1CharMain,
                                            (s32(*)(...)) DoTransfer2dBG2CharMain,
                                            (s32(*)(...)) DoTransfer2dBG3CharMain,
                                            (s32(*)(...)) DoTransfer2dBG0ScrMain,
                                            (s32(*)(...)) DoTransfer2dBG1ScrMain,
                                            (s32(*)(...)) DoTransfer2dBG2ScrMain,
                                            (s32(*)(...)) DoTransfer2dBG3ScrMain,
                                            (s32(*)(...)) DoTransfer2dBG2BmpMain,
                                            (s32(*)(...)) DoTransfer2dBG3BmpMain,
                                            (s32(*)(...)) DoTransfer2dObjPlttMain,
                                            (s32(*)(...)) DoTransfer2dBGPlttMain,
                                            (s32(*)(...)) DoTransfer2dObjExtPlttMain,
                                            (s32(*)(...)) DoTransfer2dBGExtPlttMain,
                                            (s32(*)(...)) DoTransfer2dObjOamMain,
                                            (s32(*)(...)) DoTransfer2dObjCharMain,
                                            (s32(*)(...)) DoTransfer2dBG0CharSub,
                                            (s32(*)(...)) DoTransfer2dBG1CharSub,
                                            (s32(*)(...)) DoTransfer2dBG2CharSub,
                                            (s32(*)(...)) DoTransfer2dBG3CharSub,
                                            (s32(*)(...)) DoTransfer2dBG0ScrSub,
                                            (s32(*)(...)) DoTransfer2dBG1ScrSub,
                                            (s32(*)(...)) DoTransfer2dBG2ScrSub,
                                            (s32(*)(...)) DoTransfer2dBG3ScrSub,
                                            (s32(*)(...)) DoTransfer2dBG2BmpSub,
                                            (s32(*)(...)) DoTransfer2dBG3BmpSub,
                                            (s32(*)(...)) DoTransfer2dObjPlttSub,
                                            (s32(*)(...)) DoTransfer2dBGPlttSub,
                                            (s32(*)(...)) DoTransfer2dObjExtPlttSub,
                                            (s32(*)(...)) DoTransfer2dBGExtPlttSub,
                                            (s32(*)(...)) DoTransfer2dObjOamSub,
                                            (s32(*)(...)) DoTransfer2dObjCharSub};
