#include "main/code_020095c4.h"
#include "registers.h"

void func_020095c4(s32 a0) {
    if (a0 != 0) {
        reg_G2_BG3CNT = reg_G2_BG3CNT | 0x40;
    } else {
        reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    }
}

void func_020095f0(s32 a0) {
    if (a0 != 0) {
        reg_G2_BG2CNT = reg_G2_BG2CNT | 0x40;
    } else {
        reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    }
}

void func_0200961c(s32 a0) {
    if (a0 != 0) {
        reg_G2_BG1CNT = reg_G2_BG1CNT | 0x40;
    } else {
        reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    }
}

void func_02009648(s32 a0) {
    if (a0 != 0) {
        reg_G2_BG0CNT = reg_G2_BG0CNT | 0x40;
    } else {
        reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    }
}

s32 func_02009674(void) {
    return 0x6600000;
}

s32 func_0200967c(void) {
    return 0x6400000;
}

void func_02009684(s32 a0, s32 a1) {
    reg_G2S_DB_BG3OFS = (a0 & 0x1ff) | (0x1ff0000 & (a1 << 0x10));
}

void func_020096ac(s32 a0, s32 a1) {
    reg_G2S_DB_BG2OFS = (a0 & 0x1ff) | (0x1ff0000 & (a1 << 0x10));
}
