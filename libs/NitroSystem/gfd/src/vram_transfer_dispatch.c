#include "vram_transfer_dispatch.h"
#include "cache_flush_and_invalidate.h"
#include "background_screen_and_character_loading.h"
#include "code_02075988.h"
#include "sub_background_extended_palette_loading.h"
#include "sub_sprite_extended_palette_begin.h"
#include "sub_sprite_extended_palette_load.h"
#include "texture_and_clear_image_loading.h"
#include "texture_load_state.h"
#include "texture_palette_and_clear_image.h"
#include "vram_load_2d_graphics.h"
#include "extended_palette_load_state.h"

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

void DoTransfer_(NNSGfdVramTransferTask *task) {
    void (*transfer)(void *source, s32 offset, s32 byteCount);

    transfer = gTransferFunctions[task->mType];
    DC_FlushRange(task->mPSrc, task->mSzByte);
    transfer((void *) task->mPSrc, task->mDstAddr, task->mSzByte);
}

void (*const gTransferFunctions[36])(void *source, s32 offset, s32 byteCount) = {DoTransfer3dTex,
                                                                                 DoTransfer3dTexPltt,
                                                                                 DoTransfer3dClearImageColor,
                                                                                 DoTransfer3dClearImageDepth,
                                                                                 DoTransfer2dBG0CharMain,
                                                                                 DoTransfer2dBG1CharMain,
                                                                                 DoTransfer2dBG2CharMain,
                                                                                 DoTransfer2dBG3CharMain,
                                                                                 DoTransfer2dBG0ScrMain,
                                                                                 DoTransfer2dBG1ScrMain,
                                                                                 DoTransfer2dBG2ScrMain,
                                                                                 DoTransfer2dBG3ScrMain,
                                                                                 DoTransfer2dBG2BmpMain,
                                                                                 DoTransfer2dBG3BmpMain,
                                                                                 DoTransfer2dObjPlttMain,
                                                                                 DoTransfer2dBGPlttMain,
                                                                                 DoTransfer2dObjExtPlttMain,
                                                                                 DoTransfer2dBGExtPlttMain,
                                                                                 DoTransfer2dObjOamMain,
                                                                                 DoTransfer2dObjCharMain,
                                                                                 DoTransfer2dBG0CharSub,
                                                                                 DoTransfer2dBG1CharSub,
                                                                                 DoTransfer2dBG2CharSub,
                                                                                 DoTransfer2dBG3CharSub,
                                                                                 DoTransfer2dBG0ScrSub,
                                                                                 DoTransfer2dBG1ScrSub,
                                                                                 DoTransfer2dBG2ScrSub,
                                                                                 DoTransfer2dBG3ScrSub,
                                                                                 DoTransfer2dBG2BmpSub,
                                                                                 DoTransfer2dBG3BmpSub,
                                                                                 DoTransfer2dObjPlttSub,
                                                                                 DoTransfer2dBGPlttSub,
                                                                                 DoTransfer2dObjExtPlttSub,
                                                                                 DoTransfer2dBGExtPlttSub,
                                                                                 DoTransfer2dObjOamSub,
                                                                                 DoTransfer2dObjCharSub};
