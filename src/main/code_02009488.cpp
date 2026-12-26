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
    data_020a2144.mBgPriority[a0](a1, a1);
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
    {(s32(*)(...)) GX_LoadBGPltt, (s32(*)(...)) GXS_LoadBGPltt, (s32(*)(...)) func_020097f8,
     (s32(*)(...)) func_020097e4},
    {(s32(*)(...)) GX_LoadOBJPltt, (s32(*)(...)) GXS_LoadOBJPltt, (s32(*)(...)) func_02009820,
     (s32(*)(...)) func_0200980c, (s32(*)(...)) func_0200967c, (s32(*)(...)) func_02009674},
    {(s32(*)(...)) GX_LoadOBJ, (s32(*)(...)) GXS_LoadOBJ},
    {(s32(*)(...)) GX_LoadOAM, (s32(*)(...)) GXS_LoadOAM},
    {(s32(*)(...)) GX_LoadBG0Char, (s32(*)(...)) GX_LoadBG1Char, (s32(*)(...)) GX_LoadBG2Char,
     (s32(*)(...)) GX_LoadBG3Char, (s32(*)(...)) GXS_LoadBG0Char, (s32(*)(...)) GXS_LoadBG1Char,
     (s32(*)(...)) GXS_LoadBG2Char, (s32(*)(...)) GXS_LoadBG3Char, (s32(*)(...)) G2_GetBG0CharPtr,
     (s32(*)(...)) G2_GetBG1CharPtr, (s32(*)(...)) G2_GetBG2CharPtr, (s32(*)(...)) G2_GetBG3CharPtr,
     (s32(*)(...)) G2S_GetBG0CharPtr, (s32(*)(...)) G2S_GetBG1CharPtr, (s32(*)(...)) G2S_GetBG2CharPtr,
     (s32(*)(...)) G2S_GetBG3CharPtr},
    {(s32(*)(...)) GX_LoadBG0Scr, (s32(*)(...)) GX_LoadBG1Scr, (s32(*)(...)) GX_LoadBG2Scr,
     (s32(*)(...)) GX_LoadBG3Scr, (s32(*)(...)) GXS_LoadBG0Scr, (s32(*)(...)) GXS_LoadBG1Scr,
     (s32(*)(...)) GXS_LoadBG2Scr, (s32(*)(...)) GXS_LoadBG3Scr},
    {(s32(*)(...)) func_0200979c, (s32(*)(...)) func_02009774, (s32(*)(...)) func_0200974c,
     (s32(*)(...)) func_02009724, (s32(*)(...)) func_020096fc, (s32(*)(...)) WriteSubBg1Offset,
     (s32(*)(...)) func_020096ac, (s32(*)(...)) func_02009684, (s32(*)(...)) G2_GetBG0ScrPtr,
     (s32(*)(...)) G2_GetBG1ScrPtr, (s32(*)(...)) G2_GetBG2ScrPtr, (s32(*)(...)) G2_GetBG3ScrPtr,
     (s32(*)(...)) G2S_GetBG0ScrPtr, (s32(*)(...)) G2S_GetBG1ScrPtr, (s32(*)(...)) G2S_GetBG2ScrPtr,
     (s32(*)(...)) G2S_GetBG3ScrPtr, (s32(*)(...)) func_02009648, (s32(*)(...)) func_0200961c,
     (s32(*)(...)) func_020095f0, (s32(*)(...)) func_020095c4, (s32(*)(...)) WriteSubBg0CntMosaic,
     (s32(*)(...)) WriteSubBg1CntMosaic, (s32(*)(...)) func_02009540, (s32(*)(...)) func_02009514},
    {(s32(*)(...)) func_020094dc, (s32(*)(...)) func_020094c0, (s32(*)(...)) func_020094a4,
     (s32(*)(...)) func_02009488, (s32(*)(...)) WriteSubBg0CntBits, (s32(*)(...)) WriteSubBg1CntBits,
     (s32(*)(...)) func_02009434, (s32(*)(...)) func_02009418, 0, 0, (s32(*)(...)) func_02009930,
     (s32(*)(...)) func_02009924, 0, 0, (s32(*)(...)) func_02009918, (s32(*)(...)) func_0200990c},
};
