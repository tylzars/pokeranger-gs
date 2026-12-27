#include "main/code_02009450.h"

void WriteSubBg1CntBits(s32 bits) {
    vu16 *reg = &reg_G2S_DB_BG1CNT;
    *reg = (*reg & ~3) | bits;
}

void WriteSubBg0CntBits(s32 bits) {
    vu16 *reg = &reg_G2S_DB_BG0CNT;
    *reg = (*reg & ~3) | bits;
}
