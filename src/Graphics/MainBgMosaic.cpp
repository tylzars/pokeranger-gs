#include "Graphics/MainBgMosaic.h"
#include "System/registers.h"

void SetMainBg3Mosaic(s32 enabled) {
    if (enabled != 0) {
        reg_G2_BG3CNT = reg_G2_BG3CNT | 0x40;
    } else {
        reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    }
}

void SetMainBg2Mosaic(s32 enabled) {
    if (enabled != 0) {
        reg_G2_BG2CNT = reg_G2_BG2CNT | 0x40;
    } else {
        reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    }
}

void SetMainBg1Mosaic(s32 enabled) {
    if (enabled != 0) {
        reg_G2_BG1CNT = reg_G2_BG1CNT | 0x40;
    } else {
        reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    }
}

void SetMainBg0Mosaic(s32 enabled) {
    if (enabled != 0) {
        reg_G2_BG0CNT = reg_G2_BG0CNT | 0x40;
    } else {
        reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    }
}

s32 GetSubObjCharPtr(void) {
    return 0x6600000;
}

s32 GetMainObjCharPtr(void) {
    return 0x6400000;
}

void SetSubBg3Offset(s32 x, s32 y) {
    reg_G2S_DB_BG3OFS = (x & 0x1ff) | (0x1ff0000 & (y << 0x10));
}

void SetSubBg2Offset(s32 x, s32 y) {
    reg_G2S_DB_BG2OFS = (x & 0x1ff) | (0x1ff0000 & (y << 0x10));
}
