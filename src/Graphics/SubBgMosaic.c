#include "Graphics/SubBgMosaic.h"

void SetSubBg1Mosaic(s32 enabled) {
    vu16 *reg = &reg_G2S_DB_BG1CNT;
    if (enabled != 0) {
        *reg |= 0x40;
    } else {
        *reg &= ~0x40;
    }
}

void SetSubBg0Mosaic(s32 enabled) {
    vu16 *reg = &reg_G2S_DB_BG0CNT;
    if (enabled != 0) {
        *reg |= 0x40;
    } else {
        *reg &= ~0x40;
    }
}
