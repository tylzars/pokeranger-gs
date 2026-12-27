#include "main/code_02009488.h"
#include "registers.h"
#include "main/code_02009450.h"
#include "main/code_0200910c.h"
#include "code_02079c48.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020757a8.h"
#include "code_02075988.h"
#include "code_02075ff8.h"
#include "code_02074f54.h"
#include "code_020744a4.h"
#include "vram_load_2d_graphics.h"
#include "main/code_020095c4.h"
#include "main/code_020096d4.h"
#include "main/code_0200956c.h"
#include "main/code_020096fc.h"

void SetMainBg3Priority(s32 priority) {
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | priority;
}

void SetMainBg2Priority(s32 priority) {
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | priority;
}

void SetMainBg1Priority(s32 priority) {
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | priority;
}

void SetMainBg0Priority(s32 priority) {
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | priority;
}

void SetBgPriority(s32 bgNumber, s32 priority) {
    gScreenFuncs.mBgPriority[bgNumber](priority);
}

void SetSubBg3Mosaic(s32 enabled) {
    if (enabled != 0) {
        reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT | 0x40;
    } else {
        reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    }
}

void SetSubBg2Mosaic(s32 enabled) {
    if (enabled != 0) {
        reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT | 0x40;
    } else {
        reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    }
}

struct ScreenFuncTable gScreenFuncs = {
    {GX_LoadBGPltt, GXS_LoadBGPltt},
    {SetMainBgMosaicSize, SetSubBgMosaicSize},
    {GX_LoadOBJPltt, GXS_LoadOBJPltt},
    {SetMainObjMosaicSize, SetSubObjMosaicSize},
    {GetMainObjCharPtr, GetSubObjCharPtr},
    {GX_LoadOBJ, GXS_LoadOBJ},
    {GX_LoadOAM, GXS_LoadOAM},
    {GX_LoadBG0Char, GX_LoadBG1Char, GX_LoadBG2Char, GX_LoadBG3Char, GXS_LoadBG0Char, GXS_LoadBG1Char, GXS_LoadBG2Char,
     GXS_LoadBG3Char},
    {G2_GetBG0CharPtr, G2_GetBG1CharPtr, (void *(*) (void) ) G2_GetBG2CharPtr, (void *(*) (void) ) G2_GetBG3CharPtr,
     G2S_GetBG0CharPtr, G2S_GetBG1CharPtr, (void *(*) (void) ) G2S_GetBG2CharPtr,
     (void *(*) (void) ) G2S_GetBG3CharPtr},
    {GX_LoadBG0Scr, GX_LoadBG1Scr, GX_LoadBG2Scr, GX_LoadBG3Scr, GXS_LoadBG0Scr, GXS_LoadBG1Scr, GXS_LoadBG2Scr,
     GXS_LoadBG3Scr},
    {(s32(*)(s32, s32)) SetMainBg0Offset, (s32(*)(s32, s32)) SetMainBg1Offset, (s32(*)(s32, s32)) SetMainBg2Offset,
     (s32(*)(s32, s32)) SetMainBg3Offset, (s32(*)(s32, s32)) SetSubBg0Offset, (s32(*)(s32, s32)) SetSubBg1Offset,
     (s32(*)(s32, s32)) SetSubBg2Offset, (s32(*)(s32, s32)) SetSubBg3Offset},
    {G2_GetBG0ScrPtr, G2_GetBG1ScrPtr, (void *(*) (void) ) G2_GetBG2ScrPtr, (void *(*) (void) ) G2_GetBG3ScrPtr,
     G2S_GetBG0ScrPtr, G2S_GetBG1ScrPtr, (void *(*) (void) ) G2S_GetBG2ScrPtr, (void *(*) (void) ) G2S_GetBG3ScrPtr},
    {SetMainBg0Mosaic, SetMainBg1Mosaic, SetMainBg2Mosaic, SetMainBg3Mosaic, SetSubBg0Mosaic, SetSubBg1Mosaic,
     SetSubBg2Mosaic, SetSubBg3Mosaic},
    {SetMainBg0Priority, SetMainBg1Priority, SetMainBg2Priority, SetMainBg3Priority, SetSubBg0Priority,
     SetSubBg1Priority, SetSubBg2Priority, SetSubBg3Priority},
    {0, 0, UploadMainBg2Scr, UploadMainBg3Scr, 0, 0, UploadSubBg2Scr, UploadSubBg3Scr},
};
