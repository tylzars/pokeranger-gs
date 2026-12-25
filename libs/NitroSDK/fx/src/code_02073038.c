#include "code_02073038.h"
#include "code_020792f0.h"
#include "code_020793dc.h"
#include "graphics_hardware_startup.h"
#include "main/code_02274d3c_types.h"
#include "mi_memory.h"

extern u16 gSavedDispMode;
extern u16 data_020a9810;

void func_02073038(void) {
    s32 v1;

    reg_GX_POWCNT |= 0x8000;
    reg_GX_POWCNT = (reg_GX_POWCNT & ~0x20e) | 0x20e;
    reg_GX_POWCNT |= 1;
    GX_InitGXState();
    while ((&gSavedDispMode)[1] == 0) {
        v1 = OS_GetLockID();
        if (v1 == -3) {
            func_020793c0();
        }
        (&gSavedDispMode)[1] = v1;
    }
    reg_GX_DISPSTAT = 0;
    reg_GX_DISPCNT = 0;
    if (((u32 *) &data_020a9810)[1] != -1) {
        MI_DmaFill32(((u32 *) &data_020a9810)[1], (void *) &reg_G2_BG0CNT, 0, 0x60);
        reg_GX_MASTER_BRIGHT = 0;
        MI_DmaFill32(((u32 *) &data_020a9810)[1], (void *) &reg_GXS_DB_DISPCNT, 0, 0x70);
    } else {
        func_02079c2c(0, (void *) &reg_G2_BG0CNT, 0x60);
        reg_GX_MASTER_BRIGHT = 0;
        func_02079c2c(0, (void *) &reg_GXS_DB_DISPCNT, 0x70);
    }
    reg_G2_BG2PA = 0x100;
    reg_G2_BG2PD = 0x100;
    reg_G2_BG3PA = 0x100;
    reg_G2_BG3PD = 0x100;
    reg_G2S_DB_BG2PA = 0x100;
    reg_G2S_DB_BG2PD = 0x100;
    reg_G2S_DB_BG3PA = 0x100;
    reg_G2S_DB_BG3PD = 0x100;
}
