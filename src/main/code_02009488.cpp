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

void func_02009488(s32 a0) {
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | a0;
}

void func_020094a4(s32 a0) {
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | a0;
}

void func_020094c0(s32 a0) {
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | a0;
}

void func_020094dc(s32 a0) {
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | a0;
}

void func_020094f8(s32 a0, s32 a1) {
    data_020a2144.mBgPriority[a0](a1);
}

void func_02009514(s32 a0) {
    if (a0 != 0) {
        reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT | 0x40;
    } else {
        reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    }
}

void func_02009540(s32 a0) {
    if (a0 != 0) {
        reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT | 0x40;
    } else {
        reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    }
}

struct Unk020a2144 data_020a2144 = {
    {GX_LoadBGPltt, GXS_LoadBGPltt},
    {func_020097f8, func_020097e4},
    {GX_LoadOBJPltt, GXS_LoadOBJPltt},
    {func_02009820, func_0200980c},
    {func_0200967c, func_02009674},
    {GX_LoadOBJ, GXS_LoadOBJ},
    {GX_LoadOAM, GXS_LoadOAM},
    {GX_LoadBG0Char, GX_LoadBG1Char, GX_LoadBG2Char, GX_LoadBG3Char, GXS_LoadBG0Char, GXS_LoadBG1Char, GXS_LoadBG2Char, GXS_LoadBG3Char},
    {G2_GetBG0CharPtr, G2_GetBG1CharPtr, (void *(*)(void)) G2_GetBG2CharPtr, (void *(*)(void)) G2_GetBG3CharPtr, G2S_GetBG0CharPtr, G2S_GetBG1CharPtr, (void *(*)(void)) G2S_GetBG2CharPtr, (void *(*)(void)) G2S_GetBG3CharPtr},
    {GX_LoadBG0Scr, GX_LoadBG1Scr, GX_LoadBG2Scr, GX_LoadBG3Scr, GXS_LoadBG0Scr, GXS_LoadBG1Scr, GXS_LoadBG2Scr, GXS_LoadBG3Scr},
    {(s32 (*)(s32, s32)) func_0200979c, (s32 (*)(s32, s32)) func_02009774, (s32 (*)(s32, s32)) func_0200974c, (s32 (*)(s32, s32)) func_02009724, (s32 (*)(s32, s32)) func_020096fc, (s32 (*)(s32, s32)) WriteSubBg1Offset, (s32 (*)(s32, s32)) func_020096ac, (s32 (*)(s32, s32)) func_02009684},
    {G2_GetBG0ScrPtr, G2_GetBG1ScrPtr, (void *(*)(void)) G2_GetBG2ScrPtr, (void *(*)(void)) G2_GetBG3ScrPtr, G2S_GetBG0ScrPtr, G2S_GetBG1ScrPtr, (void *(*)(void)) G2S_GetBG2ScrPtr, (void *(*)(void)) G2S_GetBG3ScrPtr},
    {func_02009648, func_0200961c, func_020095f0, func_020095c4, WriteSubBg0CntMosaic, WriteSubBg1CntMosaic, func_02009540, func_02009514},
    {func_020094dc, func_020094c0, func_020094a4, func_02009488, WriteSubBg0CntBits, WriteSubBg1CntBits, func_02009434, func_02009418},
    {0, 0, func_02009930, func_02009924, 0, 0, func_02009918, func_0200990c},
};
