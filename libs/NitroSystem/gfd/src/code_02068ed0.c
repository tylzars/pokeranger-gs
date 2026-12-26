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

void DoTransfer3dTex(void *source, s32 offset, s32 byteCount) {
    GX_BeginLoadTex();
    GX_LoadTex(source, offset, byteCount);
    GX_EndLoadTex();
}

void DoTransfer3dTexPltt(void *source, s32 offset, s32 byteCount) {
    GX_BeginLoadTexPltt();
    GX_LoadTexPltt(source, offset, byteCount);
    GX_EndLoadTexPltt();
}

void DoTransfer3dClearImageColor(void *source, s32 offset, s32 byteCount) {
    GX_BeginLoadClearImage();
    GX_LoadClearImageColor(source, byteCount);
    GX_EndLoadClearImage();
}

void DoTransfer3dClearImageDepth(void *source, s32 offset, s32 byteCount) {
    GX_BeginLoadClearImage();
    GX_LoadClearImageDepth(source, byteCount);
    GX_EndLoadClearImage();
}

void DoTransfer2dBG0CharMain(void *source, s32 offset, s32 byteCount) {
    GX_LoadBG0Char(source, offset, byteCount);
}

void DoTransfer2dBG1CharMain(void *source, s32 offset, s32 byteCount) {
    GX_LoadBG1Char(source, offset, byteCount);
}

void DoTransfer2dBG2CharMain(void *source, s32 offset, s32 byteCount) {
    GX_LoadBG2Char(source, offset, byteCount);
}

void DoTransfer2dBG3CharMain(void *source, s32 offset, s32 byteCount) {
    GX_LoadBG3Char(source, offset, byteCount);
}

void DoTransfer2dBG0ScrMain(void *source, s32 offset, s32 byteCount) {
    GX_LoadBG0Scr(source, offset, byteCount);
}

void DoTransfer2dBG1ScrMain(void *source, s32 offset, s32 byteCount) {
    GX_LoadBG1Scr(source, offset, byteCount);
}

void DoTransfer2dBG2ScrMain(void *source, s32 offset, s32 byteCount) {
    GX_LoadBG2Scr(source, offset, byteCount);
}

void DoTransfer2dBG3ScrMain(void *source, s32 offset, s32 byteCount) {
    GX_LoadBG3Scr(source, offset, byteCount);
}

void DoTransfer2dBG2BmpMain(void *source, s32 offset, s32 byteCount) {
    GX_LoadBG2Scr(source, offset, byteCount);
}

void DoTransfer2dBG3BmpMain(void *source, s32 offset, s32 byteCount) {
    GX_LoadBG3Scr(source, offset, byteCount);
}

void DoTransfer2dObjPlttMain(void *source, s32 offset, s32 byteCount) {
    GX_LoadOBJPltt(source, offset, byteCount);
}

void DoTransfer2dBGPlttMain(void *source, s32 offset, s32 byteCount) {
    GX_LoadBGPltt(source, offset, byteCount);
}

void DoTransfer2dObjExtPlttMain(void *source, s32 offset, s32 byteCount) {
    GX_BeginLoadOBJExtPltt();
    GX_LoadOBJExtPltt(source, offset, byteCount);
    GX_EndLoadOBJExtPltt();
}

void DoTransfer2dBGExtPlttMain(void *source, s32 offset, s32 byteCount) {
    GX_BeginLoadBGExtPltt();
    GX_LoadBGExtPltt(source, offset, byteCount);
    GX_EndLoadBGExtPltt();
}

void DoTransfer2dObjOamMain(void *source, s32 offset, s32 byteCount) {
    GX_LoadOAM(source, offset, byteCount);
}

void DoTransfer2dObjCharMain(void *source, s32 offset, s32 byteCount) {
    GX_LoadOBJ(source, offset, byteCount);
}

void DoTransfer2dBG0CharSub(void *source, s32 offset, s32 byteCount) {
    GXS_LoadBG0Char(source, offset, byteCount);
}

void DoTransfer2dBG1CharSub(void *source, s32 offset, s32 byteCount) {
    GXS_LoadBG1Char(source, offset, byteCount);
}

void DoTransfer2dBG2CharSub(void *source, s32 offset, s32 byteCount) {
    GXS_LoadBG2Char(source, offset, byteCount);
}

void DoTransfer2dBG3CharSub(void *source, s32 offset, s32 byteCount) {
    GXS_LoadBG3Char(source, offset, byteCount);
}

void DoTransfer2dBG0ScrSub(void *source, s32 offset, s32 byteCount) {
    GXS_LoadBG0Scr(source, offset, byteCount);
}

void DoTransfer2dBG1ScrSub(void *source, s32 offset, s32 byteCount) {
    GXS_LoadBG1Scr(source, offset, byteCount);
}

void DoTransfer2dBG2ScrSub(void *source, s32 offset, s32 byteCount) {
    GXS_LoadBG2Scr(source, offset, byteCount);
}

void DoTransfer2dBG3ScrSub(void *source, s32 offset, s32 byteCount) {
    GXS_LoadBG3Scr(source, offset, byteCount);
}

void DoTransfer2dBG2BmpSub(void *source, s32 offset, s32 byteCount) {
    GXS_LoadBG2Scr(source, offset, byteCount);
}

void DoTransfer2dBG3BmpSub(void *source, s32 offset, s32 byteCount) {
    GXS_LoadBG3Scr(source, offset, byteCount);
}

void DoTransfer2dObjPlttSub(void *source, s32 offset, s32 byteCount) {
    GXS_LoadOBJPltt(source, offset, byteCount);
}

void DoTransfer2dBGPlttSub(void *source, s32 offset, s32 byteCount) {
    GXS_LoadBGPltt(source, offset, byteCount);
}

void DoTransfer2dObjExtPlttSub(void *source, s32 offset, s32 byteCount) {
    GXS_BeginLoadOBJExtPltt();
    GXS_LoadOBJExtPltt(source, offset, byteCount);
    GXS_EndLoadOBJExtPltt();
}

void DoTransfer2dBGExtPlttSub(void *source, s32 offset, s32 byteCount) {
    GXS_BeginLoadBGExtPltt();
    GXS_LoadBGExtPltt(source, offset, byteCount);
    GXS_EndLoadBGExtPltt();
}

void DoTransfer2dObjOamSub(void *source, s32 offset, s32 byteCount) {
    GXS_LoadOAM(source, offset, byteCount);
}

void DoTransfer2dObjCharSub(void *source, s32 offset, s32 byteCount) {
    GXS_LoadOBJ(source, offset, byteCount);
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
