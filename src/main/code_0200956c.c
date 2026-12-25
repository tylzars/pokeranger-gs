#include "main/code_0200956c.h"

void WriteSubBg1CntMosaic(u32 bit6Value) {
    vu16 *reg = &reg_G2S_DB_BG1CNT;
    if (bit6Value != 0) {
        *reg |= 0x40;
    } else {
        *reg &= ~0x40;
    }
}

void WriteSubBg0CntMosaic(u32 bit6Value) {
    vu16 *reg = &reg_G2S_DB_BG0CNT;
    if (bit6Value != 0) {
        *reg |= 0x40;
    } else {
        *reg &= ~0x40;
    }
}
