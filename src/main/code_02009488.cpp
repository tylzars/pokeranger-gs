#include "main/code_02009488.h"
#include "registers.h"
#include "main/code_02009450.h"
#include "main/code_0200910c.h"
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
    data_020a223c[a0](a1, a1);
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

s32 (*data_020a223c[16])(...) = {(s32(*)(...)) func_020094dc,
                                 (s32(*)(...)) func_020094c0,
                                 (s32(*)(...)) func_020094a4,
                                 (s32(*)(...)) func_02009488,
                                 (s32(*)(...)) WriteSubBg0CntBits,
                                 (s32(*)(...)) WriteSubBg1CntBits,
                                 (s32(*)(...)) func_02009434,
                                 (s32(*)(...)) func_02009418,
                                 0,
                                 0,
                                 (s32(*)(...)) func_02009930,
                                 (s32(*)(...)) func_02009924,
                                 0,
                                 0,
                                 (s32(*)(...)) func_02009918,
                                 (s32(*)(...)) func_0200990c};
